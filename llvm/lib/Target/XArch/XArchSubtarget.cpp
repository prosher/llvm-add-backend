#include "XArch.h"
#include "XArchSubtarget.h"
#include "llvm/Target/TargetMachine.h"

using namespace llvm;

#define DEBUG_TYPE "xarch-subtarget"

#define GET_SUBTARGETINFO_TARGET_DESC
#define GET_SUBTARGETINFO_CTOR
#include "XArchGenSubtargetInfo.inc"

XArchSubtarget::XArchSubtarget(StringRef CPU, StringRef TuneCPU, StringRef FS,
                               const TargetMachine &TM)
    : XArchGenSubtargetInfo(TM.getTargetTriple(), CPU, TuneCPU, FS) {
  XARCH_DUMP_CYAN
}
