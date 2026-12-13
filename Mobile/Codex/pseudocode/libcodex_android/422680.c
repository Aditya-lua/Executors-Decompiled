// function: FUN_00422680
// address: 0x422680
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00422680(double *param_1,double *param_2)

{
  float fVar1;
  
  fVar1 = (float)((uint)*(float *)((long)param_1 + 0xc) & 0xf);
  if (fVar1 == *(float *)((long)param_2 + 0xc)) {
    if ((uint)fVar1 < 2) {
      if (fVar1 == 0.0) {
        return true;
      }
      if (fVar1 == 1.4013e-45) {
        return *(float *)param_1 == *(float *)param_2;
      }
LAB_00422750:
      return *param_1 == *param_2;
    }
    if (fVar1 == 2.8026e-45) {
      if (*param_1 == *param_2) {
        return *(float *)(param_1 + 1) == *(float *)(param_2 + 1);
      }
    }
    else {
      if (fVar1 != 5.60519e-45) {
        if (fVar1 == 4.2039e-45) {
          return *param_1 == *param_2;
        }
        goto LAB_00422750;
      }
      if ((*(float *)param_1 == *(float *)param_2) &&
         (*(float *)((long)param_1 + 4) == *(float *)((long)param_2 + 4))) {
        return *(float *)(param_1 + 1) == *(float *)(param_2 + 1);
      }
    }
  }
  return false;
}

