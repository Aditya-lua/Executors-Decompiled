// function: FUN_006d8128
// address: 0x6d8128
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_006d8128(long *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  uint uVar30;
  ulong uVar31;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  uVar31 = param_1[1];
  if (uVar31 != 0) {
    uVar19 = uVar31 - 1;
    uVar15 = *param_2;
    uVar12 = (ulong)uVar15;
    uVar30 = (uint)uVar31;
    if ((uVar31 & uVar19) == 0) {
      uVar29 = (ulong)(uVar30 - 1 & uVar15);
    }
    else {
      uVar29 = uVar12;
      if (uVar31 <= uVar12) {
        uVar13 = 0;
        if (uVar30 != 0) {
          uVar13 = uVar15 / uVar30;
        }
        uVar29 = (ulong)(uVar15 - uVar13 * uVar30);
      }
    }
    plVar11 = *(long **)(*param_1 + uVar29 * 8);
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      if ((uVar31 & uVar19) == 0) {
        do {
          if (plVar11[1] == uVar12) {
            if (*(uint *)(plVar11 + 2) == uVar15) goto LAB_006d8550;
          }
          else if ((plVar11[1] & uVar19) != uVar29) break;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar19 = plVar11[1];
          if (uVar19 == uVar12) {
            if (*(uint *)(plVar11 + 2) == uVar15) goto LAB_006d8550;
          }
          else {
            if (uVar31 <= uVar19) {
              uVar8 = 0;
              if (uVar31 != 0) {
                uVar8 = uVar19 / uVar31;
              }
              uVar19 = uVar19 - uVar8 * uVar31;
            }
            if (uVar19 != uVar29) break;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  uVar10 = 0;
  local_80 = 0;
  uVar22 = 0x4bee3988;
  uVar20 = 0xc25665ba;
  uVar21 = 0x7b03ee4a;
  uVar30 = 0x754a8186;
  uVar13 = 0xf4dac623;
  uVar24 = 0xbbe22926;
  uVar28 = 0x61707865;
  uVar17 = 0x1238e50e;
  uVar27 = 0x3320646e;
  uVar25 = 0x79622d32;
  uVar23 = 0x351bf670;
  uVar16 = 0x24;
  uVar15 = 0x93ad20e9;
  uVar26 = 0x9d9a6c9;
  iVar14 = 10;
  uVar18 = 0x6b206574;
  do {
    uVar10 = uVar10 ^ uVar28 + uVar24;
    uVar26 = uVar26 ^ uVar27 + uVar22;
    uVar23 = uVar23 ^ uVar25 + uVar17;
    uVar4 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar16 = uVar16 ^ uVar18 + uVar15;
    uVar5 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar20 = uVar4 + uVar20;
    iVar14 = iVar14 + -1;
    uVar21 = uVar5 + uVar21;
    uVar30 = uVar6 + uVar30;
    uVar10 = uVar20 ^ uVar24;
    uVar26 = uVar21 ^ uVar22;
    uVar13 = uVar16 + uVar13;
    uVar23 = uVar30 ^ uVar17;
    uVar7 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar10 = uVar13 ^ uVar15;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar28 = uVar7 + uVar28 + uVar24;
    uVar27 = uVar26 + uVar27 + uVar22;
    uVar25 = uVar23 + uVar25 + uVar17;
    uVar18 = uVar10 + uVar18 + uVar15;
    uVar4 = uVar28 ^ uVar4;
    uVar5 = uVar27 ^ uVar5;
    uVar6 = uVar25 ^ uVar6;
    uVar22 = uVar4 >> 0x18 | uVar4 << 8;
    uVar16 = uVar18 ^ uVar16;
    uVar17 = uVar5 >> 0x18 | uVar5 << 8;
    uVar24 = uVar6 >> 0x18 | uVar6 << 8;
    uVar15 = uVar16 >> 0x18 | uVar16 << 8;
    uVar20 = uVar22 + uVar20;
    uVar21 = uVar17 + uVar21;
    uVar30 = uVar24 + uVar30;
    uVar7 = uVar20 ^ uVar7;
    uVar26 = uVar21 ^ uVar26;
    uVar13 = uVar15 + uVar13;
    uVar23 = uVar30 ^ uVar23;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    uVar10 = uVar13 ^ uVar10;
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    uVar16 = uVar7 >> 0x19 | uVar7 << 7;
    uVar10 = uVar10 >> 0x19 | uVar10 << 7;
    uVar28 = uVar26 + uVar28;
    uVar27 = uVar23 + uVar27;
    uVar25 = uVar10 + uVar25;
    uVar18 = uVar18 + uVar16;
    uVar15 = uVar15 ^ uVar28;
    uVar22 = uVar27 ^ uVar22;
    uVar17 = uVar25 ^ uVar17;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar24 = uVar18 ^ uVar24;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar30 = uVar15 + uVar30;
    uVar13 = uVar22 + uVar13;
    uVar20 = uVar17 + uVar20;
    uVar26 = uVar30 ^ uVar26;
    uVar21 = uVar24 + uVar21;
    uVar23 = uVar13 ^ uVar23;
    uVar10 = uVar20 ^ uVar10;
    uVar4 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar16 = uVar21 ^ uVar16;
    uVar5 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar6 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar7 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar28 = uVar4 + uVar28;
    uVar27 = uVar5 + uVar27;
    uVar25 = uVar6 + uVar25;
    uVar18 = uVar7 + uVar18;
    uVar15 = uVar28 ^ uVar15;
    uVar22 = uVar27 ^ uVar22;
    uVar17 = uVar25 ^ uVar17;
    uVar16 = uVar15 >> 0x18 | uVar15 << 8;
    uVar24 = uVar18 ^ uVar24;
    uVar10 = uVar22 >> 0x18 | uVar22 << 8;
    uVar26 = uVar17 >> 0x18 | uVar17 << 8;
    uVar23 = uVar24 >> 0x18 | uVar24 << 8;
    uVar30 = uVar16 + uVar30;
    uVar13 = uVar10 + uVar13;
    uVar20 = uVar26 + uVar20;
    uVar4 = uVar30 ^ uVar4;
    uVar21 = uVar23 + uVar21;
    uVar5 = uVar13 ^ uVar5;
    uVar6 = uVar20 ^ uVar6;
    uVar22 = uVar4 >> 0x19 | uVar4 << 7;
    uVar7 = uVar21 ^ uVar7;
    uVar17 = uVar5 >> 0x19 | uVar5 << 7;
    uVar15 = uVar6 >> 0x19 | uVar6 << 7;
    uVar24 = uVar7 >> 0x19 | uVar7 << 7;
  } while (iVar14 != 0);
  iVar14 = uVar27 + 0x3320646e;
  iVar1 = uVar22 + 0x4bee3988;
  iVar2 = uVar18 + 0x6b206574;
  iVar3 = uVar15 + 0x93ad20e9;
  local_a0 = CONCAT17((char)((uint)iVar14 >> 0x18),
                      CONCAT16((char)((uint)iVar14 >> 0x10),
                               CONCAT15((char)((uint)iVar14 >> 8),
                                        CONCAT14((char)iVar14,uVar28 + 0x61707865)))) ^
             0xa18cac51e1cc8625;
  uStack_98 = CONCAT17((char)((uint)iVar2 >> 0x18),
                       CONCAT16((char)((uint)iVar2 >> 0x10),
                                CONCAT15((char)((uint)iVar2 >> 8),
                                         CONCAT14((char)iVar2,uVar25 + 0x79622d32)))) ^
              0xed2ceaaec94a462;
  uStack_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar24 + 0xbbe22926)))) ^
              0xb8428d56c7361bbb;
  uStack_88 = CONCAT17((char)((uint)iVar3 >> 0x18),
                       CONCAT16((char)((uint)iVar3 >> 0x10),
                                CONCAT15((char)((uint)iVar3 >> 8),
                                         CONCAT14((char)iVar3,uVar17 + 0x1238e50e)))) ^
              0x968e6ba42d1e749b;
  if (*(long *)(lVar9 + 0x28) == local_70) {
    FUN_00268bc0(&local_a0);
  }
LAB_006d8f1c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006d8550:
  if (*(long *)(lVar9 + 0x28) == local_70) {
    return (long)plVar11 + 0x14;
  }
  goto LAB_006d8f1c;
}

