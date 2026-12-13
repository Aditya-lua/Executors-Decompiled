// function: FUN_0041241c
// address: 0x41241c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041241c(long param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  
  if ((long)(param_2 << 4) < *(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x60)) {
    lVar2 = *(long *)(param_1 + 0x38);
    uVar1 = *(long *)(param_1 + 0x60) + (long)param_2 * 0x10;
    if (*(ulong *)(lVar2 + 0x10) < uVar1) {
LAB_0041248c:
      *(ulong *)(lVar2 + 0x10) = uVar1;
      return;
    }
  }
  else {
    FUN_0041bc00(param_1,param_2);
    lVar2 = *(long *)(param_1 + 0x38);
    uVar1 = *(long *)(param_1 + 0x60) + (long)param_2 * 0x10;
    if (*(ulong *)(lVar2 + 0x10) < uVar1) goto LAB_0041248c;
  }
  return;
}

