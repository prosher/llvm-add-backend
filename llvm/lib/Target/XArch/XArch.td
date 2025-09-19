include "llvm/Target/Target.td"
include "XArchRegisterInfo.td"
include "XArchInstrInfo.td"
include "XArchCallingConv.td"

class Proc<string Name, list<SubtargetFeature> Features> 
    : Processor<Name, NoItineraries, Features>;

def : Proc<"generic", []>;

def XArchInstrInfo : InstrInfo;

def XArch : Target {
    let InstructionSet = XArchInstrInfo;
}