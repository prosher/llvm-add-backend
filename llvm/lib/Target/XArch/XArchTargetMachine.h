#ifndef LLVM_LIB_TARGET_XARCH_XARCHTARGETMACHINE_H
#define LLVM_LIB_TARGET_XARCH_XARCHTARGETMACHINE_H

#include "XArchSubtarget.h"
#include "llvm/CodeGen/CodeGenTargetMachineImpl.h"
#include <optional>

namespace llvm {

extern Target TheXArchTarget;

class XArchTargetMachine : public CodeGenTargetMachineImpl {
public:
  XArchTargetMachine(const Target &T, const Triple &TT, StringRef CPU,
                     StringRef FS, const TargetOptions &Options,
                     std::optional<Reloc::Model> RM,
                     std::optional<CodeModel::Model> CM, CodeGenOptLevel OL,
                     bool JIT);

  TargetPassConfig *createPassConfig(PassManagerBase &PM) override;

  TargetLoweringObjectFile *getObjFileLowering() const override;
  const XArchSubtarget *getSubtargetImpl(const Function &) const override;

private:
  std::unique_ptr<TargetLoweringObjectFile> TLOF;
  XArchSubtarget ST;
};

} // namespace llvm

#endif // LLVM_LIB_TARGET_XARCH_XARCHTARGETMACHINE_H
