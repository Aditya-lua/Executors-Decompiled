// function: FUN_00597158
// address: 0x597158
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00597158(long *param_1,ulong *param_2)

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
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  long *plVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar13 = *param_2;
    uVar14 = ((ulong)(uint)((int)uVar13 << 3) + 8 ^ uVar13 >> 0x20) * -0x622015f714c7d297;
    uVar14 = (uVar13 >> 0x20 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
    uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
    uVar19 = uVar15 - 1;
    if ((uVar15 & uVar19) == 0) {
      uVar11 = uVar14 & uVar19;
    }
    else {
      uVar11 = uVar14;
      if (uVar15 <= uVar14) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar14 / uVar15;
        }
        uVar11 = uVar14 - uVar11 * uVar15;
      }
    }
    plVar17 = *(long **)(*param_1 + uVar11 * 8);
    if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
      if ((uVar15 & uVar19) == 0) {
        do {
          if (plVar17[1] == uVar14) {
            if (plVar17[2] == uVar13) goto LAB_00597600;
          }
          else if ((plVar17[1] & uVar19) != uVar11) break;
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
      else {
        do {
          uVar19 = plVar17[1];
          if (uVar19 == uVar14) {
            if (plVar17[2] == uVar13) goto LAB_00597600;
          }
          else {
            if (uVar15 <= uVar19) {
              uVar8 = 0;
              if (uVar15 != 0) {
                uVar8 = uVar19 / uVar15;
              }
              uVar19 = uVar19 - uVar8 * uVar15;
            }
            if (uVar19 != uVar11) break;
          }
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
    }
  }
  uVar10 = 0;
  local_80 = 0;
  uVar24 = 0x754a8186;
  uVar12 = 0xf4dac623;
  uVar27 = 0x951bd240;
  uVar23 = 0xc25665ba;
  uVar25 = 0x7b03ee4a;
  uVar28 = 0xbbe22926;
  uVar26 = 0x4bee3988;
  uVar30 = 0x291bc806;
  uVar32 = 0x61707865;
  uVar31 = 0x3320646e;
  uVar29 = 0x79622d32;
  uVar20 = 3;
  uVar21 = 0x1238e50e;
  uVar18 = 0x93ad20e9;
  iVar22 = 10;
  uVar16 = 0x6b206574;
  do {
    uVar10 = uVar10 ^ uVar32 + uVar28;
    uVar30 = uVar30 ^ uVar31 + uVar26;
    uVar27 = uVar27 ^ uVar29 + uVar21;
    uVar4 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar20 = uVar20 ^ uVar16 + uVar18;
    uVar5 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar23 = uVar4 + uVar23;
    iVar22 = iVar22 + -1;
    uVar25 = uVar5 + uVar25;
    uVar24 = uVar6 + uVar24;
    uVar10 = uVar23 ^ uVar28;
    uVar30 = uVar25 ^ uVar26;
    uVar12 = uVar20 + uVar12;
    uVar27 = uVar24 ^ uVar21;
    uVar7 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar10 = uVar12 ^ uVar18;
    uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar32 = uVar7 + uVar32 + uVar28;
    uVar31 = uVar30 + uVar31 + uVar26;
    uVar29 = uVar27 + uVar29 + uVar21;
    uVar16 = uVar10 + uVar16 + uVar18;
    uVar4 = uVar32 ^ uVar4;
    uVar5 = uVar31 ^ uVar5;
    uVar6 = uVar29 ^ uVar6;
    uVar26 = uVar4 >> 0x18 | uVar4 << 8;
    uVar20 = uVar16 ^ uVar20;
    uVar21 = uVar5 >> 0x18 | uVar5 << 8;
    uVar28 = uVar6 >> 0x18 | uVar6 << 8;
    uVar18 = uVar20 >> 0x18 | uVar20 << 8;
    uVar23 = uVar26 + uVar23;
    uVar25 = uVar21 + uVar25;
    uVar24 = uVar28 + uVar24;
    uVar7 = uVar23 ^ uVar7;
    uVar30 = uVar25 ^ uVar30;
    uVar12 = uVar18 + uVar12;
    uVar27 = uVar24 ^ uVar27;
    uVar30 = uVar30 >> 0x19 | uVar30 << 7;
    uVar10 = uVar12 ^ uVar10;
    uVar27 = uVar27 >> 0x19 | uVar27 << 7;
    uVar20 = uVar7 >> 0x19 | uVar7 << 7;
    uVar10 = uVar10 >> 0x19 | uVar10 << 7;
    uVar32 = uVar30 + uVar32;
    uVar31 = uVar27 + uVar31;
    uVar29 = uVar10 + uVar29;
    uVar16 = uVar16 + uVar20;
    uVar18 = uVar18 ^ uVar32;
    uVar26 = uVar31 ^ uVar26;
    uVar21 = uVar29 ^ uVar21;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar28 = uVar16 ^ uVar28;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar24 = uVar18 + uVar24;
    uVar12 = uVar26 + uVar12;
    uVar23 = uVar21 + uVar23;
    uVar30 = uVar24 ^ uVar30;
    uVar25 = uVar28 + uVar25;
    uVar27 = uVar12 ^ uVar27;
    uVar10 = uVar23 ^ uVar10;
    uVar4 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar20 = uVar25 ^ uVar20;
    uVar5 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar6 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar32 = uVar4 + uVar32;
    uVar31 = uVar5 + uVar31;
    uVar29 = uVar6 + uVar29;
    uVar16 = uVar7 + uVar16;
    uVar18 = uVar32 ^ uVar18;
    uVar26 = uVar31 ^ uVar26;
    uVar21 = uVar29 ^ uVar21;
    uVar20 = uVar18 >> 0x18 | uVar18 << 8;
    uVar28 = uVar16 ^ uVar28;
    uVar10 = uVar26 >> 0x18 | uVar26 << 8;
    uVar30 = uVar21 >> 0x18 | uVar21 << 8;
    uVar27 = uVar28 >> 0x18 | uVar28 << 8;
    uVar24 = uVar20 + uVar24;
    uVar12 = uVar10 + uVar12;
    uVar23 = uVar30 + uVar23;
    uVar4 = uVar24 ^ uVar4;
    uVar25 = uVar27 + uVar25;
    uVar5 = uVar12 ^ uVar5;
    uVar6 = uVar23 ^ uVar6;
    uVar26 = uVar4 >> 0x19 | uVar4 << 7;
    uVar7 = uVar25 ^ uVar7;
    uVar21 = uVar5 >> 0x19 | uVar5 << 7;
    uVar18 = uVar6 >> 0x19 | uVar6 << 7;
    uVar28 = uVar7 >> 0x19 | uVar7 << 7;
  } while (iVar22 != 0);
  iVar22 = uVar31 + 0x3320646e;
  iVar1 = uVar26 + 0x4bee3988;
  iVar2 = uVar18 + 0x93ad20e9;
  iVar3 = uVar16 + 0x6b206574;
  local_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar28 + 0xbbe22926)))) ^
             0x955dc1ce13ab06bc;
  uStack_88 = CONCAT17((char)((uint)iVar2 >> 0x18),
                       CONCAT16((char)((uint)iVar2 >> 0x10),
                                CONCAT15((char)((uint)iVar2 >> 8),
                                         CONCAT14((char)iVar2,uVar21 + 0x1238e50e)))) ^
              0x92b9743dc6791f3;
  local_a0 = CONCAT17((char)((uint)iVar22 >> 0x18),
                      CONCAT16((char)((uint)iVar22 >> 0x10),
                               CONCAT15((char)((uint)iVar22 >> 8),
                                        CONCAT14((char)iVar22,uVar32 + 0x61707865)))) ^
             0x25338bb3c0ded9b7;
  uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                       CONCAT16((char)((uint)iVar3 >> 0x10),
                                CONCAT15((char)((uint)iVar3 >> 8),
                                         CONCAT14((char)iVar3,uVar29 + 0x79622d32)))) ^
              0xa37ec21e333e1cf7;
  if (*(long *)(lVar9 + 0x28) == local_70) {
    FUN_00268bc0(&local_a0);
  }
LAB_005980b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00597600:
  if (*(long *)(lVar9 + 0x28) == local_70) {
    return plVar17 + 3;
  }
  goto LAB_005980b4;
}

