add_llvm_component_library(LLVMXArchInfo
  XArchTargetInfo.cpp

  LINK_COMPONENTS
  MC
  Support

  ADD_TO_COMPONENT
  XArch
  )
