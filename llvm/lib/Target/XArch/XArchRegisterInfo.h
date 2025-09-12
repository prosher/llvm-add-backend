#ifndef LLVM_LIB_TARGET_XARCH_XARCHREGISTERINFO_H
#define LLVM_LIB_TARGET_XARCH_XARCHREGISTERINFO_H

#include "XArchFrameLowering.h"

#define GET_REGINFO_HEADER
#include "XArchGenRegisterInfo.inc"

namespace llvm {

struct XArchRegisterInfo : public XArchGenRegisterInfo {
public:
  XArchRegisterInfo();
};

} // namespace llvm

#endif // LLVM_LIB_TARGET_XARCH_XARCHREGISTERINFO_H