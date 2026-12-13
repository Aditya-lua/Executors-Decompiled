// function: FUN_004f3954
// address: 0x4f3954
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f3954(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,long param_9,int *param_10,int param_11)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float in_stack_00000000;
  
  if (param_11 < 0x11) {
    param_11 = param_11 + 1;
    do {
      fVar3 = SQRT((param_8 - param_6) * (param_8 - param_6) +
                   (param_7 - param_5) * (param_7 - param_5)) +
              SQRT((param_4 - param_2) * (param_4 - param_2) +
                   (param_3 - param_1) * (param_3 - param_1)) +
              SQRT((param_6 - param_4) * (param_6 - param_4) +
                   (param_5 - param_3) * (param_5 - param_3));
      fVar4 = SQRT((param_8 - param_2) * (param_8 - param_2) +
                   (param_7 - param_1) * (param_7 - param_1));
      if (-(fVar4 * fVar4) + fVar3 * fVar3 <= in_stack_00000000) {
        iVar2 = *param_10;
        if (param_9 != 0) {
          pfVar1 = (float *)(param_9 + (long)iVar2 * 8);
          *pfVar1 = param_7;
          pfVar1[1] = param_8;
        }
        *param_10 = iVar2 + 1;
        return;
      }
      param_1 = param_1 + param_3;
      param_2 = param_2 + param_4;
      fVar3 = (param_3 + param_5) * 0.5;
      fVar4 = (param_4 + param_6) * 0.5;
      param_5 = (param_7 + param_5) * 0.5;
      param_6 = (param_8 + param_6) * 0.5;
      param_3 = (fVar3 + param_5) * 0.5;
      param_4 = (fVar4 + param_6) * 0.5;
      param_1 = ((param_1 * 0.5 + fVar3) * 0.5 + param_3) * 0.5;
      param_2 = ((param_2 * 0.5 + fVar4) * 0.5 + param_4) * 0.5;
      FUN_004f3954(param_9,param_10,param_11);
      param_11 = param_11 + 1;
    } while (param_11 != 0x12);
  }
  return;
}

