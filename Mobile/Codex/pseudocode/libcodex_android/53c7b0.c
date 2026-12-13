// function: FUN_0053c7b0
// address: 0x53c7b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0053c7b0(long param_1)

{
  uint uVar1;
  ulong uVar2;
  
  if (*(long *)(param_1 + 0x360) == *(long *)(param_1 + 0x358)) {
    return 1;
  }
  uVar2 = 0;
  do {
    uVar1 = FUN_0055b984(param_1,uVar2);
    if ((uVar1 & 1) == 0) break;
    uVar2 = (ulong)((int)uVar2 + 1);
  } while (uVar2 < (ulong)((*(long *)(param_1 + 0x360) - *(long *)(param_1 + 0x358) >> 3) *
                          -0x5075075075075075));
  return uVar1 & 1;
}

