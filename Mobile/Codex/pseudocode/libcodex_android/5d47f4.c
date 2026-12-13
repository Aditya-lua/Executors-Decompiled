// function: FUN_005d47f4
// address: 0x5d47f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005d47f4(long *param_1,long param_2,undefined1 *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  undefined1 auVar34 [16];
  ulong uStack_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  undefined1 uStack_b0;
  long lStack_a0;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    return param_1;
  }
  if (-1 < param_2) {
    lVar1 = (param_2 - 1U >> 6) + 1;
    lVar12 = FUN_00860984(lVar1 * 8);
    uVar5 = *param_3;
    *param_1 = lVar12;
    param_1[1] = 0;
    param_1[2] = lVar1;
    plVar13 = (long *)FUN_00542904(param_1,param_2,uVar5);
    return plVar13;
  }
  auVar34 = FUN_00542a88(param_1);
  pcStack_88 = FUN_005d4870;
  lVar1 = tpidr_el0;
  lStack_a0 = *(long *)(lVar1 + 0x28);
  uVar29 = auVar34._0_8_[1];
  if (uVar29 != 0) {
    uVar21 = uVar29 - 1;
    uVar22 = *auVar34._8_8_;
    uVar15 = (ulong)uVar22;
    uVar27 = (uint)uVar29;
    if ((uVar29 & uVar21) == 0) {
      uVar26 = (ulong)(uVar27 - 1 & uVar22);
    }
    else {
      uVar26 = uVar15;
      if (uVar29 <= uVar15) {
        uVar23 = 0;
        if (uVar27 != 0) {
          uVar23 = uVar22 / uVar27;
        }
        uVar26 = (ulong)(uVar22 - uVar23 * uVar27);
      }
    }
    plVar13 = *(long **)(*auVar34._0_8_ + uVar26 * 8);
    if ((plVar13 != (long *)0x0) && (plVar13 = (long *)*plVar13, plVar13 != (long *)0x0)) {
      if ((uVar29 & uVar21) == 0) {
        do {
          if (plVar13[1] == uVar15) {
            if (*(uint *)(plVar13 + 2) == uVar22) goto LAB_005d4d24;
          }
          else if ((plVar13[1] & uVar21) != uVar26) break;
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar21 = plVar13[1];
          if (uVar21 == uVar15) {
            if (*(uint *)(plVar13 + 2) == uVar22) goto LAB_005d4d24;
          }
          else {
            if (uVar29 <= uVar21) {
              uVar10 = 0;
              if (uVar29 != 0) {
                uVar10 = uVar21 / uVar29;
              }
              uVar21 = uVar21 - uVar10 * uVar29;
            }
            if (uVar21 != uVar26) break;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  uVar11 = 0;
  uStack_b0 = 0;
  uVar32 = 0x3320646e;
  uVar25 = 0x52f375de;
  uVar14 = 0x7b03ee4a;
  uVar24 = 0x4bee3988;
  uVar27 = 0xc25665ba;
  uVar22 = 0x754a8186;
  uVar30 = 0x79622d32;
  uVar23 = 0xf4dac623;
  uVar28 = 0xbbe22926;
  uVar33 = 0x61707865;
  uVar19 = 0x1238e50e;
  uVar31 = 0x99a76aca;
  uVar17 = 0x93ad20e9;
  uVar18 = 0x57;
  iVar20 = 10;
  uVar16 = 0x6b206574;
  do {
    uVar11 = uVar11 ^ uVar33 + uVar28;
    uVar31 = uVar31 ^ uVar32 + uVar24;
    uVar25 = uVar25 ^ uVar30 + uVar19;
    uVar6 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar18 = uVar18 ^ uVar16 + uVar17;
    uVar7 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar8 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar27 = uVar6 + uVar27;
    iVar20 = iVar20 + -1;
    uVar14 = uVar7 + uVar14;
    uVar22 = uVar8 + uVar22;
    uVar11 = uVar27 ^ uVar28;
    uVar23 = uVar18 + uVar23;
    uVar31 = uVar14 ^ uVar24;
    uVar9 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar11 = uVar23 ^ uVar17;
    uVar25 = uVar22 ^ uVar19;
    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar33 = uVar9 + uVar33 + uVar28;
    uVar32 = uVar31 + uVar32 + uVar24;
    uVar6 = uVar33 ^ uVar6;
    uVar16 = uVar11 + uVar16 + uVar17;
    uVar30 = uVar25 + uVar30 + uVar19;
    uVar7 = uVar32 ^ uVar7;
    uVar19 = uVar6 >> 0x18 | uVar6 << 8;
    uVar18 = uVar16 ^ uVar18;
    uVar8 = uVar30 ^ uVar8;
    uVar24 = uVar7 >> 0x18 | uVar7 << 8;
    uVar18 = uVar18 >> 0x18 | uVar18 << 8;
    uVar17 = uVar8 >> 0x18 | uVar8 << 8;
    uVar27 = uVar19 + uVar27;
    uVar14 = uVar24 + uVar14;
    uVar23 = uVar18 + uVar23;
    uVar22 = uVar17 + uVar22;
    uVar31 = uVar14 ^ uVar31;
    uVar11 = uVar23 ^ uVar11;
    uVar9 = uVar27 ^ uVar9;
    uVar25 = uVar22 ^ uVar25;
    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    uVar11 = uVar11 >> 0x19 | uVar11 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    uVar28 = uVar9 >> 0x19 | uVar9 << 7;
    uVar33 = uVar31 + uVar33;
    uVar30 = uVar11 + uVar30;
    uVar32 = uVar25 + uVar32;
    uVar16 = uVar16 + uVar28;
    uVar18 = uVar18 ^ uVar33;
    uVar24 = uVar30 ^ uVar24;
    uVar19 = uVar32 ^ uVar19;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar17 = uVar16 ^ uVar17;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar22 = uVar18 + uVar22;
    uVar27 = uVar24 + uVar27;
    uVar23 = uVar19 + uVar23;
    uVar31 = uVar22 ^ uVar31;
    uVar11 = uVar27 ^ uVar11;
    uVar14 = uVar17 + uVar14;
    uVar25 = uVar23 ^ uVar25;
    uVar6 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar28 = uVar14 ^ uVar28;
    uVar7 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar8 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar33 = uVar6 + uVar33;
    uVar30 = uVar7 + uVar30;
    uVar32 = uVar8 + uVar32;
    uVar16 = uVar28 + uVar16;
    uVar18 = uVar33 ^ uVar18;
    uVar24 = uVar30 ^ uVar24;
    uVar19 = uVar32 ^ uVar19;
    uVar18 = uVar18 >> 0x18 | uVar18 << 8;
    uVar17 = uVar16 ^ uVar17;
    uVar31 = uVar24 >> 0x18 | uVar24 << 8;
    uVar11 = uVar19 >> 0x18 | uVar19 << 8;
    uVar25 = uVar17 >> 0x18 | uVar17 << 8;
    uVar22 = uVar18 + uVar22;
    uVar27 = uVar31 + uVar27;
    uVar23 = uVar11 + uVar23;
    uVar6 = uVar22 ^ uVar6;
    uVar7 = uVar27 ^ uVar7;
    uVar14 = uVar25 + uVar14;
    uVar8 = uVar23 ^ uVar8;
    uVar24 = uVar6 >> 0x19 | uVar6 << 7;
    uVar28 = uVar14 ^ uVar28;
    uVar19 = uVar8 >> 0x19 | uVar8 << 7;
    uVar17 = uVar7 >> 0x19 | uVar7 << 7;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
  } while (iVar20 != 0);
  iVar20 = uVar32 + 0x3320646e;
  iVar2 = uVar24 + 0x4bee3988;
  iVar3 = uVar17 + 0x93ad20e9;
  iVar4 = uVar16 + 0x6b206574;
  uStack_c0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                       CONCAT16((char)((uint)iVar2 >> 0x10),
                                CONCAT15((char)((uint)iVar2 >> 8),
                                         CONCAT14((char)iVar2,uVar28 + 0xbbe22926)))) ^
              0x39b3456db978cfbd;
  uStack_b8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                       CONCAT16((char)((uint)iVar3 >> 0x10),
                                CONCAT15((char)((uint)iVar3 >> 8),
                                         CONCAT14((char)iVar3,uVar19 + 0x1238e50e)))) ^
              0xce9d59ec0721c5da;
  uStack_d0 = CONCAT17((char)((uint)iVar20 >> 0x18),
                       CONCAT16((char)((uint)iVar20 >> 0x10),
                                CONCAT15((char)((uint)iVar20 >> 8),
                                         CONCAT14((char)iVar20,uVar33 + 0x61707865)))) ^
              0x2e9a5aebf558ac11;
  uStack_c8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                       CONCAT16((char)((uint)iVar4 >> 0x10),
                                CONCAT15((char)((uint)iVar4 >> 8),
                                         CONCAT14((char)iVar4,uVar30 + 0x79622d32)))) ^
              0x70a36ced52123095;
  puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
  if (*(long *)(lVar1 + 0x28) == lStack_a0) {
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    FUN_00268bc0(&uStack_d0);
  }
LAB_005d587c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005d4d24:
  puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
  if (*(long *)(lVar1 + 0x28) == lStack_a0) {
    return plVar13 + 3;
  }
  goto LAB_005d587c;
}

