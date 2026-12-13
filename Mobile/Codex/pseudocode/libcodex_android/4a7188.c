// function: FUN_004a7188
// address: 0x4a7188
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a7188(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  uint uVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  long lVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  float fVar32;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  uint7 uStack_98;
  byte local_91;
  byte bStack_90;
  byte bStack_8f;
  undefined1 uStack_8e;
  long local_80;
  
  lVar10 = DAT_008833b0;
  lVar9 = tpidr_el0;
  local_80 = *(long *)(lVar9 + 0x28);
  lVar28 = *(long *)(DAT_008833b0 + 0x14c0);
  pbVar4 = (byte *)(DAT_008833b0 + 0x1543);
  if ((param_1 & 0xfffc005f) != 0) {
    uVar17 = 0;
    uVar27 = 0x82a1ea73;
    uVar31 = 0xc25665ba;
    uVar22 = 0x7b03ee4a;
    uVar29 = 0x3320646e;
    uVar20 = 0xf4dac623;
    uVar23 = 0x4bee3988;
    uVar18 = 0x754a8186;
    uVar30 = 0x61707865;
    uVar25 = 0xbbe22926;
    uStack_8e = 0;
    uVar16 = 0x1238e50e;
    uVar13 = 0x6b206574;
    uVar26 = 0x79622d32;
    uVar15 = 0x93ad20e9;
    uVar14 = 0x4b;
    uVar24 = 0x22097a89;
    iVar11 = 10;
    do {
      uVar17 = uVar17 ^ uVar30 + uVar25;
      uVar27 = uVar27 ^ uVar29 + uVar23;
      uVar24 = uVar24 ^ uVar26 + uVar16;
      uVar5 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar14 = uVar14 ^ uVar13 + uVar15;
      uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar7 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar31 = uVar5 + uVar31;
      iVar11 = iVar11 + -1;
      uVar22 = uVar6 + uVar22;
      uVar18 = uVar7 + uVar18;
      uVar17 = uVar31 ^ uVar25;
      uVar27 = uVar22 ^ uVar23;
      uVar20 = uVar14 + uVar20;
      uVar24 = uVar18 ^ uVar16;
      uVar8 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar17 = uVar20 ^ uVar15;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar30 = uVar8 + uVar30 + uVar25;
      uVar29 = uVar27 + uVar29 + uVar23;
      uVar26 = uVar24 + uVar26 + uVar16;
      uVar13 = uVar17 + uVar13 + uVar15;
      uVar5 = uVar30 ^ uVar5;
      uVar6 = uVar29 ^ uVar6;
      uVar7 = uVar26 ^ uVar7;
      uVar23 = uVar5 >> 0x18 | uVar5 << 8;
      uVar14 = uVar13 ^ uVar14;
      uVar16 = uVar6 >> 0x18 | uVar6 << 8;
      uVar15 = uVar7 >> 0x18 | uVar7 << 8;
      uVar14 = uVar14 >> 0x18 | uVar14 << 8;
      uVar31 = uVar23 + uVar31;
      uVar22 = uVar16 + uVar22;
      uVar18 = uVar15 + uVar18;
      uVar8 = uVar31 ^ uVar8;
      uVar27 = uVar22 ^ uVar27;
      uVar20 = uVar14 + uVar20;
      uVar24 = uVar18 ^ uVar24;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar17 = uVar20 ^ uVar17;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar25 = uVar8 >> 0x19 | uVar8 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar30 = uVar27 + uVar30;
      uVar29 = uVar24 + uVar29;
      uVar26 = uVar17 + uVar26;
      uVar13 = uVar13 + uVar25;
      uVar14 = uVar14 ^ uVar30;
      uVar23 = uVar29 ^ uVar23;
      uVar16 = uVar26 ^ uVar16;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar15 = uVar13 ^ uVar15;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar18 = uVar14 + uVar18;
      uVar20 = uVar23 + uVar20;
      uVar31 = uVar16 + uVar31;
      uVar27 = uVar18 ^ uVar27;
      uVar22 = uVar15 + uVar22;
      uVar24 = uVar20 ^ uVar24;
      uVar17 = uVar31 ^ uVar17;
      uVar5 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar25 = uVar22 ^ uVar25;
      uVar6 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar7 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar30 = uVar5 + uVar30;
      uVar29 = uVar6 + uVar29;
      uVar26 = uVar7 + uVar26;
      uVar13 = uVar25 + uVar13;
      uVar14 = uVar30 ^ uVar14;
      uVar23 = uVar29 ^ uVar23;
      uVar16 = uVar26 ^ uVar16;
      uVar14 = uVar14 >> 0x18 | uVar14 << 8;
      uVar15 = uVar13 ^ uVar15;
      uVar17 = uVar23 >> 0x18 | uVar23 << 8;
      uVar27 = uVar16 >> 0x18 | uVar16 << 8;
      uVar24 = uVar15 >> 0x18 | uVar15 << 8;
      uVar18 = uVar14 + uVar18;
      uVar20 = uVar17 + uVar20;
      uVar31 = uVar27 + uVar31;
      uVar5 = uVar18 ^ uVar5;
      uVar22 = uVar24 + uVar22;
      uVar6 = uVar20 ^ uVar6;
      uVar7 = uVar31 ^ uVar7;
      uVar23 = uVar5 >> 0x19 | uVar5 << 7;
      uVar25 = uVar22 ^ uVar25;
      uVar16 = uVar6 >> 0x19 | uVar6 << 7;
      uVar15 = uVar7 >> 0x19 | uVar7 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    } while (iVar11 != 0);
    iVar11 = uVar29 + 0x3320646e;
    iVar1 = uVar23 + 0x4bee3988;
    iVar2 = uVar15 + 0x93ad20e9;
    iVar3 = uVar13 + 0x6b206574;
    bStack_90 = (byte)(uVar31 + 0xc25665ba) ^ 0x38;
    uStack_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar25 + 0xbbe22926)))) ^
                0x5b356f04bafe5566;
    uStack_98 = CONCAT16((char)((uint)iVar2 >> 0x10),
                         CONCAT15((char)((uint)iVar2 >> 8),CONCAT14((char)iVar2,uVar16 + 0x1238e50e)
                                 )) ^ 0x1ecab3be68191f;
    local_91 = (byte)((uint)iVar2 >> 0x18) ^ 0x5a;
    bStack_8f = (byte)(uVar31 + 0xc25665ba >> 8) ^ 0x7d;
    local_b0 = CONCAT17((char)((uint)iVar11 >> 0x18),
                        CONCAT16((char)((uint)iVar11 >> 0x10),
                                 CONCAT15((char)((uint)iVar11 >> 8),
                                          CONCAT14((char)iVar11,uVar30 + 0x61707865)))) ^
               0x45f97409cf86c50d;
    uStack_a8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar26 + 0x79622d32)))) ^
                0xafb65612b552cf56;
    FUN_0049e0c0(&local_b0);
  }
  if (((*(char *)(lVar10 + 0x2019) == '\x01') && ((param_1 >> 0xb & 1) == 0)) &&
     ((*(byte *)(lVar10 + 0x2018) & 1) != 0)) {
    if (((*(int *)(DAT_008833b0 + 0x201c) != 0) &&
        (*(int *)(DAT_008833b0 + 0x201c) == *(int *)(DAT_008833b0 + 0x1ea8))) &&
       (((param_1 >> 10 & 1) != 0 || ((*(uint *)(lVar10 + 0x1eac) >> 6 & 1) == 0)))) {
      if ((param_1 >> 0xc & 1) != 0) {
        uVar18 = *(uint *)(lVar10 + 0x11ac);
        if ((param_1 & 0x1c000) != 0) {
          uVar18 = *(uint *)(lVar10 + 0x11ac) & 0xfffe2fff;
        }
        param_1 = uVar18 | param_1;
      }
LAB_004a82b0:
      if ((param_1 >> 0x10 & 1) == 0) {
        fVar32 = 0.0;
        if ((param_1 >> 0xf & 1) != 0) {
          fVar32 = *(float *)(DAT_008833b0 + 0x11a0);
        }
      }
      else {
        fVar32 = *(float *)(DAT_008833b0 + 0x11a4);
      }
      if (((param_1 >> 0xd & 1) != 0) || (0.0 < fVar32)) {
        iVar11 = *(int *)(lVar10 + 0x1ea8);
        if (iVar11 == 0) {
          iVar11 = FUN_004a8358(lVar28,lVar10 + 0x1eb4);
        }
        if (((param_1 >> 0x11 & 1) != 0) && (*(int *)(lVar10 + 0x24a4) != iVar11)) {
          *(undefined4 *)(lVar10 + 0x24a8) = 0;
        }
        *(int *)(lVar10 + 0x24a0) = iVar11;
        if ((((param_1 >> 0xd & 1) != 0) && (*(int *)(lVar10 + 0x24b0) != iVar11)) ||
           (*(float *)(lVar10 + 0x24a8) < fVar32)) goto LAB_004a8250;
      }
      uVar12 = 1;
      if (*(long *)(lVar9 + 0x28) == local_80) {
        return;
      }
      goto LAB_004a8334;
    }
  }
  else if ((*(uint *)(lVar10 + 0x1eb0) & 1) != 0) {
    if ((param_1 >> 0xc & 1) != 0) {
      uVar18 = *(uint *)(lVar10 + 0x11a8);
      if ((param_1 & 0x1c000) != 0) {
        uVar18 = *(uint *)(lVar10 + 0x11a8) & 0xfffe2fff;
      }
      param_1 = uVar18 | param_1;
    }
    if (((*(long *)(lVar10 + 0x14c8) == lVar28) ||
        ((param_1 & 0x200) != 0 || (*(uint *)(lVar10 + 0x1eb0) & 0x80) != 0)) &&
       ((((iVar11 = *(int *)(lVar10 + 0x1ea8), (param_1 >> 7 & 1) != 0 ||
          ((iVar1 = *(int *)(lVar10 + 0x1534), iVar1 == 0 || (iVar1 == iVar11)))) ||
         ((*pbVar4 & 1) != 0)) ||
        (((*(byte *)(lVar10 + 0x1548) & 1) != 0 ||
         ((iVar1 == *(int *)(lVar28 + 0x8c) &&
          ((iVar11 == 0 || (*(int *)(lVar10 + 0x154c) == iVar11)))))))))) {
      if ((*(long *)(DAT_008833b0 + 0x2020) != 0) &&
         (((((lVar19 = *(long *)(*(long *)(DAT_008833b0 + 0x2020) + 0x3c0), lVar19 != 0 &&
             (*(char *)(lVar19 + 0xcd) == '\x01')) &&
            (lVar21 = *(long *)(lVar28 + 0x3c0), lVar19 != lVar21)) &&
           (((*(uint *)(lVar19 + 0x14) >> 0x1b & 1) != 0 ||
            (((param_1 >> 5 & 1) == 0 && ((*(uint *)(lVar19 + 0x14) >> 0x1a & 1) != 0)))))) &&
          (*(long *)(lVar21 + 0x3c0) != lVar19)))) {
        do {
          if (lVar21 == lVar19) goto LAB_004a8240;
          lVar21 = *(long *)(lVar21 + 0x3b8);
        } while (lVar21 != 0);
        if ((*(byte *)(lVar10 + 0x1ead) >> 5 & 1) == 0) goto LAB_004a8250;
      }
LAB_004a8240:
      if (((((param_1 >> 10 & 1) != 0) || ((*(uint *)(lVar10 + 0x1eac) >> 6 & 1) == 0)) &&
          ((iVar11 != *(int *)(lVar28 + 0x8c) || ((*(byte *)(lVar28 + 0xce) & 1) == 0)))) &&
         (((((param_1 >> 8 & 1) != 0 || ((*(uint *)(lVar10 + 0x1eac) >> 0xe & 1) == 0)) ||
           (iVar11 == 0)) || (*(int *)(lVar10 + 0x1520) == iVar11)))) goto LAB_004a82b0;
    }
  }
LAB_004a8250:
  uVar12 = 0;
  if (*(long *)(lVar9 + 0x28) == local_80) {
    return;
  }
LAB_004a8334:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar12);
}

