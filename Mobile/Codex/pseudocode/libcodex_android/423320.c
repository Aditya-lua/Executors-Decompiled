// function: FUN_00423320
// address: 0x423320
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_00423320(long param_1,int *param_2,ulong param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  byte *pbVar16;
  long lVar17;
  undefined1 auVar18 [16];
  
  if (DAT_00882a60 == '\0') {
    if (param_3 < 0x20) {
      uVar15 = param_3 & 0xffffffff;
      uVar7 = param_3;
      piVar10 = param_2;
      if (param_3 != 0) goto LAB_0042351c;
      uVar14 = 0;
    }
    else {
      uVar12 = 0;
      uVar14 = 0;
      uVar15 = param_3 & 0xffffffff;
      uVar7 = param_3;
      piVar11 = param_2;
      do {
        piVar10 = piVar11 + 3;
        uVar7 = uVar7 - 0xc;
        uVar1 = piVar11[2] + (int)uVar15;
        uVar14 = (uVar1 ^ *piVar11 + uVar14) - (uVar1 >> 0xe | uVar1 * 0x40000);
        uVar12 = (uVar14 ^ piVar11[1] + uVar12) - (uVar14 >> 0xb | uVar14 * 0x200000);
        uVar15 = (ulong)((uVar12 ^ uVar1) - (uVar12 >> 0x19 | uVar12 * 0x80));
        piVar11 = piVar10;
      } while (0x1f < uVar7);
LAB_0042351c:
      do {
        uVar14 = (uint)uVar15;
        uVar4 = uVar7 - 1;
        uVar14 = uVar14 * 0x20 + (uVar14 >> 2) + (uint)*(byte *)((long)piVar10 + (uVar7 - 1)) ^
                 uVar14;
        uVar15 = (ulong)uVar14;
        uVar7 = uVar4;
      } while (uVar4 != 0);
    }
    lVar17 = *(long *)(param_1 + 0x48);
    for (pbVar16 = *(byte **)(*(long *)(lVar17 + 0x58) +
                             (long)(int)(*(int *)(lVar17 + 0x48) - 1U & uVar14) * 8);
        pbVar16 != (byte *)0x0; pbVar16 = *(byte **)(pbVar16 + 8)) {
      if ((*(uint *)(pbVar16 + 0x14) == param_3) &&
         (iVar5 = memcmp(param_2,pbVar16 + 0x18,param_3), iVar5 == 0)) {
        bVar3 = *pbVar16;
        bVar2 = *(byte *)(lVar17 + 0x44) & 3 ^ bVar3 & 0xb;
        goto joined_r0x004235c4;
      }
    }
    uVar12 = 0;
  }
  else {
    lVar17 = *(long *)(param_1 + 0x48);
    if (param_3 < 0x20) {
      uVar15 = param_3 & 0xffffffff;
      uVar7 = param_3;
      piVar10 = param_2;
      if (param_3 != 0) goto LAB_00423434;
      uVar14 = 0;
    }
    else {
      uVar12 = 0;
      uVar14 = 0;
      uVar15 = param_3 & 0xffffffff;
      uVar7 = param_3;
      piVar11 = param_2;
      do {
        piVar10 = piVar11 + 3;
        uVar7 = uVar7 - 0xc;
        uVar1 = piVar11[2] + (int)uVar15;
        uVar14 = (uVar1 ^ *piVar11 + uVar14) - (uVar1 >> 0xe | uVar1 * 0x40000);
        uVar12 = (uVar14 ^ piVar11[1] + uVar12) - (uVar14 >> 0xb | uVar14 * 0x200000);
        uVar15 = (ulong)((uVar12 ^ uVar1) - (uVar12 >> 0x19 | uVar12 * 0x80));
        piVar11 = piVar10;
      } while (0x1f < uVar7);
LAB_00423434:
      do {
        uVar14 = (uint)uVar15;
        uVar4 = uVar7 - 1;
        uVar14 = uVar14 * 0x20 + (uVar14 >> 2) + (uint)*(byte *)((long)piVar10 + (uVar7 - 1)) ^
                 uVar14;
        uVar15 = (ulong)uVar14;
        uVar7 = uVar4;
      } while (uVar4 != 0);
    }
    uVar12 = *(int *)(lVar17 + 0x50) + *(int *)(lVar17 + 0x60) * uVar14;
    for (pbVar16 = *(byte **)(*(long *)(lVar17 + 0x58) +
                             (long)(int)(uVar12 >> (ulong)(*(byte *)(lVar17 + 0x54) & 0x1f)) * 8);
        pbVar16 != (byte *)0x0; pbVar16 = *(byte **)(pbVar16 + 8)) {
      if ((*(uint *)(pbVar16 + 0x14) == param_3) &&
         (iVar5 = memcmp(param_2,pbVar16 + 0x18,param_3), iVar5 == 0)) {
        bVar3 = *pbVar16;
        bVar2 = *(byte *)(lVar17 + 0x44) & 3 ^ bVar3 & 0xb;
joined_r0x004235c4:
        if (bVar2 == 3) {
          *pbVar16 = bVar3 ^ 3;
        }
        return pbVar16;
      }
    }
  }
  if (param_3 < 0x40000001) {
    pbVar16 = (byte *)FUN_00420888(param_1,param_3 + 0x19,*(undefined1 *)(param_1 + 4),5,0);
    lVar17 = *(long *)(param_1 + 0x48);
    bVar2 = *(byte *)(param_1 + 4);
    pbVar16[1] = 5;
    bVar3 = *(byte *)(lVar17 + 0x44);
    pbVar16[2] = bVar2;
    pbVar16[4] = 0xff;
    pbVar16[5] = 0xff;
    pbVar16[6] = 0;
    pbVar16[7] = 0x80;
    *(uint *)(pbVar16 + 0x10) = uVar14;
    *(int *)(pbVar16 + 0x14) = (int)param_3;
    *pbVar16 = bVar3 & 3;
    memcpy(pbVar16 + 0x18,param_2,param_3);
    (pbVar16 + 0x18)[param_3] = 0;
    lVar17 = *(long *)(param_1 + 0x48);
    if (DAT_00882a60 == '\0') {
      uVar12 = *(uint *)(lVar17 + 0x48);
      lVar13 = *(long *)(lVar17 + 0x58);
      lVar6 = (ulong)(uVar12 - 1 & uVar14) * 8;
      *(undefined8 *)(pbVar16 + 8) = *(undefined8 *)(lVar13 + lVar6);
      *(byte **)(lVar13 + lVar6) = pbVar16;
      uVar14 = *(int *)(lVar17 + 0x4c) + 1;
      *(uint *)(lVar17 + 0x4c) = uVar14;
      if (uVar14 <= uVar12) {
        return pbVar16;
      }
    }
    else {
      lVar13 = *(long *)(lVar17 + 0x58);
      lVar6 = (ulong)(uVar12 >> (ulong)(*(byte *)(lVar17 + 0x54) & 0x1f)) * 8;
      uVar12 = *(uint *)(lVar17 + 0x48);
      *(undefined8 *)(pbVar16 + 8) = *(undefined8 *)(lVar13 + lVar6);
      *(byte **)(lVar13 + lVar6) = pbVar16;
      uVar14 = *(int *)(lVar17 + 0x4c) + 1;
      *(uint *)(lVar17 + 0x4c) = uVar14;
      if (uVar14 <= uVar12) {
        return pbVar16;
      }
    }
    if ((int)uVar12 < 0x40000000) {
      FUN_00422e9c(param_1,uVar12 << 1);
    }
    return pbVar16;
  }
  auVar18 = FUN_00420598(param_1);
  lVar6 = auVar18._8_8_;
  lVar17 = auVar18._0_8_;
  lVar13 = *(long *)(lVar17 + 0x48);
  if (DAT_00882a60 == '\0') {
    plVar9 = (long *)(*(long *)(lVar13 + 0x58) +
                     (long)(int)(*(int *)(lVar13 + 0x48) - 1U & *(uint *)(lVar6 + 0x10)) * 8);
    lVar13 = *plVar9;
    if (lVar13 == 0) goto LAB_004237ec;
    if (lVar13 != lVar6) {
      do {
        lVar8 = lVar13;
        lVar13 = *(long *)(lVar8 + 8);
        if (lVar13 == 0) goto LAB_004237ec;
      } while (lVar13 != lVar6);
      goto LAB_004237d0;
    }
  }
  else {
    plVar9 = (long *)(*(long *)(lVar13 + 0x58) +
                     (long)(int)((uint)(*(int *)(lVar13 + 0x50) +
                                       *(int *)(lVar6 + 0x10) * *(int *)(lVar13 + 0x60)) >>
                                (ulong)(*(byte *)(lVar13 + 0x54) & 0x1f)) * 8);
    lVar13 = *plVar9;
    if (lVar13 == 0) goto LAB_004237ec;
    if (lVar13 != lVar6) {
      do {
        lVar8 = lVar13;
        lVar13 = *(long *)(lVar8 + 8);
        if (lVar13 == 0) goto LAB_004237ec;
      } while (lVar13 != lVar6);
LAB_004237d0:
      plVar9 = (long *)(lVar8 + 8);
    }
  }
  *plVar9 = *(long *)(lVar6 + 8);
  *(int *)(*(long *)(lVar17 + 0x48) + 0x4c) = *(int *)(*(long *)(lVar17 + 0x48) + 0x4c) + -1;
LAB_004237ec:
  pbVar16 = (byte *)FUN_00420bac(lVar17,lVar6,(ulong)*(uint *)(lVar6 + 0x14) + 0x19,
                                 *(undefined1 *)(lVar6 + 2),param_3);
  return pbVar16;
}

