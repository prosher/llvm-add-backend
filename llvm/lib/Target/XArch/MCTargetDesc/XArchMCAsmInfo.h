#ifndef LLVM_LIB_TARGET_XARCH_MCTARGETDESC_XARCHMCASMINFO_H
#define LLVM_LIB_TARGET_XARCH_MCTARGETDESC_XARCHMCASMINFO_H

#include "llvm/MC/MCAsmInfoELF.h"

namespace llvm {

class Triple;

class XArchELFMCAsmInfo : public MCAsmInfoELF {
public:
  explicit XArchELFMCAsmInfo(const Triple &TheTriple);
};

} // namespace llvm

#endif // LLVM_LIB_TARGET_XARCH_MCTARGETDESC_XARCHMCASMINFO_H