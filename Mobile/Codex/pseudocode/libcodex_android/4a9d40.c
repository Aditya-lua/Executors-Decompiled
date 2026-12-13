// function: FUN_004a9d40
// address: 0x4a9d40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_004a9d40(float *param_1,int param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(DAT_008833b0 + 0x14c0);
  if (((((param_1[3] <= *(float *)(lVar1 + 0x26c)) || (*(float *)(lVar1 + 0x274) <= param_1[1])) ||
       (param_1[2] <= *(float *)(lVar1 + 0x268))) || (*(float *)(lVar1 + 0x270) <= *param_1)) &&
     (((param_2 == 0 ||
       (((param_2 != *(int *)(DAT_008833b0 + 0x1534) && (param_2 != *(int *)(DAT_008833b0 + 0x1568))
         ) && ((param_2 != *(int *)(DAT_008833b0 + 0x201c) &&
               (param_2 != *(int *)(DAT_008833b0 + 0x2034))))))) &&
      (*(char *)(DAT_008833b0 + 0x1532) != '\x01')))) {
    return 1;
  }
  return 0;
}

