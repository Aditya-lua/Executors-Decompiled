// function: FUN_0029cb0c
// address: 0x29cb0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0029cb0c(undefined8 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_00412de0(param_1,1);
  if (iVar1 != 8) {
    return 0;
  }
  FUN_0029cbb0(param_1,&DAT_00881251);
  FUN_00412c70(param_1,1);
  FUN_00414aa8(param_1,0xfffffffe);
  iVar1 = FUN_00412de0(param_1,0xffffffff);
  if (iVar1 == 7) {
    puVar2 = (undefined8 *)FUN_0041217c(param_1,0xffffffff);
    uVar3 = *puVar2;
  }
  else {
    uVar3 = 0;
  }
  FUN_004127dc(param_1,0xfffffffd);
  return uVar3;
}

