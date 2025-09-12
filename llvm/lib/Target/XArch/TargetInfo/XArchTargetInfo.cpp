#include "TargetInfo/XArchTargetInfo.h"
#include "XArch.h"
#include "llvm/MC/TargetRegistry.h"

using namespace llvm;

Target &llvm::getTheXArchTarget() {
  XARCH_DUMP_YELLOW
  static Target TheXArchTarget;
  return TheXArchTarget;
}

extern "C" LLVM_EXTERNAL_VISIBILITY void LLVMInitializeXArchTargetInfo() {
  XARCH_DUMP_YELLOW
  RegisterTarget<Triple::xarch> X(getTheXArchTarget(), "xarch",
                                  "The X Architecture for LLVM course",
                                  "XARCH");
}
