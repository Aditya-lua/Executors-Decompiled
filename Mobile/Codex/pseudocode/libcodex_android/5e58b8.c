// function: FUN_005e58b8
// address: 0x5e58b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint * FUN_005e58b8(uint *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar6 = *(undefined8 *)param_1;
  uVar7 = (uint)((ulong)uVar6 >> 0x20);
  uVar5 = (uint)uVar6;
  bVar1 = uVar7 < param_2[-1];
  if (param_2[-2] != uVar5) {
    bVar1 = uVar5 < param_2[-2];
  }
  puVar2 = param_1;
  if (bVar1) {
    do {
      puVar4 = puVar2 + 2;
      bVar1 = uVar7 < puVar2[3];
      if (*puVar4 != uVar5) {
        bVar1 = uVar5 < *puVar4;
      }
      puVar2 = puVar4;
    } while (!bVar1);
  }
  else {
    do {
      puVar4 = puVar2 + 2;
      if (param_2 <= puVar4) break;
      bVar1 = uVar7 < puVar2[3];
      if (*puVar4 != uVar5) {
        bVar1 = uVar5 < *puVar4;
      }
      puVar2 = puVar4;
    } while (!bVar1);
  }
  puVar2 = param_2;
  if (puVar4 < param_2) {
    do {
      param_2 = puVar2 + -2;
      bVar1 = uVar7 < puVar2[-1];
      if (*param_2 != uVar5) {
        bVar1 = uVar5 < *param_2;
      }
      puVar2 = param_2;
    } while (bVar1);
  }
  if (puVar4 < param_2) {
    uVar8 = *puVar4;
    uVar9 = *param_2;
    do {
      *puVar4 = uVar9;
      *param_2 = uVar8;
      uVar8 = puVar4[1];
      puVar4[1] = param_2[1];
      param_2[1] = uVar8;
      puVar2 = puVar4;
      do {
        puVar4 = puVar2 + 2;
        uVar8 = *puVar4;
        bVar1 = uVar7 < puVar2[3];
        if (uVar8 != uVar5) {
          bVar1 = uVar5 < uVar8;
        }
        puVar3 = param_2;
        puVar2 = puVar4;
      } while (!bVar1);
      do {
        param_2 = puVar3 + -2;
        uVar9 = *param_2;
        bVar1 = uVar7 < puVar3[-1];
        if (uVar9 != uVar5) {
          bVar1 = uVar5 < uVar9;
        }
        puVar3 = param_2;
      } while (bVar1);
    } while (puVar4 < param_2);
  }
  if (param_1 != puVar4 + -2) {
    *param_1 = puVar4[-2];
    param_1[1] = puVar4[-1];
  }
  *(undefined8 *)(puVar4 + -2) = uVar6;
  return puVar4;
}

