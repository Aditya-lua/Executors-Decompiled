// function: FUN_005cb290
// address: 0x5cb290
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_005cb290(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x10) + 0xd0);
  if ((ulong)param_2 < (ulong)(*(long *)(*(long *)(param_1 + 0x10) + 0xd8) - lVar1 >> 2)) {
    return *(undefined4 *)(lVar1 + (ulong)param_2 * 4);
  }
  return 0;
}

