// function: FUN_003db864
// address: 0x3db864
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003db864(undefined8 *param_1)

{
  byte *pbVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    puVar2 = (undefined8 *)*param_1;
    pbVar3 = (byte *)*puVar2;
    if (pbVar3 != (byte *)0x0) {
      pbVar1 = pbVar3;
      if (pbVar3 != (byte *)puVar2[1]) {
        pbVar1 = (byte *)puVar2[1];
        do {
          pbVar4 = pbVar1 + -0x18;
          if ((*pbVar4 & 1) != 0) {
            free(*(void **)(pbVar1 + -8));
          }
          pbVar1 = pbVar4;
        } while (pbVar4 != pbVar3);
        pbVar1 = *(byte **)*param_1;
      }
      puVar2[1] = pbVar3;
      free(pbVar1);
      return;
    }
  }
  return;
}

