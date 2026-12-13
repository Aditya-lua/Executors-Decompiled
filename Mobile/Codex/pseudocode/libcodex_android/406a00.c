// function: FUN_00406a00
// address: 0x406a00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00406a00(undefined8 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)*param_1;
  if (pbVar2 == (byte *)0x0) {
    return;
  }
  pbVar1 = pbVar2;
  if (pbVar2 != (byte *)param_1[1]) {
    pbVar1 = (byte *)param_1[1];
    do {
      pbVar3 = pbVar1 + -0x18;
      if ((*pbVar3 & 1) != 0) {
        free(*(void **)(pbVar1 + -8));
      }
      pbVar1 = pbVar3;
    } while (pbVar3 != pbVar2);
    pbVar1 = (byte *)*param_1;
  }
  param_1[1] = pbVar2;
  free(pbVar1);
  return;
}

