#include "XArchRegisterInfo.h"
#include "XArch.h"
#include "llvm/CodeGen/TargetInstrInfo.h"

using namespace llvm;

#define GET_REGINFO_TARGET_DESC

#include "XArchGenRegisterInfo.inc"

XArchRegisterInfo::XArchRegisterInfo() : XArchGenRegisterInfo(XArch::R0) {
  XARCH_DUMP_GREEN;
}

const MCPhysReg *
XArchRegisterInfo::getCalleeSavedRegs(const MachineFunction *MF) const {
  XARCH_DUMP_GREEN
  return CSR_XArch_SaveList;
}

BitVector XArchRegisterInfo::getReservedRegs(const MachineFunction &MF) const {
  XARCH_DUMP_GREEN
  XArchFrameLowering const *TFI = getFrameLowering(MF);

  BitVector Reserved(getNumRegs());
  Reserved.set(XArch::R1);

  if (TFI->hasFP(MF)) {
    Reserved.set(XArch::R2);
  }
  return Reserved;
}

bool XArchRegisterInfo::requiresRegisterScavenging(
    const MachineFunction &MF) const {
  return false;
}

bool XArchRegisterInfo::eliminateFrameIndex(MachineBasicBlock::iterator II,
                                            int SPAdj, unsigned FIOperandNum,
                                            RegScavenger *RS) const {
  XARCH_DUMP_GREEN
  assert(SPAdj == 0 && "Unexpected non-zero SPAdj value");

  MachineInstr &MI = *II;
  MachineFunction &MF = *MI.getParent()->getParent();
  DebugLoc DL = MI.getDebugLoc();

  int FrameIndex = MI.getOperand(FIOperandNum).getIndex();
  Register FrameReg;
  int Offset = getFrameLowering(MF)
                   ->getFrameIndexReference(MF, FrameIndex, FrameReg)
                   .getFixed();
  Offset += MI.getOperand(FIOperandNum + 1).getImm();

  if (!isInt<16>(Offset)) {
    llvm_unreachable("");
  }

  MI.getOperand(FIOperandNum).ChangeToRegister(FrameReg, false, false, false);
  MI.getOperand(FIOperandNum + 1).ChangeToImmediate(Offset);
  return false;
}

Register XArchRegisterInfo::getFrameRegister(const MachineFunction &MF) const {
  XARCH_DUMP_GREEN
  const TargetFrameLowering *TFI = getFrameLowering(MF);
  return TFI->hasFP(MF) ? XArch::R2 : XArch::R1;
}

const uint32_t *
XArchRegisterInfo::getCallPreservedMask(const MachineFunction &MF,
                                        CallingConv::ID CC) const {
  XARCH_DUMP_GREEN
  return CSR_XArch_RegMask;
}