// function: FUN_006311c4
// address: 0x6311c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006311c4(long *param_1,byte *param_2)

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
  long *plVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  ulong uVar28;
  uint uVar29;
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
    uVar28 = uVar31 - 1;
    uVar12 = (ulong)*param_2;
    uVar30 = (uint)uVar31;
    uVar11 = (uint)*param_2;
    if ((uVar31 & uVar28) == 0) {
      uVar17 = uVar30 - 1 & uVar12;
    }
    else {
      uVar17 = uVar12;
      if (uVar31 <= uVar12) {
        uVar25 = 0;
        if (uVar30 != 0) {
          uVar25 = uVar11 / uVar30;
        }
        uVar17 = (ulong)(uVar11 - uVar25 * uVar30);
      }
    }
    plVar10 = *(long **)(*param_1 + uVar17 * 8);
    if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
      if ((uVar31 & uVar28) == 0) {
        do {
          if (plVar10[1] == uVar12) {
            if (*(byte *)(plVar10 + 2) == uVar11) goto LAB_006315dc;
          }
          else if ((plVar10[1] & uVar28) != uVar17) break;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar28 = plVar10[1];
          if (uVar28 == uVar12) {
            if (*(byte *)(plVar10 + 2) == uVar11) goto LAB_006315dc;
          }
          else {
            if (uVar31 <= uVar28) {
              uVar8 = 0;
              if (uVar31 != 0) {
                uVar8 = uVar28 / uVar31;
              }
              uVar28 = uVar28 - uVar8 * uVar31;
            }
            if (uVar28 != uVar17) break;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
  uVar24 = 0;
  local_80 = 0;
  uVar29 = 0x61707865;
  uVar13 = 0xbbe22926;
  uVar22 = 0x4bee3988;
  uVar25 = 0xc25665ba;
  uVar26 = 0x7b03ee4a;
  uVar11 = 0x754a8186;
  uVar30 = 0xf4dac623;
  uVar21 = 0x1238e50e;
  uVar16 = 0x6b206574;
  uVar19 = 0x93ad20e9;
  uVar20 = 0xee;
  uVar23 = 0x642b91c6;
  uVar15 = 0x113498fb;
  iVar18 = 10;
  uVar27 = 0x3320646e;
  uVar14 = 0x79622d32;
  do {
    uVar24 = uVar24 ^ uVar29 + uVar13;
    uVar23 = uVar23 ^ uVar14 + uVar21;
    uVar15 = uVar15 ^ uVar27 + uVar22;
    uVar4 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar20 = uVar20 ^ uVar16 + uVar19;
    uVar5 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar6 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar25 = uVar4 + uVar25;
    iVar18 = iVar18 + -1;
    uVar11 = uVar5 + uVar11;
    uVar26 = uVar6 + uVar26;
    uVar24 = uVar25 ^ uVar13;
    uVar23 = uVar11 ^ uVar21;
    uVar30 = uVar20 + uVar30;
    uVar15 = uVar26 ^ uVar22;
    uVar7 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar24 = uVar30 ^ uVar19;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar29 = uVar7 + uVar29 + uVar13;
    uVar14 = uVar23 + uVar14 + uVar21;
    uVar27 = uVar15 + uVar27 + uVar22;
    uVar16 = uVar24 + uVar16 + uVar19;
    uVar4 = uVar29 ^ uVar4;
    uVar5 = uVar14 ^ uVar5;
    uVar6 = uVar27 ^ uVar6;
    uVar22 = uVar4 >> 0x18 | uVar4 << 8;
    uVar20 = uVar16 ^ uVar20;
    uVar19 = uVar5 >> 0x18 | uVar5 << 8;
    uVar21 = uVar6 >> 0x18 | uVar6 << 8;
    uVar20 = uVar20 >> 0x18 | uVar20 << 8;
    uVar25 = uVar22 + uVar25;
    uVar11 = uVar19 + uVar11;
    uVar26 = uVar21 + uVar26;
    uVar7 = uVar25 ^ uVar7;
    uVar23 = uVar11 ^ uVar23;
    uVar30 = uVar20 + uVar30;
    uVar15 = uVar26 ^ uVar15;
    uVar13 = uVar23 >> 0x19 | uVar23 << 7;
    uVar24 = uVar30 ^ uVar24;
    uVar23 = uVar15 >> 0x19 | uVar15 << 7;
    uVar15 = uVar7 >> 0x19 | uVar7 << 7;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    uVar29 = uVar23 + uVar29;
    uVar27 = uVar13 + uVar27;
    uVar14 = uVar24 + uVar14;
    uVar16 = uVar16 + uVar15;
    uVar20 = uVar20 ^ uVar29;
    uVar22 = uVar27 ^ uVar22;
    uVar21 = uVar14 ^ uVar21;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar19 = uVar16 ^ uVar19;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar11 = uVar20 + uVar11;
    uVar30 = uVar22 + uVar30;
    uVar25 = uVar21 + uVar25;
    uVar23 = uVar11 ^ uVar23;
    uVar13 = uVar30 ^ uVar13;
    uVar24 = uVar25 ^ uVar24;
    uVar26 = uVar19 + uVar26;
    uVar15 = uVar26 ^ uVar15;
    uVar4 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar5 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar6 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar29 = uVar4 + uVar29;
    uVar27 = uVar13 + uVar27;
    uVar14 = uVar5 + uVar14;
    uVar16 = uVar6 + uVar16;
    uVar20 = uVar29 ^ uVar20;
    uVar22 = uVar27 ^ uVar22;
    uVar21 = uVar14 ^ uVar21;
    uVar19 = uVar16 ^ uVar19;
    uVar20 = uVar20 >> 0x18 | uVar20 << 8;
    uVar24 = uVar22 >> 0x18 | uVar22 << 8;
    uVar15 = uVar21 >> 0x18 | uVar21 << 8;
    uVar23 = uVar19 >> 0x18 | uVar19 << 8;
    uVar11 = uVar20 + uVar11;
    uVar30 = uVar24 + uVar30;
    uVar25 = uVar15 + uVar25;
    uVar26 = uVar23 + uVar26;
    uVar4 = uVar11 ^ uVar4;
    uVar13 = uVar30 ^ uVar13;
    uVar5 = uVar25 ^ uVar5;
    uVar6 = uVar26 ^ uVar6;
    uVar22 = uVar4 >> 0x19 | uVar4 << 7;
    uVar21 = uVar13 >> 0x19 | uVar13 << 7;
    uVar19 = uVar5 >> 0x19 | uVar5 << 7;
    uVar13 = uVar6 >> 0x19 | uVar6 << 7;
  } while (iVar18 != 0);
  iVar18 = uVar27 + 0x3320646e;
  iVar1 = uVar22 + 0x4bee3988;
  iVar2 = uVar16 + 0x6b206574;
  iVar3 = uVar19 + 0x93ad20e9;
  local_a0 = CONCAT17((char)((uint)iVar18 >> 0x18),
                      CONCAT16((char)((uint)iVar18 >> 0x10),
                               CONCAT15((char)((uint)iVar18 >> 8),
                                        CONCAT14((char)iVar18,uVar29 + 0x61707865)))) ^
             0x81f34ede25b80916;
  uStack_98 = CONCAT17((char)((uint)iVar2 >> 0x18),
                       CONCAT16((char)((uint)iVar2 >> 0x10),
                                CONCAT15((char)((uint)iVar2 >> 8),
                                         CONCAT14((char)iVar2,uVar14 + 0x79622d32)))) ^
              0x62dbba8bd23d3f3d;
  uStack_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar13 + 0xbbe22926)))) ^
              0xd3d832645af8dd98;
  uStack_88 = CONCAT17((char)((uint)iVar3 >> 0x18),
                       CONCAT16((char)((uint)iVar3 >> 0x10),
                                CONCAT15((char)((uint)iVar3 >> 8),
                                         CONCAT14((char)iVar3,uVar21 + 0x1238e50e)))) ^
              0x91dcc1028bf1ef7f;
  if (*(long *)(lVar9 + 0x28) == local_70) {
    FUN_00268bc0(&local_a0);
  }
LAB_00632104:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006315dc:
  if (*(long *)(lVar9 + 0x28) == local_70) {
    return plVar10 + 3;
  }
  goto LAB_00632104;
}

