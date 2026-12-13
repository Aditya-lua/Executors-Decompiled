// function: FUN_00516074
// address: 0x516074
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00516074(long param_1,ulong param_2)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x28);
  if ((ulong)(*(long *)(param_1 + 0x10) - lVar2) < param_2) {
    return (long *)0x0;
  }
  plVar1 = (long *)FUN_00860984(0x20);
  plVar1[2] = param_2;
  plVar1[3] = lVar2;
  *plVar1 = lVar2;
  plVar1[1] = lVar2 + param_2;
  *(ulong *)(param_1 + 0x28) = lVar2 + param_2;
  return plVar1;
}

