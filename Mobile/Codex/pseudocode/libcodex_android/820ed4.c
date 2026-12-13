// function: FUN_00820ed4
// address: 0x820ed4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00820ed4(undefined8 param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  while( true ) {
    if (param_4 == param_5) {
      return (ulong)(param_2 != param_3);
    }
    if (param_2 == param_3) {
      return 0xffffffff;
    }
    if (*param_2 < *param_4) {
      return 0xffffffff;
    }
    if (*param_4 < *param_2) break;
    param_4 = param_4 + 1;
    param_2 = param_2 + 1;
  }
  return 1;
}

