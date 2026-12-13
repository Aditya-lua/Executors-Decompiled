// function: FUN_004b5a98
// address: 0x4b5a98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b5a98(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if ((((*(char *)(param_1 + 0xcf) == '\x01') && (*(char *)(param_1 + 0xe8) < '\x01')) &&
      (*(char *)(param_1 + 0xe9) < '\x01')) ||
     (((*(char *)(param_1 + 0xd4) == '\x01' && (*(char *)(param_1 + 0xec) == '\0')) &&
      ('\0' < *(char *)(param_1 + 0xeb))))) {
    *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)param_3 = *(undefined8 *)(param_1 + 0x48);
    return;
  }
  if (*(float *)(param_1 + 0x50) == 0.0) {
    fVar1 = *(float *)(param_1 + 0x54);
    *param_2 = (float)(long)(*(float *)(param_1 + 0x130) - *(float *)(param_1 + 0x128));
  }
  else {
    fVar1 = *(float *)(param_1 + 0x54);
    *param_2 = *(float *)(param_1 + 0x50);
  }
  if (fVar1 == 0.0) {
    fVar3 = *(float *)(param_1 + 0x50);
    param_2[1] = (float)(long)(*(float *)(param_1 + 0x134) - *(float *)(param_1 + 300));
  }
  else {
    fVar3 = *(float *)(param_1 + 0x50);
    param_2[1] = fVar1;
  }
  if (fVar3 == 0.0) {
    fVar1 = *(float *)(param_1 + 0x130);
    if (*(float *)(param_1 + 0x130) < *(float *)(param_1 + 0x138)) {
      fVar1 = *(float *)(param_1 + 0x138);
    }
    fVar2 = *(float *)(param_1 + 0x54);
    *param_3 = (float)(long)(fVar1 - *(float *)(param_1 + 0x128));
  }
  else {
    fVar2 = *(float *)(param_1 + 0x54);
    *param_3 = fVar3;
  }
  if (fVar2 != 0.0) {
    param_3[1] = fVar2;
    return;
  }
  fVar1 = *(float *)(param_1 + 0x134);
  if (*(float *)(param_1 + 0x134) < *(float *)(param_1 + 0x13c)) {
    fVar1 = *(float *)(param_1 + 0x13c);
  }
  param_3[1] = (float)(long)(fVar1 - *(float *)(param_1 + 300));
  return;
}

