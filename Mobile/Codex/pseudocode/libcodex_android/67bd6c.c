// function: FUN_0067bd6c
// address: 0x67bd6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint * FUN_0067bd6c(uint *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  
  bVar3 = (byte)param_1[1];
  uVar2 = *param_1;
  bVar1 = bVar3 < (byte)param_2[-1];
  if (param_2[-2] != uVar2) {
    bVar1 = uVar2 < param_2[-2];
  }
  puVar4 = param_1;
  if (bVar1) {
    do {
      puVar6 = puVar4 + 2;
      bVar1 = bVar3 < (byte)puVar4[3];
      if (*puVar6 != uVar2) {
        bVar1 = uVar2 < *puVar6;
      }
      puVar4 = puVar6;
    } while (!bVar1);
  }
  else {
    do {
      puVar6 = puVar4 + 2;
      if (param_2 <= puVar6) break;
      bVar1 = bVar3 < (byte)puVar4[3];
      if (*puVar6 != uVar2) {
        bVar1 = uVar2 < *puVar6;
      }
      puVar4 = puVar6;
    } while (!bVar1);
  }
  puVar4 = param_2;
  if (puVar6 < param_2) {
    do {
      param_2 = puVar4 + -2;
      bVar1 = bVar3 < (byte)puVar4[-1];
      if (*param_2 != uVar2) {
        bVar1 = uVar2 < *param_2;
      }
      puVar4 = param_2;
    } while (bVar1);
  }
  if (puVar6 < param_2) {
    uVar7 = *puVar6;
    uVar8 = *param_2;
    do {
      *puVar6 = uVar8;
      *param_2 = uVar7;
      uVar7 = puVar6[1];
      *(char *)(puVar6 + 1) = (char)param_2[1];
      *(char *)(param_2 + 1) = (char)uVar7;
      puVar4 = puVar6;
      do {
        puVar6 = puVar4 + 2;
        uVar7 = *puVar6;
        bVar1 = bVar3 < (byte)puVar4[3];
        if (uVar7 != uVar2) {
          bVar1 = uVar2 < uVar7;
        }
        puVar5 = param_2;
        puVar4 = puVar6;
      } while (!bVar1);
      do {
        param_2 = puVar5 + -2;
        uVar8 = *param_2;
        bVar1 = bVar3 < (byte)puVar5[-1];
        if (uVar8 != uVar2) {
          bVar1 = uVar2 < uVar8;
        }
        puVar5 = param_2;
      } while (bVar1);
    } while (puVar6 < param_2);
  }
  if (param_1 != puVar6 + -2) {
    *param_1 = puVar6[-2];
    *(char *)(param_1 + 1) = (char)puVar6[-1];
  }
  puVar6[-2] = uVar2;
  *(byte *)(puVar6 + -1) = bVar3;
  return puVar6;
}

