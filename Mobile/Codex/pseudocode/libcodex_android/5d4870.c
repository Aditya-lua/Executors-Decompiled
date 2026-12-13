// function: FUN_005d4870
// address: 0x5d4870
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005d4870(long *param_1,uint *param_2)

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
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  uVar27 = param_1[1];
  if (uVar27 != 0) {
    uVar19 = uVar27 - 1;
    uVar20 = *param_2;
    uVar13 = (ulong)uVar20;
    uVar25 = (uint)uVar27;
    if ((uVar27 & uVar19) == 0) {
      uVar24 = (ulong)(uVar25 - 1 & uVar20);
    }
    else {
      uVar24 = uVar13;
      if (uVar27 <= uVar13) {
        uVar21 = 0;
        if (uVar25 != 0) {
          uVar21 = uVar20 / uVar25;
        }
        uVar24 = (ulong)(uVar20 - uVar21 * uVar25);
      }
    }
    plVar11 = *(long **)(*param_1 + uVar24 * 8);
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      if ((uVar27 & uVar19) == 0) {
        do {
          if (plVar11[1] == uVar13) {
            if (*(uint *)(plVar11 + 2) == uVar20) goto LAB_005d4d24;
          }
          else if ((plVar11[1] & uVar19) != uVar24) break;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar19 = plVar11[1];
          if (uVar19 == uVar13) {
            if (*(uint *)(plVar11 + 2) == uVar20) goto LAB_005d4d24;
          }
          else {
            if (uVar27 <= uVar19) {
              uVar8 = 0;
              if (uVar27 != 0) {
                uVar8 = uVar19 / uVar27;
              }
              uVar19 = uVar19 - uVar8 * uVar27;
            }
            if (uVar19 != uVar24) break;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  uVar10 = 0;
  local_80 = 0;
  uVar30 = 0x3320646e;
  uVar23 = 0x52f375de;
  uVar12 = 0x7b03ee4a;
  uVar22 = 0x4bee3988;
  uVar25 = 0xc25665ba;
  uVar20 = 0x754a8186;
  uVar28 = 0x79622d32;
  uVar21 = 0xf4dac623;
  uVar26 = 0xbbe22926;
  uVar31 = 0x61707865;
  uVar17 = 0x1238e50e;
  uVar29 = 0x99a76aca;
  uVar15 = 0x93ad20e9;
  uVar16 = 0x57;
  iVar18 = 10;
  uVar14 = 0x6b206574;
  do {
    uVar10 = uVar10 ^ uVar31 + uVar26;
    uVar29 = uVar29 ^ uVar30 + uVar22;
    uVar23 = uVar23 ^ uVar28 + uVar17;
    uVar4 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar16 = uVar16 ^ uVar14 + uVar15;
    uVar5 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar25 = uVar4 + uVar25;
    iVar18 = iVar18 + -1;
    uVar12 = uVar5 + uVar12;
    uVar20 = uVar6 + uVar20;
    uVar10 = uVar25 ^ uVar26;
    uVar21 = uVar16 + uVar21;
    uVar29 = uVar12 ^ uVar22;
    uVar7 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar10 = uVar21 ^ uVar15;
    uVar23 = uVar20 ^ uVar17;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar31 = uVar7 + uVar31 + uVar26;
    uVar30 = uVar29 + uVar30 + uVar22;
    uVar4 = uVar31 ^ uVar4;
    uVar14 = uVar10 + uVar14 + uVar15;
    uVar28 = uVar23 + uVar28 + uVar17;
    uVar5 = uVar30 ^ uVar5;
    uVar17 = uVar4 >> 0x18 | uVar4 << 8;
    uVar16 = uVar14 ^ uVar16;
    uVar6 = uVar28 ^ uVar6;
    uVar22 = uVar5 >> 0x18 | uVar5 << 8;
    uVar16 = uVar16 >> 0x18 | uVar16 << 8;
    uVar15 = uVar6 >> 0x18 | uVar6 << 8;
    uVar25 = uVar17 + uVar25;
    uVar12 = uVar22 + uVar12;
    uVar21 = uVar16 + uVar21;
    uVar20 = uVar15 + uVar20;
    uVar29 = uVar12 ^ uVar29;
    uVar10 = uVar21 ^ uVar10;
    uVar7 = uVar25 ^ uVar7;
    uVar23 = uVar20 ^ uVar23;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar10 = uVar10 >> 0x19 | uVar10 << 7;
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    uVar26 = uVar7 >> 0x19 | uVar7 << 7;
    uVar31 = uVar29 + uVar31;
    uVar28 = uVar10 + uVar28;
    uVar30 = uVar23 + uVar30;
    uVar14 = uVar14 + uVar26;
    uVar16 = uVar16 ^ uVar31;
    uVar22 = uVar28 ^ uVar22;
    uVar17 = uVar30 ^ uVar17;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar15 = uVar14 ^ uVar15;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar20 = uVar16 + uVar20;
    uVar25 = uVar22 + uVar25;
    uVar21 = uVar17 + uVar21;
    uVar29 = uVar20 ^ uVar29;
    uVar10 = uVar25 ^ uVar10;
    uVar12 = uVar15 + uVar12;
    uVar23 = uVar21 ^ uVar23;
    uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar26 = uVar12 ^ uVar26;
    uVar5 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar6 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar31 = uVar4 + uVar31;
    uVar28 = uVar5 + uVar28;
    uVar30 = uVar6 + uVar30;
    uVar14 = uVar26 + uVar14;
    uVar16 = uVar31 ^ uVar16;
    uVar22 = uVar28 ^ uVar22;
    uVar17 = uVar30 ^ uVar17;
    uVar16 = uVar16 >> 0x18 | uVar16 << 8;
    uVar15 = uVar14 ^ uVar15;
    uVar29 = uVar22 >> 0x18 | uVar22 << 8;
    uVar10 = uVar17 >> 0x18 | uVar17 << 8;
    uVar23 = uVar15 >> 0x18 | uVar15 << 8;
    uVar20 = uVar16 + uVar20;
    uVar25 = uVar29 + uVar25;
    uVar21 = uVar10 + uVar21;
    uVar4 = uVar20 ^ uVar4;
    uVar5 = uVar25 ^ uVar5;
    uVar12 = uVar23 + uVar12;
    uVar6 = uVar21 ^ uVar6;
    uVar22 = uVar4 >> 0x19 | uVar4 << 7;
    uVar26 = uVar12 ^ uVar26;
    uVar17 = uVar6 >> 0x19 | uVar6 << 7;
    uVar15 = uVar5 >> 0x19 | uVar5 << 7;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
  } while (iVar18 != 0);
  iVar18 = uVar30 + 0x3320646e;
  iVar1 = uVar22 + 0x4bee3988;
  iVar2 = uVar15 + 0x93ad20e9;
  iVar3 = uVar14 + 0x6b206574;
  uStack_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar26 + 0xbbe22926)))) ^
              0x39b3456db978cfbd;
  uStack_88 = CONCAT17((char)((uint)iVar2 >> 0x18),
                       CONCAT16((char)((uint)iVar2 >> 0x10),
                                CONCAT15((char)((uint)iVar2 >> 8),
                                         CONCAT14((char)iVar2,uVar17 + 0x1238e50e)))) ^
              0xce9d59ec0721c5da;
  local_a0 = CONCAT17((char)((uint)iVar18 >> 0x18),
                      CONCAT16((char)((uint)iVar18 >> 0x10),
                               CONCAT15((char)((uint)iVar18 >> 8),
                                        CONCAT14((char)iVar18,uVar31 + 0x61707865)))) ^
             0x2e9a5aebf558ac11;
  uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                       CONCAT16((char)((uint)iVar3 >> 0x10),
                                CONCAT15((char)((uint)iVar3 >> 8),
                                         CONCAT14((char)iVar3,uVar28 + 0x79622d32)))) ^
              0x70a36ced52123095;
  if (*(long *)(lVar9 + 0x28) == local_70) {
    FUN_00268bc0(&local_a0);
  }
LAB_005d587c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005d4d24:
  if (*(long *)(lVar9 + 0x28) == local_70) {
    return plVar11 + 3;
  }
  goto LAB_005d587c;
}

