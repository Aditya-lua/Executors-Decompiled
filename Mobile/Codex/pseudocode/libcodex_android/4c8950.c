// function: FUN_004c8950
// address: 0x4c8950
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c8950(long param_1,uint param_2)

{
  if (((*(long *)(DAT_008833b0 + 0x2020) == param_1) && (*(char *)(DAT_008833b0 + 0x20c1) == '\x01')
      ) && (*(int *)(DAT_008833b0 + 0x202c) == *(int *)(param_1 + 0x170))) {
    *(uint *)(DAT_008833b0 + 0x20c4) = *(uint *)(DAT_008833b0 + 0x20c4) & 0xfffffff0 | param_2;
    return;
  }
  return;
}

