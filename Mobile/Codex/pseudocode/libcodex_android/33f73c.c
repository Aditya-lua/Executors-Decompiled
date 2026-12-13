// function: FUN_0033f73c
// address: 0x33f73c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0033f73c(undefined8 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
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
  uint uStack_70;
  byte bStack_6c;
  byte bStack_6b;
  undefined1 uStack_6a;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar18 = 0xbbe22926;
  uVar17 = 0x4bee3988;
  uVar19 = 0x1238e50e;
  uVar16 = 0;
  uVar20 = 0x93ad20e9;
  uVar21 = 0xc25665ba;
  uVar22 = 0x7b03ee4a;
  uVar6 = 0x754a8186;
  uVar9 = 0xf4dac623;
  uStack_6a = 0;
  uVar10 = 0x2e;
  uVar11 = 0x6b206574;
  uVar12 = 0xe246b9bf;
  uVar15 = 0x79622d32;
  uVar13 = 0x47cd091;
  iVar7 = 10;
  uVar23 = 0x61707865;
  uVar14 = 0x3320646e;
  do {
    uVar16 = uVar16 ^ uVar23 + uVar18;
    uVar13 = uVar13 ^ uVar14 + uVar17;
    uVar12 = uVar12 ^ uVar15 + uVar19;
    uVar1 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar10 = uVar10 ^ uVar11 + uVar20;
    uVar2 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar3 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar21 = uVar1 + uVar21;
    iVar7 = iVar7 + -1;
    uVar22 = uVar2 + uVar22;
    uVar6 = uVar3 + uVar6;
    uVar16 = uVar21 ^ uVar18;
    uVar13 = uVar22 ^ uVar17;
    uVar12 = uVar6 ^ uVar19;
    uVar9 = uVar10 + uVar9;
    uVar4 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar16 = uVar9 ^ uVar20;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar23 = uVar4 + uVar23 + uVar18;
    uVar14 = uVar13 + uVar14 + uVar17;
    uVar15 = uVar12 + uVar15 + uVar19;
    uVar11 = uVar16 + uVar11 + uVar20;
    uVar1 = uVar23 ^ uVar1;
    uVar2 = uVar14 ^ uVar2;
    uVar3 = uVar15 ^ uVar3;
    uVar19 = uVar1 >> 0x18 | uVar1 << 8;
    uVar10 = uVar11 ^ uVar10;
    uVar20 = uVar2 >> 0x18 | uVar2 << 8;
    uVar18 = uVar3 >> 0x18 | uVar3 << 8;
    uVar17 = uVar10 >> 0x18 | uVar10 << 8;
    uVar21 = uVar19 + uVar21;
    uVar22 = uVar20 + uVar22;
    uVar6 = uVar18 + uVar6;
    uVar4 = uVar21 ^ uVar4;
    uVar13 = uVar22 ^ uVar13;
    uVar12 = uVar6 ^ uVar12;
    uVar9 = uVar17 + uVar9;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar16 = uVar9 ^ uVar16;
    uVar10 = uVar4 >> 0x19 | uVar4 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar23 = uVar13 + uVar23;
    uVar14 = uVar12 + uVar14;
    uVar15 = uVar16 + uVar15;
    uVar11 = uVar11 + uVar10;
    uVar17 = uVar17 ^ uVar23;
    uVar19 = uVar14 ^ uVar19;
    uVar20 = uVar15 ^ uVar20;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar18 = uVar11 ^ uVar18;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar6 = uVar17 + uVar6;
    uVar9 = uVar19 + uVar9;
    uVar21 = uVar20 + uVar21;
    uVar13 = uVar6 ^ uVar13;
    uVar12 = uVar9 ^ uVar12;
    uVar22 = uVar18 + uVar22;
    uVar16 = uVar21 ^ uVar16;
    uVar1 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar2 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar10 = uVar22 ^ uVar10;
    uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar4 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar23 = uVar1 + uVar23;
    uVar14 = uVar2 + uVar14;
    uVar15 = uVar3 + uVar15;
    uVar11 = uVar4 + uVar11;
    uVar17 = uVar23 ^ uVar17;
    uVar19 = uVar14 ^ uVar19;
    uVar20 = uVar15 ^ uVar20;
    uVar10 = uVar17 >> 0x18 | uVar17 << 8;
    uVar18 = uVar11 ^ uVar18;
    uVar16 = uVar19 >> 0x18 | uVar19 << 8;
    uVar13 = uVar20 >> 0x18 | uVar20 << 8;
    uVar12 = uVar18 >> 0x18 | uVar18 << 8;
    uVar6 = uVar10 + uVar6;
    uVar9 = uVar16 + uVar9;
    uVar21 = uVar13 + uVar21;
    uVar1 = uVar6 ^ uVar1;
    uVar2 = uVar9 ^ uVar2;
    uVar22 = uVar12 + uVar22;
    uVar3 = uVar21 ^ uVar3;
    uVar19 = uVar2 >> 0x19 | uVar2 << 7;
    uVar4 = uVar22 ^ uVar4;
    uVar17 = uVar1 >> 0x19 | uVar1 << 7;
    uVar20 = uVar3 >> 0x19 | uVar3 << 7;
    uVar18 = uVar4 >> 0x19 | uVar4 << 7;
  } while (iVar7 != 0);
  iVar7 = uVar23 + 0x61707865;
  auVar24[4] = (char)iVar7;
  auVar24._0_4_ = iVar7;
  auVar24[5] = (char)((uint)iVar7 >> 8);
  auVar24[6] = (char)((uint)iVar7 >> 0x10);
  auVar24[7] = (char)((uint)iVar7 >> 0x18);
  auVar24._8_4_ = iVar7;
  auVar24._12_4_ = iVar7;
  auVar24 = NEON_ushl(auVar24,ZEXT816(0xffffffe8fffffff0),4);
  bStack_6c = (byte)(uVar14 + 0x3320646e) ^ 10;
  bStack_6b = (byte)(uVar14 + 0x3320646e >> 8) ^ 0x79;
  uStack_70 = CONCAT13(auVar24[4],CONCAT12(auVar24[0],(short)iVar7)) ^ 0x4b742e8d;
  iVar7 = FUN_00416ad0(param_1,param_2,&uStack_70);
  if (iVar7 != 0) {
    lVar8 = FUN_004134b4(param_1,0xffffffff,0);
    FUN_004127dc(param_1,0xfffffffe);
    if (lVar8 != 0) goto LAB_00340354;
  }
  lVar8 = FUN_00416b4c(param_1,param_2);
LAB_00340354:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar8);
  }
  return;
}

