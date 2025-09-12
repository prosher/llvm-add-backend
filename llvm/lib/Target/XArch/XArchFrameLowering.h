#ifndef LLVM_LIB_TARGET_XARCH_XARCHFRAMELOWERING_H
#define LLVM_LIB_TARGET_XARCH_XARCHFRAMELOWERING_H

#include "XArch.h"
#include "llvm/CodeGen/TargetFrameLowering.h"

namespace llvm {

class XArchFrameLowering : public TargetFrameLowering {

public:
  explicit XArchFrameLowering()
      : TargetFrameLowering(TargetFrameLowering::StackGrowsDown, Align(4), 0) {
    XARCH_DUMP_GREEN
  }

  void emitPrologue(MachineFunction &MF,
                    MachineBasicBlock &MBB) const override {}
  void emitEpilogue(MachineFunction &MF,
                    MachineBasicBlock &MBB) const override {}
  bool hasFPImpl(const MachineFunction &MF) const override { return false; }
};

} // namespace llvm

#endif // LLVM_LIB_TARGET_XARCH_XARCHFRAMELOWERING_H