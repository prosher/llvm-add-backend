#ifndef LLVM_LIB_TARGET_XARCH_INSTPRINTER_XARCHINSTPRINTER_H
#define LLVM_LIB_TARGET_XARCH_INSTPRINTER_XARCHINSTPRINTER_H

#include "llvm/MC/MCInstPrinter.h"

namespace llvm {

class XArchInstPrinter : public MCInstPrinter {
public:
  XArchInstPrinter(const MCAsmInfo &MAI, const MCInstrInfo &MII,
                   const MCRegisterInfo &MRI)
      : MCInstPrinter(MAI, MII, MRI) {}

  static const char *getRegisterName(MCRegister Reg);

  std::pair<const char *, uint64_t>
  getMnemonic(const MCInst &MI) const override;

  void printInstruction(const MCInst *MI, uint64_t Address, raw_ostream &OS);

  void printRegName(raw_ostream &OS, MCRegister Reg) override;

  void printInst(const MCInst *MI, uint64_t Address, StringRef Annot,
                 const MCSubtargetInfo &STI, raw_ostream &OS) override;

  void printOperand(const MCInst *MI, int OpNo, raw_ostream &OS);
};

} // namespace llvm

#endif // LLVM_LIB_TARGET_XARCH_INSTPRINTER_XARCHINSTPRINTER_H