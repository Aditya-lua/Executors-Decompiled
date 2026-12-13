// function: FUN_00580e0c
// address: 0x580e0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00580e0c(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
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
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong local_78;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    uVar19 = 0x7b03ee4a;
    uVar16 = 0xf4dac623;
    uVar17 = 0xc25665ba;
    uVar18 = 0x754a8186;
    uVar15 = 0xbbe22926;
    uVar14 = 0x4bee3988;
    uVar9 = 0;
    uVar12 = 0x1238e50e;
    uVar13 = 2;
    iVar10 = 10;
    uVar20 = 0x2506c4dc;
    uVar21 = 0x95b07049;
    uVar25 = 0x61707865;
    uVar11 = 0x93ad20e9;
    uVar24 = 0x3320646e;
    uVar23 = 0x79622d32;
    uVar22 = 0x6b206574;
    do {
      uVar9 = uVar9 ^ uVar25 + uVar15;
      uVar21 = uVar21 ^ uVar24 + uVar14;
      uVar20 = uVar20 ^ uVar23 + uVar12;
      uVar4 = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar13 = uVar13 ^ uVar22 + uVar11;
      uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar6 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar17 = uVar4 + uVar17;
      iVar10 = iVar10 + -1;
      uVar19 = uVar5 + uVar19;
      uVar18 = uVar6 + uVar18;
      uVar9 = uVar17 ^ uVar15;
      uVar21 = uVar19 ^ uVar14;
      uVar16 = uVar13 + uVar16;
      uVar20 = uVar18 ^ uVar12;
      uVar7 = uVar9 >> 0x14 | uVar9 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar9 = uVar16 ^ uVar11;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
      uVar25 = uVar7 + uVar25 + uVar15;
      uVar24 = uVar21 + uVar24 + uVar14;
      uVar23 = uVar20 + uVar23 + uVar12;
      uVar22 = uVar9 + uVar22 + uVar11;
      uVar4 = uVar25 ^ uVar4;
      uVar5 = uVar24 ^ uVar5;
      uVar6 = uVar23 ^ uVar6;
      uVar14 = uVar4 >> 0x18 | uVar4 << 8;
      uVar13 = uVar22 ^ uVar13;
      uVar12 = uVar5 >> 0x18 | uVar5 << 8;
      uVar11 = uVar6 >> 0x18 | uVar6 << 8;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar17 = uVar14 + uVar17;
      uVar19 = uVar12 + uVar19;
      uVar18 = uVar11 + uVar18;
      uVar7 = uVar17 ^ uVar7;
      uVar21 = uVar19 ^ uVar21;
      uVar16 = uVar13 + uVar16;
      uVar20 = uVar18 ^ uVar20;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar9 = uVar16 ^ uVar9;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar15 = uVar7 >> 0x19 | uVar7 << 7;
      uVar9 = uVar9 >> 0x19 | uVar9 << 7;
      uVar25 = uVar21 + uVar25;
      uVar24 = uVar20 + uVar24;
      uVar23 = uVar9 + uVar23;
      uVar22 = uVar22 + uVar15;
      uVar13 = uVar13 ^ uVar25;
      uVar14 = uVar24 ^ uVar14;
      uVar12 = uVar23 ^ uVar12;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar11 = uVar22 ^ uVar11;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar18 = uVar13 + uVar18;
      uVar16 = uVar14 + uVar16;
      uVar17 = uVar12 + uVar17;
      uVar21 = uVar18 ^ uVar21;
      uVar19 = uVar11 + uVar19;
      uVar20 = uVar16 ^ uVar20;
      uVar9 = uVar17 ^ uVar9;
      uVar4 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar15 = uVar19 ^ uVar15;
      uVar5 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar6 = uVar9 >> 0x14 | uVar9 << 0xc;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar25 = uVar4 + uVar25;
      uVar24 = uVar5 + uVar24;
      uVar23 = uVar6 + uVar23;
      uVar22 = uVar15 + uVar22;
      uVar13 = uVar25 ^ uVar13;
      uVar14 = uVar24 ^ uVar14;
      uVar12 = uVar23 ^ uVar12;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar11 = uVar22 ^ uVar11;
      uVar9 = uVar14 >> 0x18 | uVar14 << 8;
      uVar21 = uVar12 >> 0x18 | uVar12 << 8;
      uVar20 = uVar11 >> 0x18 | uVar11 << 8;
      uVar18 = uVar13 + uVar18;
      uVar16 = uVar9 + uVar16;
      uVar17 = uVar21 + uVar17;
      uVar4 = uVar18 ^ uVar4;
      uVar19 = uVar20 + uVar19;
      uVar5 = uVar16 ^ uVar5;
      uVar6 = uVar17 ^ uVar6;
      uVar15 = uVar19 ^ uVar15;
      uVar14 = uVar4 >> 0x19 | uVar4 << 7;
      uVar12 = uVar5 >> 0x19 | uVar5 << 7;
      uVar11 = uVar6 >> 0x19 | uVar6 << 7;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    } while (iVar10 != 0);
    iVar10 = uVar14 + 0x4bee3988;
    iVar1 = uVar24 + 0x3320646e;
    iVar2 = uVar22 + 0x6b206574;
    iVar3 = uVar11 + 0x93ad20e9;
    local_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar25 + 0x61707865)))) ^
               0xa9d480a01fc9398b;
    uStack_88 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar23 + 0x79622d32)))) ^
                0xa744a928d9e4d160;
    local_80 = CONCAT17((char)((uint)iVar10 >> 0x18),
                        CONCAT16((char)((uint)iVar10 >> 0x10),
                                 CONCAT15((char)((uint)iVar10 >> 8),
                                          CONCAT14((char)iVar10,uVar15 + 0xbbe22926)))) ^
               0x63a94590f1f07df7;
    local_78 = (ulong)(CONCAT16((char)((uint)iVar3 >> 0x10),
                                CONCAT15((char)((uint)iVar3 >> 8),
                                         CONCAT14((char)iVar3,uVar12 + 0x1238e50e))) ^
                      0x48000000000000) ^ 0x382620da14d2;
    if (*(long *)(lVar8 + 0x28) == local_70) {
      FUN_0081dbb8(1,&local_90);
    }
  }
  else {
    FUN_0081de8c(*param_1);
    *(undefined1 *)(param_1 + 1) = 0;
    if (*(long *)(lVar8 + 0x28) == local_70) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

