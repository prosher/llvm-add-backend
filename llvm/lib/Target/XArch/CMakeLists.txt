add_llvm_component_group(XArch)

set(LLVM_TARGET_DEFINITIONS XArch.td)

tablegen(LLVM XArchGenRegisterInfo.inc -gen-register-info)
tablegen(LLVM XArchGenInstrInfo.inc -gen-instr-info)
tablegen(LLVM XArchGenSubtargetInfo.inc -gen-subtarget)

add_public_tablegen_target(XArchCommonTableGen)

add_llvm_target(XArchCodeGen
    XArchTargetMachine.cpp
    XArchRegisterInfo.cpp
    XArchInstrInfo.cpp
    XArchSubtarget.cpp

    LINK_COMPONENTS
    CodeGen
    Core
    Support
    Target
    XArchInfo

    ADD_TO_COMPONENT
    XArch
)

add_subdirectory(MCTargetDesc)
add_subdirectory(TargetInfo)