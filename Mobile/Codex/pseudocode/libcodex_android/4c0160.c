// function: FUN_004c0160
// address: 0x4c0160
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c0160(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ushort local_80;
  long local_70;
  
  lVar9 = DAT_008833b0;
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  if ((int)*(uint *)(DAT_008833b0 + 0x1f98) < 1) {
    uVar15 = 0;
    uVar21 = 0x4bee3988;
    uVar28 = 0x61707865;
    uVar16 = 0x7b03ee4a;
    uVar11 = 0xc25665ba;
    uVar18 = 0x754a8186;
    uVar17 = 0xf4dac623;
    uVar24 = 0xbbe22926;
    uVar19 = 0x1238e50e;
    uVar26 = 0xbda679c5;
    uVar14 = 0x93ad20e9;
    uVar13 = 0x5f;
    uVar23 = 0x81c8b996;
    iVar10 = 10;
    uVar27 = 0x3320646e;
    uVar25 = 0x79622d32;
    uVar12 = 0x6b206574;
    do {
      uVar15 = uVar15 ^ uVar28 + uVar24;
      uVar26 = uVar26 ^ uVar27 + uVar21;
      uVar23 = uVar23 ^ uVar25 + uVar19;
      uVar4 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar13 = uVar13 ^ uVar12 + uVar14;
      uVar5 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar11 = uVar4 + uVar11;
      iVar10 = iVar10 + -1;
      uVar16 = uVar5 + uVar16;
      uVar18 = uVar6 + uVar18;
      uVar15 = uVar11 ^ uVar24;
      uVar17 = uVar13 + uVar17;
      uVar26 = uVar16 ^ uVar21;
      uVar23 = uVar18 ^ uVar19;
      uVar7 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar15 = uVar17 ^ uVar14;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar28 = uVar7 + uVar28 + uVar24;
      uVar27 = uVar26 + uVar27 + uVar21;
      uVar25 = uVar23 + uVar25 + uVar19;
      uVar12 = uVar15 + uVar12 + uVar14;
      uVar4 = uVar28 ^ uVar4;
      uVar5 = uVar27 ^ uVar5;
      uVar6 = uVar25 ^ uVar6;
      uVar21 = uVar4 >> 0x18 | uVar4 << 8;
      uVar13 = uVar12 ^ uVar13;
      uVar19 = uVar5 >> 0x18 | uVar5 << 8;
      uVar14 = uVar6 >> 0x18 | uVar6 << 8;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar11 = uVar21 + uVar11;
      uVar16 = uVar19 + uVar16;
      uVar18 = uVar14 + uVar18;
      uVar7 = uVar11 ^ uVar7;
      uVar17 = uVar13 + uVar17;
      uVar26 = uVar16 ^ uVar26;
      uVar23 = uVar18 ^ uVar23;
      uVar15 = uVar17 ^ uVar15;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      uVar24 = uVar7 >> 0x19 | uVar7 << 7;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
      uVar28 = uVar26 + uVar28;
      uVar27 = uVar23 + uVar27;
      uVar25 = uVar15 + uVar25;
      uVar12 = uVar12 + uVar24;
      uVar13 = uVar13 ^ uVar28;
      uVar21 = uVar27 ^ uVar21;
      uVar19 = uVar25 ^ uVar19;
      uVar14 = uVar12 ^ uVar14;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar18 = uVar13 + uVar18;
      uVar17 = uVar21 + uVar17;
      uVar11 = uVar19 + uVar11;
      uVar16 = uVar14 + uVar16;
      uVar26 = uVar18 ^ uVar26;
      uVar23 = uVar17 ^ uVar23;
      uVar15 = uVar11 ^ uVar15;
      uVar24 = uVar16 ^ uVar24;
      uVar4 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar5 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar6 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar28 = uVar4 + uVar28;
      uVar27 = uVar5 + uVar27;
      uVar25 = uVar6 + uVar25;
      uVar12 = uVar24 + uVar12;
      uVar13 = uVar28 ^ uVar13;
      uVar21 = uVar27 ^ uVar21;
      uVar19 = uVar25 ^ uVar19;
      uVar14 = uVar12 ^ uVar14;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar15 = uVar21 >> 0x18 | uVar21 << 8;
      uVar26 = uVar19 >> 0x18 | uVar19 << 8;
      uVar23 = uVar14 >> 0x18 | uVar14 << 8;
      uVar18 = uVar13 + uVar18;
      uVar17 = uVar15 + uVar17;
      uVar11 = uVar26 + uVar11;
      uVar16 = uVar23 + uVar16;
      uVar4 = uVar18 ^ uVar4;
      uVar5 = uVar17 ^ uVar5;
      uVar6 = uVar11 ^ uVar6;
      uVar24 = uVar16 ^ uVar24;
      uVar21 = uVar4 >> 0x19 | uVar4 << 7;
      uVar19 = uVar5 >> 0x19 | uVar5 << 7;
      uVar14 = uVar6 >> 0x19 | uVar6 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    } while (iVar10 != 0);
    iVar10 = uVar27 + 0x3320646e;
    iVar1 = uVar21 + 0x4bee3988;
    iVar2 = uVar14 + 0x93ad20e9;
    iVar3 = uVar12 + 0x6b206574;
    uStack_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar24 + 0xbbe22926)))) ^
                0xbd46cc3652742ac9;
    uStack_88 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar19 + 0x1238e50e)))) ^
                0x93411a4167186a98;
    local_80 = (ushort)(byte)((char)uVar11 + 0xbaU ^ 0xf);
    local_a0 = CONCAT17((char)((uint)iVar10 >> 0x18),
                        CONCAT16((char)((uint)iVar10 >> 0x10),
                                 CONCAT15((char)((uint)iVar10 >> 8),
                                          CONCAT14((char)iVar10,uVar28 + 0x61707865)))) ^
               0x6552d5ceb9f70e68;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar25 + 0x79622d32)))) ^
                0x36aa5855de4fdc6b;
    FUN_0049e0c0(&local_a0);
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_004c12cc;
  }
  else {
    lVar22 = *(long *)(DAT_008833b0 + 0x1fa0) + (ulong)*(uint *)(DAT_008833b0 + 0x1f98) * 0x10;
    uVar30 = *(undefined4 *)(lVar22 + -8);
    uVar29 = *(undefined4 *)(lVar22 + -4);
    lVar22 = *(long *)(lVar22 + -0x10);
    *(long *)(DAT_008833b0 + 0x11c8) = lVar22;
    *(undefined4 *)(lVar9 + 0x11dc) = uVar30;
    FUN_004bf128(uVar29);
    if (lVar22 != 0) {
      lVar20 = *(long *)(lVar22 + 8);
      *(long *)(lVar9 + 0x1208) = lVar22;
      *(long *)(lVar9 + 0x1200) = lVar20;
      FUN_004d5c94(lVar20);
      if (*(long *)(lVar9 + 0x14c0) != 0) {
        FUN_004cd270(*(undefined8 *)(*(long *)(lVar9 + 0x14c0) + 0x2c8),
                     *(undefined8 *)(lVar20 + 0x28),*(undefined8 *)(lVar20 + 0x30));
      }
    }
    *(int *)(lVar9 + 0x1f98) = *(int *)(lVar9 + 0x1f98) + -1;
    if (*(long *)(lVar8 + 0x28) != local_70) {
LAB_004c12cc:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}

