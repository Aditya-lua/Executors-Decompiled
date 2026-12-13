// function: FUN_002a2394
// address: 0x2a2394
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002a2394(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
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
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 auVar23 [16];
  uint uStack_80;
  byte bStack_7c;
  byte bStack_7b;
  undefined1 uStack_7a;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  FUN_00414514(param_1,&DAT_00881241,0);
  FUN_00414aa8(param_1,0xffffd8f0);
  iVar6 = FUN_00412de0(param_1,0xffffffff);
  if (iVar6 != 6) {
    uVar19 = 0x7b03ee4a;
    uVar16 = 0x754a8186;
    uVar17 = 0xf4dac623;
    uVar21 = 0x4bee3988;
    uVar18 = 0xc25665ba;
    uVar15 = 0xbbe22926;
    uVar22 = 0x1238e50e;
    uVar20 = 0x93ad20e9;
    FUN_004127dc(param_1,0xfffffffe);
    FUN_00414cd8(param_1,0,0);
    FUN_00414cd8(param_1,0,0);
    uStack_7a = 0;
    uVar8 = 0;
    uVar7 = 0x54;
    uVar9 = 0x6b206574;
    uVar10 = 0xff0bc290;
    uVar13 = 0x79622d32;
    uVar12 = 0x390aeaa8;
    iVar6 = 10;
    uVar14 = 0x61707865;
    uVar11 = 0x3320646e;
    do {
      uVar8 = uVar8 ^ uVar14 + uVar15;
      uVar12 = uVar12 ^ uVar11 + uVar21;
      uVar10 = uVar10 ^ uVar13 + uVar22;
      uVar1 = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar7 = uVar7 ^ uVar9 + uVar20;
      uVar2 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar3 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
      uVar18 = uVar1 + uVar18;
      iVar6 = iVar6 + -1;
      uVar19 = uVar2 + uVar19;
      uVar16 = uVar3 + uVar16;
      uVar8 = uVar18 ^ uVar15;
      uVar17 = uVar7 + uVar17;
      uVar12 = uVar19 ^ uVar21;
      uVar10 = uVar16 ^ uVar22;
      uVar4 = uVar8 >> 0x14 | uVar8 << 0xc;
      uVar8 = uVar17 ^ uVar20;
      uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
      uVar8 = uVar8 >> 0x14 | uVar8 << 0xc;
      uVar11 = uVar12 + uVar11 + uVar21;
      uVar14 = uVar4 + uVar14 + uVar15;
      uVar13 = uVar10 + uVar13 + uVar22;
      uVar9 = uVar8 + uVar9 + uVar20;
      uVar2 = uVar11 ^ uVar2;
      uVar3 = uVar13 ^ uVar3;
      uVar7 = uVar9 ^ uVar7;
      uVar1 = uVar14 ^ uVar1;
      uVar22 = uVar2 >> 0x18 | uVar2 << 8;
      uVar21 = uVar3 >> 0x18 | uVar3 << 8;
      uVar7 = uVar7 >> 0x18 | uVar7 << 8;
      uVar20 = uVar1 >> 0x18 | uVar1 << 8;
      uVar19 = uVar22 + uVar19;
      uVar16 = uVar21 + uVar16;
      uVar17 = uVar7 + uVar17;
      uVar18 = uVar20 + uVar18;
      uVar12 = uVar19 ^ uVar12;
      uVar8 = uVar17 ^ uVar8;
      uVar4 = uVar18 ^ uVar4;
      uVar10 = uVar16 ^ uVar10;
      uVar12 = uVar12 >> 0x19 | uVar12 << 7;
      uVar8 = uVar8 >> 0x19 | uVar8 << 7;
      uVar10 = uVar10 >> 0x19 | uVar10 << 7;
      uVar15 = uVar4 >> 0x19 | uVar4 << 7;
      uVar14 = uVar12 + uVar14;
      uVar13 = uVar8 + uVar13;
      uVar11 = uVar10 + uVar11;
      uVar9 = uVar9 + uVar15;
      uVar7 = uVar7 ^ uVar14;
      uVar22 = uVar13 ^ uVar22;
      uVar20 = uVar11 ^ uVar20;
      uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
      uVar21 = uVar9 ^ uVar21;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar16 = uVar7 + uVar16;
      uVar18 = uVar22 + uVar18;
      uVar17 = uVar20 + uVar17;
      uVar12 = uVar16 ^ uVar12;
      uVar8 = uVar18 ^ uVar8;
      uVar19 = uVar21 + uVar19;
      uVar10 = uVar17 ^ uVar10;
      uVar2 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar15 = uVar19 ^ uVar15;
      uVar3 = uVar8 >> 0x14 | uVar8 << 0xc;
      uVar1 = uVar10 >> 0x14 | uVar10 << 0xc;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar14 = uVar2 + uVar14;
      uVar13 = uVar3 + uVar13;
      uVar11 = uVar1 + uVar11;
      uVar7 = uVar14 ^ uVar7;
      uVar9 = uVar15 + uVar9;
      uVar22 = uVar13 ^ uVar22;
      uVar20 = uVar11 ^ uVar20;
      uVar7 = uVar7 >> 0x18 | uVar7 << 8;
      uVar21 = uVar9 ^ uVar21;
      uVar12 = uVar22 >> 0x18 | uVar22 << 8;
      uVar8 = uVar20 >> 0x18 | uVar20 << 8;
      uVar10 = uVar21 >> 0x18 | uVar21 << 8;
      uVar16 = uVar7 + uVar16;
      uVar18 = uVar12 + uVar18;
      uVar17 = uVar8 + uVar17;
      uVar2 = uVar16 ^ uVar2;
      uVar3 = uVar18 ^ uVar3;
      uVar19 = uVar10 + uVar19;
      uVar1 = uVar17 ^ uVar1;
      uVar21 = uVar2 >> 0x19 | uVar2 << 7;
      uVar15 = uVar19 ^ uVar15;
      uVar22 = uVar1 >> 0x19 | uVar1 << 7;
      uVar20 = uVar3 >> 0x19 | uVar3 << 7;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    } while (iVar6 != 0);
    iVar6 = uVar14 + 0x61707865;
    auVar23[4] = (char)iVar6;
    auVar23._0_4_ = iVar6;
    auVar23[5] = (char)((uint)iVar6 >> 8);
    auVar23[6] = (char)((uint)iVar6 >> 0x10);
    auVar23[7] = (char)((uint)iVar6 >> 0x18);
    auVar23._8_4_ = iVar6;
    auVar23._12_4_ = iVar6;
    auVar23 = NEON_ushl(auVar23,ZEXT816(0xffffffe8fffffff0),4);
    bStack_7c = (byte)(uVar11 + 0x3320646e) ^ 0xb0;
    bStack_7b = (byte)(uVar11 + 0x3320646e >> 8) ^ 0xa7;
    uStack_80 = CONCAT13(auVar23[4],CONCAT12(auVar23[0],(short)iVar6)) ^ 0x9dc447a;
    FUN_00413ef4(param_1,&uStack_80);
    FUN_00413ef4(param_1,&DAT_0014ec6d);
    FUN_004153c0(param_1,0xfffffffd);
    FUN_00415594(param_1,0xfffffffe);
    FUN_00414514(param_1,&DAT_00881241,0);
    FUN_00412c70(param_1,0xfffffffe);
    FUN_004153c0(param_1,0xffffd8f0);
  }
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

