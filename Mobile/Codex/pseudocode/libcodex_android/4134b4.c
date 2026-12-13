// function: FUN_004134b4
// address: 0x4134b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_004134b4(byte *param_1,uint param_2,ulong *param_3)

{
  int iVar1;
  long *plVar2;
  ulong *puVar3;
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      plVar2 = (long *)FUN_004161e0(param_1,param_2);
      iVar1 = *(int *)((long)plVar2 + 0xc);
    }
    else {
      plVar2 = (long *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
      iVar1 = *(int *)((long)plVar2 + 0xc);
    }
  }
  else {
    plVar2 = (long *)((*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10);
    if (*(long **)(param_1 + 0x60) <= plVar2) {
      plVar2 = DAT_008822d0;
    }
    iVar1 = *(int *)((long)plVar2 + 0xc);
  }
  if (iVar1 != 5) {
    if ((*param_1 >> 2 & 1) != 0) {
      FUN_0041f0b8(param_1,param_1,param_1 + 8);
    }
    iVar1 = FUN_00435628(param_1,plVar2);
    if (iVar1 == 0) {
      if (param_3 != (ulong *)0x0) {
        *param_3 = 0;
      }
      return 0;
    }
    puVar3 = *(ulong **)(param_1 + 0x48);
    if ((*(char *)((long)puVar3 + 0x46) == '\0') && (*puVar3 <= puVar3[1])) {
      FUN_0041ded4(param_1,1);
    }
    if ((int)param_2 < 1) {
      if ((int)param_2 < -9999) {
        plVar2 = (long *)FUN_004161e0(param_1,param_2);
      }
      else {
        plVar2 = (long *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
      }
    }
    else {
      plVar2 = (long *)((*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10);
      if (*(long **)(param_1 + 0x60) <= plVar2) {
        plVar2 = DAT_008822d0;
      }
    }
  }
  if (param_3 != (ulong *)0x0) {
    *param_3 = (ulong)*(uint *)(*plVar2 + 0x14);
  }
  return *plVar2 + 0x18;
}

