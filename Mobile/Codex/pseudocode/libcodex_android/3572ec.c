// function: FUN_003572ec
// address: 0x3572ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_003572ec(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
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
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 auVar24 [16];
  uint local_70;
  undefined1 local_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar18 = 0xbbe22926;
  uVar17 = 0x4bee3988;
  uVar19 = 0x1238e50e;
  uVar21 = 0x93ad20e9;
  uVar20 = 0xc25665ba;
  uVar22 = 0x7b03ee4a;
  uVar23 = 0x754a8186;
  uVar6 = 0xf4dac623;
  uVar16 = 0;
  uVar9 = 0x12;
  uVar10 = 0x6b206574;
  uVar11 = 0x247fa305;
  uVar13 = 0x79622d32;
  uVar12 = 0xdfeab53d;
  uVar14 = 0x3320646e;
  iVar7 = 10;
  uVar15 = 0x61707865;
  local_6c = 0;
  do {
    uVar16 = uVar16 ^ uVar15 + uVar18;
    uVar12 = uVar12 ^ uVar14 + uVar17;
    uVar11 = uVar11 ^ uVar13 + uVar19;
    uVar1 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar9 = uVar9 ^ uVar10 + uVar21;
    uVar2 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar3 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
    uVar20 = uVar1 + uVar20;
    iVar7 = iVar7 + -1;
    uVar22 = uVar2 + uVar22;
    uVar23 = uVar3 + uVar23;
    uVar16 = uVar20 ^ uVar18;
    uVar12 = uVar22 ^ uVar17;
    uVar11 = uVar23 ^ uVar19;
    uVar6 = uVar9 + uVar6;
    uVar4 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar16 = uVar6 ^ uVar21;
    uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar15 = uVar4 + uVar15 + uVar18;
    uVar14 = uVar12 + uVar14 + uVar17;
    uVar13 = uVar11 + uVar13 + uVar19;
    uVar10 = uVar16 + uVar10 + uVar21;
    uVar1 = uVar15 ^ uVar1;
    uVar2 = uVar14 ^ uVar2;
    uVar3 = uVar13 ^ uVar3;
    uVar19 = uVar1 >> 0x18 | uVar1 << 8;
    uVar9 = uVar10 ^ uVar9;
    uVar21 = uVar2 >> 0x18 | uVar2 << 8;
    uVar18 = uVar3 >> 0x18 | uVar3 << 8;
    uVar17 = uVar9 >> 0x18 | uVar9 << 8;
    uVar20 = uVar19 + uVar20;
    uVar22 = uVar21 + uVar22;
    uVar23 = uVar18 + uVar23;
    uVar4 = uVar20 ^ uVar4;
    uVar12 = uVar22 ^ uVar12;
    uVar11 = uVar23 ^ uVar11;
    uVar6 = uVar17 + uVar6;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar11 = uVar11 >> 0x19 | uVar11 << 7;
    uVar16 = uVar6 ^ uVar16;
    uVar9 = uVar4 >> 0x19 | uVar4 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar15 = uVar12 + uVar15;
    uVar14 = uVar11 + uVar14;
    uVar13 = uVar16 + uVar13;
    uVar10 = uVar10 + uVar9;
    uVar17 = uVar17 ^ uVar15;
    uVar19 = uVar14 ^ uVar19;
    uVar21 = uVar13 ^ uVar21;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar18 = uVar10 ^ uVar18;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar23 = uVar17 + uVar23;
    uVar6 = uVar19 + uVar6;
    uVar20 = uVar21 + uVar20;
    uVar12 = uVar23 ^ uVar12;
    uVar11 = uVar6 ^ uVar11;
    uVar22 = uVar18 + uVar22;
    uVar16 = uVar20 ^ uVar16;
    uVar1 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar2 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar9 = uVar22 ^ uVar9;
    uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar4 = uVar9 >> 0x14 | uVar9 << 0xc;
    uVar15 = uVar1 + uVar15;
    uVar14 = uVar2 + uVar14;
    uVar13 = uVar3 + uVar13;
    uVar10 = uVar4 + uVar10;
    uVar17 = uVar15 ^ uVar17;
    uVar19 = uVar14 ^ uVar19;
    uVar21 = uVar13 ^ uVar21;
    uVar9 = uVar17 >> 0x18 | uVar17 << 8;
    uVar18 = uVar10 ^ uVar18;
    uVar16 = uVar19 >> 0x18 | uVar19 << 8;
    uVar12 = uVar21 >> 0x18 | uVar21 << 8;
    uVar11 = uVar18 >> 0x18 | uVar18 << 8;
    uVar23 = uVar9 + uVar23;
    uVar6 = uVar16 + uVar6;
    uVar20 = uVar12 + uVar20;
    uVar1 = uVar23 ^ uVar1;
    uVar2 = uVar6 ^ uVar2;
    uVar22 = uVar11 + uVar22;
    uVar3 = uVar20 ^ uVar3;
    uVar19 = uVar2 >> 0x19 | uVar2 << 7;
    uVar4 = uVar22 ^ uVar4;
    uVar17 = uVar1 >> 0x19 | uVar1 << 7;
    uVar21 = uVar3 >> 0x19 | uVar3 << 7;
    uVar18 = uVar4 >> 0x19 | uVar4 << 7;
  } while (iVar7 != 0);
  iVar7 = uVar15 + 0x61707865;
  auVar24[4] = (char)iVar7;
  auVar24._0_4_ = iVar7;
  auVar24[5] = (char)((uint)iVar7 >> 8);
  auVar24[6] = (char)((uint)iVar7 >> 0x10);
  auVar24[7] = (char)((uint)iVar7 >> 0x18);
  auVar24._8_4_ = iVar7;
  auVar24._12_4_ = iVar7;
  auVar24 = NEON_ushl(auVar24,ZEXT816(0xffffffe8fffffff0),4);
  local_70 = CONCAT13(auVar24[4],CONCAT12(auVar24[0],(short)iVar7)) ^ 0xb018392d;
  FUN_0041475c(param_1,0xffffd8ee,&local_70);
  uVar8 = 0xffffffff;
  iVar7 = FUN_00412de0(param_1,0xffffffff);
  if (iVar7 == 8) {
    uVar8 = FUN_00413828(param_1,0xffffffff);
  }
  FUN_004127dc(param_1,0xfffffffe);
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

