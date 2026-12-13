// function: FUN_005cac08
// address: 0x5cac08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_005cac08(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x10) + 0x80);
  lVar2 = lVar1 + (ulong)param_2 * 0x90;
  if ((ulong)((*(long *)(*(long *)(param_1 + 0x10) + 0x88) - lVar1 >> 4) * -0x71c71c71c71c71c7) <=
      (ulong)param_2) {
    lVar2 = 0;
  }
  return lVar2;
}

