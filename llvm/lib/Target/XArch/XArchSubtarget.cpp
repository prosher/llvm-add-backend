#include "XArchSubtarget.h"
#include "XArch.h"
#include "llvm/Target/TargetMachine.h"

using namespace llvm;

#define DEBUG_TYPE "xarch-subtarget"

#define GET_SUBTARGETINFO_TARGET_DESC
#define GET_SUBTARGETINFO_CTOR
#include "XArchGenSubtargetInfo.inc"

XArchSubtarget::XArchSubtarget(const Triple &TT, StringRef CPU, StringRef FS,
                               const TargetMachine &TM)
    : XArchGenSubtargetInfo(TT, CPU, CPU, FS), TL(TM, *this) {
  XARCH_DUMP_CYAN;
}
