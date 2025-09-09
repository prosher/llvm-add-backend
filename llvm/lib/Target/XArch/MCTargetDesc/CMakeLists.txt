add_llvm_component_library(LLVMXArchDesc
  XArchMCTargetDesc.cpp

  LINK_COMPONENTS
  MC
  XArchInfo
  Support

  ADD_TO_COMPONENT
  XArch
  )
