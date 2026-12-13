// function: FUN_00410ff8
// address: 0x410ff8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00410ff8(uint param_1)

{
  if (param_1 < 0xe) {
    return *(ulong *)(&DAT_0016c910 + (ulong)param_1 * 8) | 0x3fffffffffff00;
  }
  return 0x3fffffffffff00;
}

