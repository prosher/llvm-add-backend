#include "MCTargetDesc/XArchInfo.h"
#include "MCTargetDesc/XArchInstPrinter.h"
#include "MCTargetDesc/XArchMCAsmInfo.h"
#include "TargetInfo/XArchTargetInfo.h"
#include "XArch.h"
#include "llvm/MC/MCDwarf.h"
#include "llvm/MC/MCInstPrinter.h"
#include "llvm/MC/MCInstrInfo.h"
#include "llvm/MC/MCRegisterInfo.h"
#include "llvm/MC/MCSubtargetInfo.h"
#include "llvm/MC/TargetRegistry.h"
#include "llvm/Support/ErrorHandling.h"

using namespace llvm;

#define GET_REGINFO_MC_DESC
#include "XArchGenRegisterInfo.inc"

static MCRegisterInfo *createXArchMCRegisterInfo(const Triple &TT) {
  XARCH_DUMP_MAGENTA
  auto *X = new MCRegisterInfo();
  InitXArchMCRegisterInfo(X, XArch::R0);
  return X;
}

#define GET_INSTRINFO_MC_DESC
#include "XArchGenInstrInfo.inc"

static MCInstrInfo *createXArchMCInstrInfo() {
  XARCH_DUMP_MAGENTA
  auto *X = new MCInstrInfo();
  InitXArchMCInstrInfo(X);
  return X;
}

#define GET_SUBTARGETINFO_MC_DESC
#include "XArchGenSubtargetInfo.inc"

static MCSubtargetInfo *
createXArchMCSubtargetInfo(const Triple &TT, StringRef CPU, StringRef FS) {
  XARCH_DUMP_MAGENTA
  return createXArchMCSubtargetInfoImpl(TT, CPU, CPU, FS);
}

static MCAsmInfo *createXArchAsmInfo(const MCRegisterInfo &MRI,
                                     const Triple &TT,
                                     const MCTargetOptions &Options) {
  XARCH_DUMP_MAGENTA

  MCAsmInfo *MAI = new XArchELFMCAsmInfo(TT);
  unsigned SP = MRI.getDwarfRegNum(XArch::R1, true);
  MCCFIInstruction Inst = MCCFIInstruction::cfiDefCfa(nullptr, SP, 0);
  MAI->addInitialFrameState(Inst);
  return MAI;
}

static MCInstPrinter *createXArchInstPrinter(const Triple &T,
                                             unsigned SyntaxVariant,
                                             const MCAsmInfo &MAI,
                                             const MCInstrInfo &MII,
                                             const MCRegisterInfo &MRI) {
  XARCH_DUMP_MAGENTA
  return new XArchInstPrinter(MAI, MII, MRI);
}

extern "C" LLVM_EXTERNAL_VISIBILITY void LLVMInitializeXArchTargetMC() {
  XARCH_DUMP_MAGENTA

  Target &TheXArchTarget = getTheXArchTarget();
  RegisterMCAsmInfoFn X(TheXArchTarget, createXArchAsmInfo);
  TargetRegistry::RegisterMCRegInfo(TheXArchTarget, createXArchMCRegisterInfo);
  TargetRegistry::RegisterMCInstrInfo(TheXArchTarget, createXArchMCInstrInfo);
  TargetRegistry::RegisterMCSubtargetInfo(TheXArchTarget,
                                          createXArchMCSubtargetInfo);
  TargetRegistry::RegisterMCInstPrinter(TheXArchTarget, createXArchInstPrinter);
}