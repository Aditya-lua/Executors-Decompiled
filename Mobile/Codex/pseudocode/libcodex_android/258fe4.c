// function: FUN_00258fe4
// address: 0x258fe4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00258fe4(undefined8 param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = param_2 & 0xffffffff;
  FUN_0041475c(param_1,param_2,&DAT_0014c3e2);
  iVar1 = FUN_00412de0(param_1,0xffffffff);
  FUN_004127dc(param_1,0xfffffffe);
  if (iVar1 == 6) {
    return;
  }
  iVar1 = FUN_00414ee0(param_1,uVar3);
  FUN_00414e3c(param_1,uVar3,0);
  FUN_00414b54(param_1,0xffffd8f0,2);
  iVar2 = FUN_00412de0(param_1,0xffffffff);
  if (iVar2 != 6) {
    FUN_004127dc(param_1,0xfffffffe);
    FUN_00414cd8(param_1,0,0);
  }
  FUN_004151c8(param_1,uVar3,&DAT_0014c3e2);
  FUN_00414b54(param_1,0xffffd8f0,4);
  iVar2 = FUN_00412de0(param_1,0xffffffff);
  if (iVar2 != 6) {
    FUN_004127dc(param_1,0xfffffffe);
    FUN_00414cd8(param_1,0,0);
  }
  FUN_004151c8(param_1,uVar3,&DAT_0087bc82);
  FUN_00414e3c(param_1,uVar3,iVar1 != 0);
  return;
}

