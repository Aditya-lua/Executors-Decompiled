// function: FUN_00820d48
// address: 0x820d48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00820d48(undefined8 param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte *pbVar1;
  
  pbVar1 = param_2;
  if (param_4 != param_5) {
    pbVar1 = param_2 + ((long)param_5 - (long)param_4);
    do {
      if (param_2 == param_3) {
        return 0xffffffff;
      }
      if (*param_2 < *param_4) {
        return 0xffffffff;
      }
      if (*param_4 < *param_2) {
        return 1;
      }
      param_4 = param_4 + 1;
      param_2 = param_2 + 1;
    } while (param_4 != param_5);
  }
  return (ulong)(pbVar1 != param_3);
}

