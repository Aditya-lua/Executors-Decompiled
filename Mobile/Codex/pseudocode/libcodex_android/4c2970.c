// function: FUN_004c2970
// address: 0x4c2970
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004c2970(float param_1,float param_2,float param_3,float param_4)

{
  bool bVar1;
  int iVar2;
  
  if (param_2 == 0.0) {
    return 1;
  }
  if (param_2 <= param_1) {
    return 0;
  }
  if (param_4 <= 0.0) {
    bVar1 = false;
    if ((param_3 <= param_2) && (bVar1 = false, !NAN(param_1) && !NAN(param_3))) {
      bVar1 = param_1 < param_3;
    }
    return (uint)bVar1;
  }
  if (param_3 <= param_1) {
    iVar2 = (int)((param_1 - param_3) / param_4);
  }
  else {
    iVar2 = -1;
  }
  if (param_3 <= param_2) {
    return (int)((param_2 - param_3) / param_4) - iVar2;
  }
  return -iVar2 - 1;
}

