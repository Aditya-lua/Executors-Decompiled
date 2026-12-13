// function: FUN_004136b8
// address: 0x4136b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_004136b8(long param_1,uint param_2)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      plVar3 = (long *)FUN_004161e0();
      iVar1 = *(int *)((long)plVar3 + 0xc);
    }
    else {
      plVar3 = (long *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
      iVar1 = *(int *)((long)plVar3 + 0xc);
    }
  }
  else {
    plVar3 = (long *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (*(long **)(param_1 + 0x60) <= plVar3) {
      plVar3 = DAT_008822d0;
    }
    iVar1 = *(int *)((long)plVar3 + 0xc);
  }
  if (iVar1 < 8) {
    uVar2 = 0;
    if (iVar1 == 5) {
      return (ulong)*(uint *)(*plVar3 + 0x14);
    }
    if (iVar1 == 6) {
      uVar2 = FUN_00425714(*plVar3);
      return uVar2;
    }
  }
  else {
    uVar2 = 0;
    if ((iVar1 == 8) || (iVar1 == 10)) {
      uVar2 = (ulong)*(uint *)(*plVar3 + 4);
    }
  }
  return uVar2;
}

