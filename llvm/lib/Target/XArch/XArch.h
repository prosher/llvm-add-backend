#ifndef LLVM_LIB_TARGET_XARCH_XARCH_H
#define LLVM_LIB_TARGET_XARCH_XARCH_H

#include "MCTargetDesc/XArchMCTargetDesc.h"
#include "llvm/Support/raw_ostream.h"
#include "llvm/Target/TargetMachine.h"

// #define XARCH_DUMP(Color)                                                      \
//   {                                                                            \
//     llvm::errs().changeColor(Color)                                            \
//         << __func__ << "\n\t\t" << __FILE__ << ":" << __LINE__ << "\n";        \
//     llvm::errs().changeColor(llvm::raw_ostream::WHITE);                        \
//   }
#define XARCH_DUMP(Color)                                                      \
  {}

#define XARCH_DUMP_RED XARCH_DUMP(llvm::raw_ostream::RED)
#define XARCH_DUMP_GREEN XARCH_DUMP(llvm::raw_ostream::GREEN)
#define XARCH_DUMP_YELLOW XARCH_DUMP(llvm::raw_ostream::YELLOW)
#define XARCH_DUMP_CYAN XARCH_DUMP(llvm::raw_ostream::CYAN)
#define XARCH_DUMP_MAGENTA XARCH_DUMP(llvm::raw_ostream::MAGENTA)

namespace llvm {

class XArchTargetMachine;
class FunctionPass;
class XArchSubtarget;
class AsmPrinter;
class InstructionSelector;
class MCInst;
class MCOperand;
class MachineInstr;
class MachineOperand;
class PassRegistry;

bool lowerXArchMachineInstrToMCInst(const MachineInstr *MI, MCInst &OutMI,
                                  AsmPrinter &AP);

bool lowerXArchMachineOperandToMCOperand(const MachineOperand &MO,
                                       MCOperand &MCOp, const AsmPrinter &AP);

FunctionPass *createXArchISelDag(XArchTargetMachine &TM,
                                CodeGenOptLevel OptLevel);

} // namespace llvm

#endif // LLVM_LIB_TARGET_XARCH_XARCH_H