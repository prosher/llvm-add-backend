add_llvm_component_group(XArch)

add_llvm_target(XArchCodeGen
    XArchTargetMachine.cpp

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