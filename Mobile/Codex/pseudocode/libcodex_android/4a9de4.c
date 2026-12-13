// function: FUN_004a9de4
// address: 0x4a9de4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


float FUN_004a9de4(float param_1,float *param_2)

{
  long lVar1;
  float fVar2;
  
  fVar2 = 0.0;
  if (0.0 <= param_1) {
    lVar1 = *(long *)(DAT_008833b0 + 0x14c0);
    if (param_1 == 0.0) {
      param_1 = *(float *)(lVar1 + 0x250);
    }
    else if (0.0 < param_1) {
      param_1 = param_1 + (*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x98));
    }
    fVar2 = param_1 - *param_2;
  }
  return fVar2;
}

