// function: FUN_00416ad0
// address: 0x416ad0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00416ad0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_00414fc4();
  if ((int)uVar2 != 0) {
    FUN_00413ef4(param_1,param_3);
    FUN_00414aa8(param_1,0xfffffffe);
    iVar1 = FUN_00412de0(param_1,0xffffffff);
    if (iVar1 == 0) {
      FUN_004127dc(param_1,0xfffffffd);
      return 0;
    }
    FUN_00412988(param_1,0xfffffffe);
    uVar2 = 1;
  }
  return uVar2;
}

