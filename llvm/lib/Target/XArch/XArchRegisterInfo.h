#ifndef LLVM_LIB_TARGET_XARCH_XARCHREGISTERINFO_H
#define LLVM_LIB_TARGET_XARCH_XARCHREGISTERINFO_H

#include "XArchFrameLowering.h"
#include "llvm/CodeGen/TargetInstrInfo.h"

#define GET_REGINFO_HEADER
#include "XArchGenRegisterInfo.inc"

namespace llvm {

class TargetInstrInfo;
class XArchSubtarget;

struct XArchRegisterInfo : public XArchGenRegisterInfo {
public:
  XArchRegisterInfo();

  const MCPhysReg *getCalleeSavedRegs(const MachineFunction *MF) const override;

  const uint32_t *getCallPreservedMask(const MachineFunction &MF,
                                       CallingConv::ID CC) const override;

  BitVector getReservedRegs(const MachineFunction &MF) const override;

  bool requiresRegisterScavenging(const MachineFunction &MF) const override;

  bool eliminateFrameIndex(MachineBasicBlock::iterator II, int SPAdj,
                           unsigned FIOperandNum,
                           RegScavenger *RS = nullptr) const override;

  // Debug information queries.
  Register getFrameRegister(const MachineFunction &MF) const override;

};

} // namespace llvm

#endif // LLVM_LIB_TARGET_XARCH_XARCHREGISTERINFO_H