#include "XArchRegisterInfo.h"
#include "XArch.h"
#include "llvm/CodeGen/TargetInstrInfo.h"

using namespace llvm;

#define GET_REGINFO_TARGET_DESC

#include "XArchGenRegisterInfo.inc"

XArchRegisterInfo::XArchRegisterInfo() : XArchGenRegisterInfo(XArch::R0) {
  XARCH_DUMP_GREEN
}