#ifndef LLVM_LIB_TARGET_XARCH_MCTARGETDESC_XARCHINFO_H
#define LLVM_LIB_TARGET_XARCH_MCTARGETDESC_XARCHINFO_H

#include "llvm/MC/MCInstrDesc.h"

namespace llvm {
namespace XArchOp {

enum OperandType : unsigned {
  OPERAND_SIMM16 = MCOI::OPERAND_FIRST_TARGET,
};

} // namespace XArchOp
} // namespace llvm

#endif // LLVM_LIB_TARGET_XARCH_MCTARGETDESC_XARCHINFO_H