// function: FUN_004166cc
// address: 0x4166cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_004166cc(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  
  FUN_0041475c(param_1,0xffffd8f0,param_2);
  iVar1 = FUN_00412de0(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_004127dc(param_1,0xfffffffe);
    FUN_00414cd8(param_1,0,0);
    FUN_00412c70(param_1,0xffffffff);
    FUN_004151c8(param_1,0xffffd8f0,param_2);
    return 1;
  }
  return 0;
}

