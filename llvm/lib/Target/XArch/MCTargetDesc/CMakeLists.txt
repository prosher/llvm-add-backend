add_llvm_component_library(LLVMXArchDesc
  XArchMCTargetDesc.cpp
  XArchMCAsmInfo.cpp
  XArchInstPrinter.cpp

  LINK_COMPONENTS
  MC
  XArchInfo
  Support

  ADD_TO_COMPONENT
  XArch
  )
