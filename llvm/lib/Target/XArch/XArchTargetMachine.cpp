#include "XArchTargetMachine.h"
#include "TargetInfo/XArchTargetInfo.h"
#include "XArch.h"
#include "llvm/CodeGen/TargetLoweringObjectFileImpl.h"
#include "llvm/CodeGen/TargetPassConfig.h"
#include "llvm/MC/TargetRegistry.h"
#include <optional>

using namespace llvm;

extern "C" LLVM_EXTERNAL_VISIBILITY void LLVMInitializeXArchTarget() {
  // Register the target.
  XARCH_DUMP_CYAN
  RegisterTargetMachine<XArchTargetMachine> X(getTheXArchTarget());
}

XArchTargetMachine::XArchTargetMachine(const Target &T, const Triple &TT,
                                       StringRef CPU, StringRef FS,
                                       const TargetOptions &Options,
                                       std::optional<Reloc::Model> RM,
                                       std::optional<CodeModel::Model> CM,
                                       CodeGenOptLevel OL, bool JIT)

    : CodeGenTargetMachineImpl(T, "e-m:e-p:32:32-i8:8:32-i16:16:32-i64:64-n32",
                               TT, CPU, FS, Options, Reloc::Static,
                               getEffectiveCodeModel(CM, CodeModel::Small), OL),
      TLOF(std::make_unique<TargetLoweringObjectFileELF>()),
      ST(TT, CPU, FS, *this) {
  XARCH_DUMP_CYAN
  initAsmInfo();
}

namespace {

class XArchPassConfig : public TargetPassConfig {
public:
  XArchPassConfig(XArchTargetMachine &TM, PassManagerBase &PM)
      : TargetPassConfig(TM, PM) {}

  XArchTargetMachine &getXArchTargetMachine() const {
    return getTM<XArchTargetMachine>();
  }

  bool addInstSelector() override {
    XARCH_DUMP_CYAN
    addPass(createXArchISelDag(getXArchTargetMachine(), getOptLevel()));
    return false;
  }
};

} // anonymous namespace

TargetPassConfig *XArchTargetMachine::createPassConfig(PassManagerBase &PM) {
  XARCH_DUMP_CYAN
  return new XArchPassConfig(*this, PM);
}

TargetLoweringObjectFile *XArchTargetMachine::getObjFileLowering() const {
  XARCH_DUMP_CYAN
  return TLOF.get();
}

const XArchSubtarget *XArchTargetMachine::getSubtargetImpl(const Function &) const {
  XARCH_DUMP_CYAN
  return &ST;
}