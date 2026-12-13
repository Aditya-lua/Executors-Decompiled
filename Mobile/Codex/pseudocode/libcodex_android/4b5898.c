// function: FUN_004b5898
// address: 0x4b5898
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_004b5898(byte *param_1)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar6 = (uint)*param_1;
  if (*param_1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
    do {
      while (((pbVar1 = param_1 + 1, uVar6 != 0x23 || (*pbVar1 != 0x23)) || (param_1[2] != 0x23))) {
        uVar3 = *(uint *)(&DAT_00171908 + (ulong)(uVar3 & 0xff ^ uVar6) * 4) ^ uVar3 >> 8;
        uVar6 = (uint)*pbVar1;
        param_1 = pbVar1;
        if (*pbVar1 == 0) goto LAB_004b5904;
      }
      uVar3 = 0xffffffff;
      uVar6 = (uint)param_1[3];
      param_1 = param_1 + 3;
    } while (uVar6 != 0);
LAB_004b5904:
    uVar3 = ~uVar3;
  }
  puVar4 = *(uint **)(DAT_008833b0 + 0x14a8);
  uVar7 = (ulong)*(int *)(DAT_008833b0 + 0x14a0);
  puVar2 = puVar4 + uVar7 * 4;
  puVar5 = puVar4;
  if (*(int *)(DAT_008833b0 + 0x14a0) != 0) {
    do {
      uVar8 = uVar7 >> 1;
      puVar4 = puVar5 + uVar8 * 4 + 4;
      uVar7 = uVar7 + ~uVar8;
      if (uVar3 <= puVar5[uVar8 * 4]) {
        puVar4 = puVar5;
        uVar7 = uVar8;
      }
      puVar5 = puVar4;
    } while (uVar7 != 0);
  }
  if ((puVar4 == puVar2) || (*puVar4 != uVar3)) {
    return 0;
  }
  return *(undefined8 *)(puVar4 + 2);
}

