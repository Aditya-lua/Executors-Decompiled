// function: FUN_0075e038
// address: 0x75e038
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0075e038(undefined8 *param_1)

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
      pbVar3 = pbVar1 + -0x20;
      if ((*pbVar3 & 1) != 0) {
        free(*(void **)(pbVar1 + -0x10));
      }
      pbVar1 = pbVar3;
    } while (pbVar3 != pbVar2);
    pbVar1 = (byte *)*param_1;
  }
  param_1[1] = pbVar2;
  free(pbVar1);
  return;
}

