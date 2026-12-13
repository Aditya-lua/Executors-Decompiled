// function: FUN_004c9c4c
// address: 0x4c9c4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


float FUN_004c9c4c(float param_1,float param_2,long param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_3 + 0x28);
  fVar2 = fVar3 + *(float *)(param_3 + 0x30);
  fVar1 = fVar2 + -1.0;
  if (param_2 != 0.0) {
    fVar1 = fVar2;
  }
  if (param_4 < 2) {
    if (param_4 == 0) {
      return fVar3 - param_2;
    }
    fVar2 = 0.0;
    if (param_4 == 1) {
      return fVar1 - param_2;
    }
  }
  else if (param_4 == 2) {
    fVar2 = param_1 + fVar3;
  }
  else {
    fVar2 = 0.0;
    if (param_4 == 3) {
      return param_1 + fVar3;
    }
  }
  return fVar2;
}

