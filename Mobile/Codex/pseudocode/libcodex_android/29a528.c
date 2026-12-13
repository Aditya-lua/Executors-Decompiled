// function: FUN_0029a528
// address: 0x29a528
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0029a528(long param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  FUN_00414514(param_1,&DAT_00881240,0);
  FUN_00414aa8(param_1,0xffffd8f0);
  iVar1 = FUN_00412de0(param_1,0xffffffff);
  if (iVar1 != 7) {
    FUN_004127dc(param_1,0xfffffffe);
    FUN_004141d8(param_1,0x26dbc0,0,0,FUN_0026f060);
    FUN_00414514(param_1,&DAT_00881240,0);
    FUN_00412c70(param_1,0xfffffffe);
    FUN_004153c0(param_1,0xffffd8f0);
  }
  uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x60) + -0x10);
  puVar2 = *(undefined8 **)(*(long *)(param_1 + 0x70) + param_2 + 8);
  puVar2[1] = *(undefined8 *)(*(long *)(param_1 + 0x60) + -8);
  *puVar2 = uVar3;
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + -0x10;
  return;
}

