// function: FUN_004f3828
// address: 0x4f3828
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f3828(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,long param_8,int *param_9,int param_10)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_10 < 0x11) {
    param_10 = param_10 + 1;
    fVar4 = param_2 + param_4 * 2.0;
    fVar3 = param_1 + param_3 * 2.0;
    do {
      fVar5 = (param_6 + fVar4) * 0.25;
      fVar6 = (param_5 + fVar3) * 0.25;
      fVar3 = (param_6 + param_2) * 0.5 - fVar5;
      fVar4 = (param_5 + param_1) * 0.5 - fVar6;
      if (fVar3 * fVar3 + fVar4 * fVar4 <= param_7) {
        iVar2 = *param_9;
        if (param_8 != 0) {
          pfVar1 = (float *)(param_8 + (long)iVar2 * 8);
          *pfVar1 = param_5;
          pfVar1[1] = param_6;
        }
        *param_9 = iVar2 + 1;
        return;
      }
      FUN_004f3828(param_1,param_2,(param_1 + param_3) * 0.5,(param_2 + param_4) * 0.5,fVar6,fVar5,
                   param_7,param_8,param_9,param_10);
      param_10 = param_10 + 1;
      param_3 = (param_5 + param_3) * 0.5;
      param_4 = (param_6 + param_4) * 0.5;
      fVar3 = fVar6 + param_3 * 2.0;
      fVar4 = fVar5 + param_4 * 2.0;
      param_1 = fVar6;
      param_2 = fVar5;
    } while (param_10 != 0x12);
  }
  return;
}

