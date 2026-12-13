// function: FUN_004c466c
// address: 0x4c466c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004c466c(float param_1,int param_2)

{
  if (param_1 < 0.0) {
    param_1 = *(float *)(DAT_008833b0 + 0xa0);
  }
  return param_1 * param_1 <= *(float *)(DAT_008833b0 + (long)param_2 * 4 + 0xbc4);
}

