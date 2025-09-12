#include "XArchInstrInfo.h"
#include "XArch.h"
#include "llvm/CodeGen/MachineFrameInfo.h"
#include "llvm/CodeGen/MachineInstrBuilder.h"
#include "llvm/CodeGen/MachineMemOperand.h"
#include "llvm/MC/TargetRegistry.h"
#include "llvm/Support/Debug.h"
#include "llvm/Support/ErrorHandling.h"

using namespace llvm;

#define GET_INSTRINFO_CTOR_DTOR
#include "XArchGenInstrInfo.inc"

#define DEBUG_TYPE "xarch-inst-info"

XArchInstrInfo::XArchInstrInfo() : XArchGenInstrInfo() { XARCH_DUMP_GREEN }