#ifndef LLVM_LIB_TARGET_XARCH_XARCHSUBTARGET_H
#define LLVM_LIB_TARGET_XARCH_XARCHSUBTARGET_H

#include "XArch.h"
#include "XArchFrameLowering.h"
#include "XArchISelLowering.h"
#include "XArchInstrInfo.h"
#include "XArchRegisterInfo.h"
#include "llvm/CodeGen/SelectionDAGTargetInfo.h"
#include "llvm/CodeGen/TargetFrameLowering.h"
#include "llvm/CodeGen/TargetSubtargetInfo.h"

#define GET_SUBTARGETINFO_HEADER
#include "XArchGenSubtargetInfo.inc"

namespace llvm {

class XArchSubtarget : public XArchGenSubtargetInfo {
private:
  XArchTargetLowering TL;
  XArchFrameLowering FL;
  XArchRegisterInfo RegInfo;
  XArchInstrInfo InstrInfo;
  SelectionDAGTargetInfo TSInfo;

public:
  XArchSubtarget(const Triple &TT, StringRef CPU, StringRef FS,
                 const TargetMachine &TM);

  void ParseSubtargetFeatures(StringRef CPU, StringRef TuneCPU, StringRef FS);

  const TargetLowering *getTargetLowering() const override {
    XARCH_DUMP_CYAN
    return &TL;
  }

  const TargetFrameLowering *getFrameLowering() const override {
    XARCH_DUMP_CYAN
    return &FL;
  }

  const TargetRegisterInfo *getRegisterInfo() const override {
    XARCH_DUMP_CYAN
    return &RegInfo;
  }

  const TargetInstrInfo *getInstrInfo() const override {
    XARCH_DUMP_CYAN
    return &InstrInfo;
  }

  const SelectionDAGTargetInfo *getSelectionDAGInfo() const override {
    XARCH_DUMP_CYAN
    return &TSInfo;
  }
};

} // namespace llvm

#endif // LLVM_LIB_TARGET_XARCH_XARCHSUBTARGET_H