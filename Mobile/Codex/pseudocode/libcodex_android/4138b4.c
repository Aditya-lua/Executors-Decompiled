// function: FUN_004138b4
// address: 0x4138b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_004138b4(long param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      puVar2 = (undefined8 *)FUN_004161e0();
      iVar1 = *(int *)((long)puVar2 + 0xc);
    }
    else {
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
      iVar1 = *(int *)((long)puVar2 + 0xc);
    }
  }
  else {
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (*(undefined8 **)(param_1 + 0x60) <= puVar2) {
      puVar2 = DAT_008822d0;
    }
    iVar1 = *(int *)((long)puVar2 + 0xc);
  }
  if (iVar1 == 9) {
    return *puVar2;
  }
  return 0;
}

