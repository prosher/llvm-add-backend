#ifndef LLVM_LIB_TARGET_XARCH_XARCH_H
#define LLVM_LIB_TARGET_XARCH_XARCH_H

#include "MCTargetDesc/XArchMCTargetDesc.h"
#include "llvm/Support/raw_ostream.h"

// #define XARCH_DUMP(Color)                                                      \
//   {                                                                            \
//     llvm::errs().changeColor(Color)                                            \
//         << __func__ << "\n\t\t" << __FILE__ << ":" << __LINE__ << "\n";        \
//     llvm::errs().changeColor(llvm::raw_ostream::WHITE);                        \
//   }
#define XARCH_DUMP(Color) {}

#define XARCH_DUMP_RED XARCH_DUMP(llvm::raw_ostream::RED)
#define XARCH_DUMP_GREEN XARCH_DUMP(llvm::raw_ostream::GREEN)
#define XARCH_DUMP_YELLOW XARCH_DUMP(llvm::raw_ostream::YELLOW)
#define XARCH_DUMP_CYAN XARCH_DUMP(llvm::raw_ostream::CYAN)
#define XARCH_DUMP_MAGENTA XARCH_DUMP(llvm::raw_ostream::MAGENTA)

#endif // LLVM_LIB_TARGET_XARCH_XARCH_H