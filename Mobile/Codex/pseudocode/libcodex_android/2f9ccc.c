// function: FUN_002f9ccc
// address: 0x2f9ccc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_002f9ccc(long *param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined1 auVar25 [16];
  ulong local_90;
  ulong uStack_88;
  uint local_80;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  uVar6 = param_1[1] - param_2;
  if ((ulong)param_1[1] < param_2) {
    uVar24 = 0;
    uVar16 = 0xc25665ba;
    uVar15 = 0x754a8186;
    uVar14 = 0xbbe22926;
    uVar17 = 0x7b03ee4a;
    uVar18 = 0xf4dac623;
    uVar20 = 0x4bee3988;
    uVar9 = 0x1238e50e;
    iVar19 = 10;
    uVar10 = 0x93ad20e9;
    uVar8 = 0x82;
    uVar11 = 0x5ea57091;
    uVar12 = 0xcf6dd513;
    uVar23 = 0x61707865;
    uVar22 = 0x3320646e;
    uVar21 = 0x79622d32;
    uVar13 = 0x6b206574;
    do {
      uVar24 = uVar24 ^ uVar23 + uVar14;
      uVar12 = uVar12 ^ uVar22 + uVar20;
      uVar11 = uVar11 ^ uVar21 + uVar9;
      uVar2 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar8 = uVar8 ^ uVar13 + uVar10;
      uVar3 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar4 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar16 = uVar2 + uVar16;
      iVar19 = iVar19 + -1;
      uVar17 = uVar3 + uVar17;
      uVar15 = uVar4 + uVar15;
      uVar24 = uVar16 ^ uVar14;
      uVar12 = uVar17 ^ uVar20;
      uVar18 = uVar8 + uVar18;
      uVar11 = uVar15 ^ uVar9;
      uVar5 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar24 = uVar18 ^ uVar10;
      uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar23 = uVar5 + uVar23 + uVar14;
      uVar22 = uVar12 + uVar22 + uVar20;
      uVar21 = uVar11 + uVar21 + uVar9;
      uVar13 = uVar24 + uVar13 + uVar10;
      uVar2 = uVar23 ^ uVar2;
      uVar3 = uVar22 ^ uVar3;
      uVar4 = uVar21 ^ uVar4;
      uVar14 = uVar2 >> 0x18 | uVar2 << 8;
      uVar8 = uVar13 ^ uVar8;
      uVar20 = uVar3 >> 0x18 | uVar3 << 8;
      uVar10 = uVar4 >> 0x18 | uVar4 << 8;
      uVar9 = uVar8 >> 0x18 | uVar8 << 8;
      uVar16 = uVar14 + uVar16;
      uVar17 = uVar20 + uVar17;
      uVar15 = uVar10 + uVar15;
      uVar5 = uVar16 ^ uVar5;
      uVar12 = uVar17 ^ uVar12;
      uVar18 = uVar9 + uVar18;
      uVar11 = uVar15 ^ uVar11;
      uVar12 = uVar12 >> 0x19 | uVar12 << 7;
      uVar24 = uVar18 ^ uVar24;
      uVar11 = uVar11 >> 0x19 | uVar11 << 7;
      uVar8 = uVar5 >> 0x19 | uVar5 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar23 = uVar12 + uVar23;
      uVar22 = uVar11 + uVar22;
      uVar21 = uVar24 + uVar21;
      uVar13 = uVar13 + uVar8;
      uVar9 = uVar9 ^ uVar23;
      uVar14 = uVar22 ^ uVar14;
      uVar20 = uVar21 ^ uVar20;
      uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar10 = uVar13 ^ uVar10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar15 = uVar9 + uVar15;
      uVar18 = uVar14 + uVar18;
      uVar16 = uVar20 + uVar16;
      uVar12 = uVar15 ^ uVar12;
      uVar17 = uVar10 + uVar17;
      uVar11 = uVar18 ^ uVar11;
      uVar24 = uVar16 ^ uVar24;
      uVar2 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar8 = uVar17 ^ uVar8;
      uVar3 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar4 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar5 = uVar8 >> 0x14 | uVar8 << 0xc;
      uVar23 = uVar2 + uVar23;
      uVar22 = uVar3 + uVar22;
      uVar21 = uVar4 + uVar21;
      uVar13 = uVar5 + uVar13;
      uVar9 = uVar23 ^ uVar9;
      uVar14 = uVar22 ^ uVar14;
      uVar20 = uVar21 ^ uVar20;
      uVar8 = uVar9 >> 0x18 | uVar9 << 8;
      uVar10 = uVar13 ^ uVar10;
      uVar24 = uVar14 >> 0x18 | uVar14 << 8;
      uVar12 = uVar20 >> 0x18 | uVar20 << 8;
      uVar11 = uVar10 >> 0x18 | uVar10 << 8;
      uVar15 = uVar8 + uVar15;
      uVar18 = uVar24 + uVar18;
      uVar16 = uVar12 + uVar16;
      uVar2 = uVar15 ^ uVar2;
      uVar17 = uVar11 + uVar17;
      uVar3 = uVar18 ^ uVar3;
      uVar4 = uVar16 ^ uVar4;
      uVar5 = uVar17 ^ uVar5;
      uVar20 = uVar2 >> 0x19 | uVar2 << 7;
      uVar9 = uVar3 >> 0x19 | uVar3 << 7;
      uVar10 = uVar4 >> 0x19 | uVar4 << 7;
      uVar14 = uVar5 >> 0x19 | uVar5 << 7;
    } while (iVar19 != 0);
    iVar19 = uVar22 + 0x3320646e;
    iVar1 = uVar13 + 0x6b206574;
    local_90 = CONCAT17((char)((uint)iVar19 >> 0x18),
                        CONCAT16((char)((uint)iVar19 >> 0x10),
                                 CONCAT15((char)((uint)iVar19 >> 8),
                                          CONCAT14((char)iVar19,uVar23 + 0x61707865)))) ^
               0x5b4b0593088c551;
    local_80 = uVar14 + 0xbbe22926 & 0xffffff ^ 0xb7a58d;
    uStack_88 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar21 + 0x79622d32)))) ^
                0x95e4cdd9520d62a0;
    if (*(long *)(lVar7 + 0x28) == local_70) {
      FUN_00268bc0(&local_90);
    }
  }
  else {
    if (param_3 <= uVar6) {
      uVar6 = param_3;
    }
    if (*(long *)(lVar7 + 0x28) == local_70) {
      auVar25._8_8_ = uVar6;
      auVar25._0_8_ = *param_1 + param_2;
      return auVar25;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

