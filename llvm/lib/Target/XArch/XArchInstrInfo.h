#ifndef LLVM_LIB_TARGET_XARCH_XARCHINSTRINFO_H
#define LLVM_LIB_TARGET_XARCH_XARCHINSTRINFO_H

#include "MCTargetDesc/XArchInfo.h"
#include "XArchRegisterInfo.h"
#include "llvm/CodeGen/TargetInstrInfo.h"

#define GET_INSTRINFO_HEADER
#include "XArchGenInstrInfo.inc"

namespace llvm {

class XArchSubtarget;

class XArchInstrInfo : public XArchGenInstrInfo {
public:
  XArchInstrInfo();
};

} // namespace llvm

#endif // LLVM_LIB_TARGET_XARCH_XARCHINSTRINFO_H