// function: FUN_00526a98
// address: 0x526a98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00526a98(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = *(byte **)(param_1 + 0x38);
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = pbVar2;
    if (pbVar2 != *(byte **)(param_1 + 0x40)) {
      pbVar1 = *(byte **)(param_1 + 0x40);
      do {
        pbVar3 = pbVar1 + -0x30;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -0x20));
        }
        pbVar1 = pbVar3;
      } while (pbVar3 != pbVar2);
      pbVar1 = *(byte **)(param_1 + 0x38);
    }
    *(byte **)(param_1 + 0x40) = pbVar2;
    free(pbVar1);
  }
  pbVar2 = *(byte **)(param_1 + 0x20);
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = pbVar2;
    if (pbVar2 != *(byte **)(param_1 + 0x28)) {
      pbVar1 = *(byte **)(param_1 + 0x28);
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar3 != pbVar2);
      pbVar1 = *(byte **)(param_1 + 0x20);
    }
    *(byte **)(param_1 + 0x28) = pbVar2;
    free(pbVar1);
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}

