// function: FUN_005f64e4
// address: 0x5f64e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f64e4(long *param_1)

{
  byte bVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  byte *pbVar5;
  
  lVar2 = *param_1;
  *param_1 = 0;
  if ((lVar2 != 0) && (puVar3 = (ulong *)param_1[1], *puVar3 != 0)) {
    uVar4 = 0;
    pbVar5 = (byte *)(lVar2 + 0x28);
    do {
      if ((*pbVar5 & 1) == 0) {
        bVar1 = pbVar5[-0x28];
      }
      else {
        free(*(void **)(pbVar5 + 0x10));
        bVar1 = pbVar5[-0x28];
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)(pbVar5 + -0x18));
      }
      uVar4 = uVar4 + 1;
      pbVar5 = pbVar5 + 0x48;
    } while (uVar4 < *puVar3);
  }
  return;
}

