// function: FUN_0050bc24
// address: 0x50bc24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0050bc24(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint6 uVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  float fVar32;
  undefined1 auVar33 [16];
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  uint6 uStack_88;
  ushort uStack_82;
  uint uStack_80;
  byte bStack_7c;
  undefined1 uStack_7b;
  long local_70;
  
  lVar12 = DAT_008833b0;
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  lVar26 = *(long *)(DAT_008833b0 + 0x14c0);
  if ((*(byte *)(lVar26 + 0xd1) & 1) != 0) goto LAB_0050cd1c;
  lVar22 = *(long *)(DAT_008833b0 + 0x2380);
  if (lVar22 == 0) {
    uVar19 = 0;
    uVar28 = 0xbbe22926;
    uVar25 = 0x4bee3988;
    uVar16 = 0x1238e50e;
    uVar20 = 0x93ad20e9;
    uVar17 = 0xc25665ba;
    uVar23 = 0x754a8186;
    uVar14 = 0x7b03ee4a;
    uVar31 = 0x61707865;
    uStack_7b = 0;
    iVar13 = 10;
    uVar21 = 0xf4dac623;
    uVar24 = 0x33;
    uVar27 = 0x4b979b0c;
    uVar29 = 0x6b633b1f;
    uVar30 = 0x3320646e;
    uVar18 = 0x79622d32;
    uVar15 = 0x6b206574;
    do {
      uVar19 = uVar19 ^ uVar31 + uVar28;
      uVar29 = uVar29 ^ uVar30 + uVar25;
      uVar27 = uVar27 ^ uVar18 + uVar16;
      uVar6 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar24 = uVar24 ^ uVar15 + uVar20;
      uVar7 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar8 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar17 = uVar6 + uVar17;
      iVar13 = iVar13 + -1;
      uVar14 = uVar7 + uVar14;
      uVar23 = uVar8 + uVar23;
      uVar19 = uVar17 ^ uVar28;
      uVar29 = uVar14 ^ uVar25;
      uVar27 = uVar23 ^ uVar16;
      uVar21 = uVar24 + uVar21;
      uVar9 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar19 = uVar21 ^ uVar20;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar31 = uVar9 + uVar31 + uVar28;
      uVar30 = uVar29 + uVar30 + uVar25;
      uVar18 = uVar27 + uVar18 + uVar16;
      uVar15 = uVar19 + uVar15 + uVar20;
      uVar6 = uVar31 ^ uVar6;
      uVar7 = uVar30 ^ uVar7;
      uVar8 = uVar18 ^ uVar8;
      uVar20 = uVar6 >> 0x18 | uVar6 << 8;
      uVar24 = uVar15 ^ uVar24;
      uVar16 = uVar7 >> 0x18 | uVar7 << 8;
      uVar28 = uVar8 >> 0x18 | uVar8 << 8;
      uVar25 = uVar24 >> 0x18 | uVar24 << 8;
      uVar17 = uVar20 + uVar17;
      uVar14 = uVar16 + uVar14;
      uVar23 = uVar28 + uVar23;
      uVar9 = uVar17 ^ uVar9;
      uVar29 = uVar14 ^ uVar29;
      uVar27 = uVar23 ^ uVar27;
      uVar21 = uVar25 + uVar21;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar19 = uVar21 ^ uVar19;
      uVar24 = uVar9 >> 0x19 | uVar9 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar31 = uVar29 + uVar31;
      uVar30 = uVar27 + uVar30;
      uVar18 = uVar19 + uVar18;
      uVar15 = uVar15 + uVar24;
      uVar25 = uVar25 ^ uVar31;
      uVar20 = uVar30 ^ uVar20;
      uVar16 = uVar18 ^ uVar16;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar28 = uVar15 ^ uVar28;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar23 = uVar25 + uVar23;
      uVar21 = uVar20 + uVar21;
      uVar17 = uVar16 + uVar17;
      uVar29 = uVar23 ^ uVar29;
      uVar27 = uVar21 ^ uVar27;
      uVar14 = uVar28 + uVar14;
      uVar19 = uVar17 ^ uVar19;
      uVar24 = uVar14 ^ uVar24;
      uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar7 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar8 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar9 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar31 = uVar6 + uVar31;
      uVar30 = uVar7 + uVar30;
      uVar18 = uVar8 + uVar18;
      uVar15 = uVar9 + uVar15;
      uVar25 = uVar31 ^ uVar25;
      uVar20 = uVar30 ^ uVar20;
      uVar16 = uVar18 ^ uVar16;
      uVar28 = uVar15 ^ uVar28;
      uVar24 = uVar25 >> 0x18 | uVar25 << 8;
      uVar19 = uVar20 >> 0x18 | uVar20 << 8;
      uVar29 = uVar16 >> 0x18 | uVar16 << 8;
      uVar27 = uVar28 >> 0x18 | uVar28 << 8;
      uVar23 = uVar24 + uVar23;
      uVar21 = uVar19 + uVar21;
      uVar17 = uVar29 + uVar17;
      uVar14 = uVar27 + uVar14;
      uVar6 = uVar23 ^ uVar6;
      uVar7 = uVar21 ^ uVar7;
      uVar8 = uVar17 ^ uVar8;
      uVar9 = uVar14 ^ uVar9;
      uVar25 = uVar6 >> 0x19 | uVar6 << 7;
      uVar16 = uVar7 >> 0x19 | uVar7 << 7;
      uVar20 = uVar8 >> 0x19 | uVar8 << 7;
      uVar28 = uVar9 >> 0x19 | uVar9 << 7;
    } while (iVar13 != 0);
    iVar13 = uVar25 + 0x4bee3988;
    iVar1 = uVar30 + 0x3320646e;
    iVar2 = uVar17 + 0xc25665ba;
    auVar33[4] = (char)iVar2;
    auVar33._0_4_ = iVar2;
    auVar33[5] = (char)((uint)iVar2 >> 8);
    auVar33[6] = (char)((uint)iVar2 >> 0x10);
    auVar33[7] = (char)((uint)iVar2 >> 0x18);
    auVar33._8_4_ = iVar2;
    auVar33._12_4_ = iVar2;
    auVar33 = NEON_ushl(auVar33,ZEXT816(0xffffffe8fffffff0),4);
    iVar3 = uVar15 + 0x6b206574;
    iVar4 = uVar20 + 0x93ad20e9;
    bStack_7c = (char)uVar14 + 0x4aU ^ 0x33;
    local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar31 + 0x61707865)))) ^
               0x89aa724da6ffe2d9;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar18 + 0x79622d32)))) ^
                0x81bf91ae19238304;
    uVar11 = CONCAT15((char)((uint)iVar4 >> 8),CONCAT14((char)iVar4,uVar16 + 0x1238e50e));
    uStack_88 = uVar11 ^ 0xb4c6ef867e20;
    uStack_82 = (ushort)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                  CONCAT16((char)((uint)iVar4 >> 0x10),uVar11)) >> 0x30) ^ 0xb055;
    local_90 = CONCAT17((char)((uint)iVar13 >> 0x18),
                        CONCAT16((char)((uint)iVar13 >> 0x10),
                                 CONCAT15((char)((uint)iVar13 >> 8),
                                          CONCAT14((char)iVar13,uVar28 + 0xbbe22926)))) ^
               0x6defdf109401ed68;
    uStack_80 = CONCAT13(auVar33[4],CONCAT12(auVar33[0],(short)iVar2)) ^ 0xaebfd657;
    FUN_0049e0c0(&local_a0);
    goto LAB_0050cd1c;
  }
  if (*(char *)(lVar22 + 0x83) == '\x01') {
    FUN_0050cd50(lVar22);
  }
  if ((((*(byte *)(lVar22 + 0x84) & 1) == 0) && (*(int *)(lVar22 + 0x2c) != 0)) &&
     (*(int *)(lVar12 + 4) <= *(int *)(lVar22 + 0x34) + 1)) {
    *(float *)(lVar26 + 0x11c) = *(float *)(lVar22 + 0x44) + *(float *)(lVar22 + 0x50);
    cVar5 = *(char *)(lVar22 + 0x82);
  }
  else {
    fVar32 = *(float *)(lVar26 + 0x11c) - *(float *)(lVar22 + 0x44);
    if (fVar32 < *(float *)(lVar22 + 0x4c)) {
      fVar32 = *(float *)(lVar22 + 0x4c);
    }
    *(float *)(lVar22 + 0x4c) = fVar32;
    *(float *)(lVar26 + 0x11c) = *(float *)(lVar22 + 0x44) + fVar32;
    cVar5 = *(char *)(lVar22 + 0x82);
  }
  if ('\x01' < cVar5) {
    *(undefined8 *)(lVar26 + 0x118) = *(undefined8 *)(lVar22 + 0x98);
  }
  *(undefined2 *)(lVar22 + 0x8a) = 0xffff;
  if ((*(byte *)(lVar22 + 0x1a) >> 4 & 1) == 0) {
    FUN_004c1724();
    lVar26 = (long)*(int *)(lVar12 + 0x23b0) + -1;
    *(int *)(lVar12 + 0x23b0) = (int)lVar26;
    if ((int)lVar26 == 0) goto LAB_0050cd14;
LAB_0050c08c:
    lVar22 = *(long *)(lVar12 + 0x23b8) + lVar26 * 0x10;
    lVar26 = *(long *)(lVar22 + -0x10);
    if (lVar26 == 0) {
      lVar26 = *(long *)(DAT_008833b0 + 0x2390) + (long)*(int *)(lVar22 + -8) * 0xb0;
    }
  }
  else {
    lVar26 = (long)*(int *)(lVar12 + 0x23b0) + -1;
    *(int *)(lVar12 + 0x23b0) = (int)lVar26;
    if ((int)lVar26 != 0) goto LAB_0050c08c;
LAB_0050cd14:
    lVar26 = 0;
  }
  *(long *)(lVar12 + 0x2380) = lVar26;
LAB_0050cd1c:
  if (*(long *)(lVar10 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

