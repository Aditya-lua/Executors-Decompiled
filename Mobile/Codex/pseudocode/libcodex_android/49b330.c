// function: FUN_0049b330
// address: 0x49b330
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0049b330(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar5 = *param_4;
  fVar1 = param_4[1];
  fVar4 = *param_1;
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar7 = *param_2;
  fVar9 = param_2[1];
  fVar6 = param_1[1];
  fVar8 = -((fVar7 - fVar2) * (fVar1 - fVar3)) + (fVar9 - fVar3) * (fVar5 - fVar2);
  if (0.0 <= -((fVar4 - fVar7) * (fVar1 - fVar9)) + (fVar6 - fVar9) * (fVar5 - fVar7) == fVar8 < 0.0
     ) {
    return false;
  }
  return 0.0 <= -((fVar2 - fVar4) * (fVar1 - fVar6)) + (fVar3 - fVar6) * (fVar5 - fVar4) !=
         fVar8 < 0.0;
}

