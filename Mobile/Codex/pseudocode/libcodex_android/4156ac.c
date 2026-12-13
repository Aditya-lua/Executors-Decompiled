// function: FUN_004156ac
// address: 0x4156ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_004156ac(long param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  long *plVar3;
  long lVar4;
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      plVar3 = (long *)FUN_004161e0(param_1);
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
  if (iVar1 == 7) {
    lVar4 = 0x10;
  }
  else {
    if (iVar1 != 9) {
      *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + -0x10;
      return 0;
    }
    lVar4 = 0x78;
  }
  pbVar2 = *(byte **)(*(long *)(param_1 + 0x60) + -0x10);
  *(byte **)(*plVar3 + lVar4) = pbVar2;
  if (((*(byte *)*plVar3 >> 2 & 1) != 0) && ((*pbVar2 & 3) != 0)) {
    FUN_0041ee64(param_1);
  }
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + -0x10;
  return 1;
}

