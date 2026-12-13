// function: FUN_004230c8
// address: 0x4230c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_004230c8(long param_1,ulong param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  long lVar12;
  uint uVar13;
  ulong __n;
  uint uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  
  if (param_2 < 0x40000001) {
    pbVar6 = (byte *)FUN_00420888(param_1,param_2 + 0x19,*(undefined1 *)(param_1 + 4),5,0);
    lVar8 = *(long *)(param_1 + 0x48);
    bVar2 = *(byte *)(param_1 + 4);
    pbVar6[1] = 5;
    bVar3 = *(byte *)(lVar8 + 0x44);
    pbVar6[0x10] = 0;
    pbVar6[0x11] = 0;
    pbVar6[0x12] = 0;
    pbVar6[0x13] = 0;
    *(int *)(pbVar6 + 0x14) = (int)param_2;
    pbVar6[2] = bVar2;
    pbVar6[4] = 0xff;
    pbVar6[5] = 0xff;
    pbVar6[6] = 0;
    pbVar6[7] = 0x80;
    *pbVar6 = bVar3 & 3;
    pbVar6[8] = 0;
    pbVar6[9] = 0;
    pbVar6[10] = 0;
    pbVar6[0xb] = 0;
    pbVar6[0xc] = 0;
    pbVar6[0xd] = 0;
    pbVar6[0xe] = 0;
    pbVar6[0xf] = 0;
    return pbVar6;
  }
  auVar16 = FUN_00420598(param_1);
  pbVar7 = auVar16._8_8_;
  uVar1 = *(uint *)(pbVar7 + 0x14);
  __n = (ulong)uVar1;
  pbVar6 = pbVar7 + 0x18;
  if (uVar1 < 0x20) {
    uVar15 = 0;
    uVar9 = __n;
    uVar14 = uVar1;
    pbVar11 = pbVar6;
    if (uVar1 == 0) goto LAB_00423208;
  }
  else {
    uVar13 = 0;
    uVar15 = 0;
    uVar9 = __n;
    pbVar10 = pbVar6;
    uVar14 = uVar1;
    do {
      pbVar11 = pbVar10 + 0xc;
      uVar9 = uVar9 - 0xc;
      uVar14 = *(int *)(pbVar10 + 8) + uVar14;
      uVar15 = (uVar14 ^ *(int *)pbVar10 + uVar15) - (uVar14 >> 0xe | uVar14 * 0x40000);
      uVar13 = (uVar15 ^ *(int *)(pbVar10 + 4) + uVar13) - (uVar15 >> 0xb | uVar15 * 0x200000);
      uVar14 = (uVar13 ^ uVar14) - (uVar13 >> 0x19 | uVar13 * 0x80);
      pbVar10 = pbVar11;
    } while (0x1f < uVar9);
  }
  do {
    uVar4 = uVar9 - 1;
    uVar15 = uVar14 * 0x20 + (uVar14 >> 2) + (uint)pbVar11[uVar9 - 1] ^ uVar14;
    uVar9 = uVar4;
    uVar14 = uVar15;
  } while (uVar4 != 0);
LAB_00423208:
  lVar8 = *(long *)(auVar16._0_8_ + 0x48);
  if (DAT_00882a60 == '\0') {
    uVar14 = *(int *)(lVar8 + 0x48) - 1U & uVar15;
    pbVar11 = *(byte **)(*(long *)(lVar8 + 0x58) + (long)(int)uVar14 * 8);
  }
  else {
    uVar14 = *(int *)(lVar8 + 0x50) + *(int *)(lVar8 + 0x60) * uVar15 >>
             (ulong)(*(byte *)(lVar8 + 0x54) & 0x1f);
    pbVar11 = *(byte **)(*(long *)(lVar8 + 0x58) + (long)(int)uVar14 * 8);
  }
  while( true ) {
    if (pbVar11 == (byte *)0x0) {
      pbVar6[__n] = 0;
      pbVar7[4] = 0xff;
      pbVar7[5] = 0xff;
      pbVar7[6] = 0;
      pbVar7[7] = 0x80;
      lVar12 = *(long *)(lVar8 + 0x58);
      uVar13 = *(uint *)(lVar8 + 0x48);
      iVar5 = *(int *)(lVar8 + 0x4c);
      *(uint *)(pbVar7 + 0x10) = uVar15;
      *(undefined8 *)(pbVar7 + 8) = *(undefined8 *)(lVar12 + (long)(int)uVar14 * 8);
      uVar1 = iVar5 + 1;
      *(byte **)(lVar12 + (long)(int)uVar14 * 8) = pbVar7;
      *(uint *)(lVar8 + 0x4c) = uVar1;
      if ((uVar13 < uVar1) && ((int)uVar13 < 0x40000000)) {
        FUN_00422e9c(auVar16._0_8_,uVar13 << 1);
      }
      return pbVar7;
    }
    if ((*(uint *)(pbVar11 + 0x14) == uVar1) &&
       (iVar5 = memcmp(pbVar11 + 0x18,pbVar6,__n), iVar5 == 0)) break;
    pbVar11 = *(byte **)(pbVar11 + 8);
  }
  if ((*(byte *)(lVar8 + 0x44) & 3 ^ *pbVar11 & 0xb) == 3) {
    *pbVar11 = *pbVar11 ^ 3;
    return pbVar11;
  }
  return pbVar11;
}

