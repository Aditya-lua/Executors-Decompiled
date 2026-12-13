// function: FUN_004c469c
// address: 0x4c469c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004c469c(float param_1,int param_2)

{
  if (*(char *)(DAT_008833b0 + param_2 + 0x118) != '\x01') {
    return false;
  }
  if (param_1 < 0.0) {
    param_1 = *(float *)(DAT_008833b0 + 0xa0);
  }
  return param_1 * param_1 <= *(float *)(DAT_008833b0 + (long)param_2 * 4 + 0xbc4);
}

