// function: FUN_003f6568
// address: 0x3f6568
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f6568(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  void *pvVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (param_2 != (void *)0x0) {
    do {
      pbVar3 = (byte *)param_2[5];
      pvVar2 = (void *)*param_2;
      if (pbVar3 != (byte *)0x0) {
        pbVar1 = pbVar3;
        if (pbVar3 != (byte *)param_2[6]) {
          pbVar1 = (byte *)param_2[6];
          do {
            pbVar4 = pbVar1 + -0x18;
            if ((*pbVar4 & 1) != 0) {
              free(*(void **)(pbVar1 + -8));
            }
            pbVar1 = pbVar4;
          } while (pbVar4 != pbVar3);
          pbVar1 = (byte *)param_2[5];
        }
        param_2[6] = pbVar3;
        free(pbVar1);
      }
      if ((*(byte *)(param_2 + 2) & 1) != 0) {
        free((void *)param_2[4]);
      }
      free(param_2);
      param_2 = pvVar2;
    } while (pvVar2 != (void *)0x0);
  }
  return;
}

