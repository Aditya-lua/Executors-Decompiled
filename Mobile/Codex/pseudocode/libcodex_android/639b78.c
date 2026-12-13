// function: FUN_00639b78
// address: 0x639b78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00639b78(long param_1)

{
  uint *puVar1;
  long lVar2;
  
  puVar1 = *(uint **)(param_1 + 0x4c0);
  if (puVar1 != (uint *)0x0) {
    lVar2 = *(long *)(*(long *)(param_1 + 8) + 800);
    if ((ulong)*puVar1 <
        (ulong)((*(long *)(*(long *)(param_1 + 8) + 0x328) - lVar2 >> 3) * -0x5075075075075075)) {
      return (ulong)*(byte *)(lVar2 + (ulong)*puVar1 * 0x118 + 2) ==
             *(long *)(puVar1 + 4) - *(long *)(puVar1 + 2) >> 5;
    }
  }
  return false;
}

