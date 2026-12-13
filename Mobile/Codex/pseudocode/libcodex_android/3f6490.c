// function: FUN_003f6490
// address: 0x3f6490
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f6490(long param_1,void *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (*(char *)(param_1 + 8) == '\x01') {
    pbVar2 = *(byte **)((long)param_2 + 0x28);
    if (pbVar2 != (byte *)0x0) {
      pbVar1 = pbVar2;
      if (pbVar2 != *(byte **)((long)param_2 + 0x30)) {
        pbVar1 = *(byte **)((long)param_2 + 0x30);
        do {
          pbVar3 = pbVar1 + -0x18;
          if ((*pbVar3 & 1) != 0) {
            free(*(void **)(pbVar1 + -8));
          }
          pbVar1 = pbVar3;
        } while (pbVar3 != pbVar2);
        pbVar1 = *(byte **)((long)param_2 + 0x28);
      }
      *(byte **)((long)param_2 + 0x30) = pbVar2;
      free(pbVar1);
    }
    if ((*(byte *)((long)param_2 + 0x10) & 1) != 0) {
      free(*(void **)((long)param_2 + 0x20));
      free(param_2);
      return;
    }
  }
  else if (param_2 == (void *)0x0) {
    return;
  }
  free(param_2);
  return;
}

