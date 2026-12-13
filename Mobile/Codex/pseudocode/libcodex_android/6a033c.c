// function: FUN_006a033c
// address: 0x6a033c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a033c(long *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar6;
  byte *pbVar5;
  
  pbVar6 = (byte *)param_1[1];
  if (*param_2 < (ulong)(((long)pbVar6 - *param_1 >> 3) * -0x5555555555555555)) {
    pbVar4 = (byte *)(*param_1 + *param_2 * 0x18);
    if (pbVar4 != pbVar6) {
      do {
        pbVar5 = pbVar6 + -0x18;
        if ((*pbVar5 & 1) != 0) {
          free(*(void **)(pbVar6 + -8));
        }
        pbVar6 = pbVar5;
      } while (pbVar5 != pbVar4);
    }
    param_1[1] = (long)pbVar4;
  }
  uVar2 = param_2[1];
  lVar3 = param_1[5];
  uVar1 = param_2[2];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)((long)param_2 + 0x11);
  *(ulong *)(lVar3 + 8) = uVar2;
  *(char *)(lVar3 + 0x10) = (char)uVar1;
  return;
}

