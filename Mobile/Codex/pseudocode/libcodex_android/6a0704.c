// function: FUN_006a0704
// address: 0x6a0704
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a0704(long *param_1)

{
  byte *pbVar1;
  byte *pbVar3;
  byte *pbVar2;
  
  pbVar1 = (byte *)*param_1;
  if (pbVar1 != (byte *)param_1[1]) {
    pbVar3 = (byte *)param_1[1];
    do {
      pbVar2 = pbVar3 + -0x18;
      if ((*pbVar2 & 1) != 0) {
        free(*(void **)(pbVar3 + -8));
      }
      pbVar3 = pbVar2;
    } while (pbVar2 != pbVar1);
  }
  param_1[1] = (long)pbVar1;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

