// function: FUN_003209f0
// address: 0x3209f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


float FUN_003209f0(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  double dVar6;
  int iVar7;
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
  uint uVar23;
  byte local_a0;
  byte local_9f;
  byte local_9e;
  byte local_9d;
  byte bStack_9c;
  byte bStack_9b;
  undefined1 uStack_9a;
  long local_90;
  
  lVar5 = tpidr_el0;
  local_90 = *(long *)(lVar5 + 0x28);
  iVar7 = FUN_00412de0(param_1,3);
  if (iVar7 == 8) {
    FUN_0041475c(param_1,3,&DAT_0014f3dd);
    dVar6 = (double)FUN_0041325c(param_1,0xffffffff,0);
    FUN_004127dc(param_1,0xfffffffe);
    FUN_0041475c(param_1,3,&DAT_0015294c);
    FUN_0041325c(param_1,0xffffffff,0);
    FUN_004127dc(param_1,0xfffffffe);
    FUN_0041475c(param_1,3,&DAT_001540a1);
    FUN_0041325c(param_1,0xffffffff,0);
    FUN_004127dc(param_1,0xfffffffe);
    if (*(long *)(lVar5 + 0x28) == local_90) {
      return (float)dVar6;
    }
  }
  else {
    uVar16 = 0;
    uVar17 = 0xc25665ba;
    uVar18 = 0x7b03ee4a;
    uVar9 = 0x754a8186;
    uVar10 = 0xf4dac623;
    uVar20 = 0xbbe22926;
    uVar19 = 0x4bee3988;
    uVar21 = 0x1238e50e;
    uStack_9a = 0;
    uVar11 = 0x6b206574;
    uVar12 = 0xd056ee7b;
    uVar15 = 0x79622d32;
    uVar13 = 0xce33edad;
    uVar23 = 0x61707865;
    uVar14 = 0x3320646e;
    uVar8 = 0x93ad20e9;
    uVar22 = 0xcc;
    iVar7 = 10;
    do {
      uVar16 = uVar16 ^ uVar23 + uVar20;
      uVar13 = uVar13 ^ uVar14 + uVar19;
      uVar12 = uVar12 ^ uVar15 + uVar21;
      uVar1 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar22 = uVar22 ^ uVar11 + uVar8;
      uVar2 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar3 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar17 = uVar1 + uVar17;
      iVar7 = iVar7 + -1;
      uVar18 = uVar2 + uVar18;
      uVar9 = uVar3 + uVar9;
      uVar16 = uVar17 ^ uVar20;
      uVar13 = uVar18 ^ uVar19;
      uVar10 = uVar22 + uVar10;
      uVar12 = uVar9 ^ uVar21;
      uVar4 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar16 = uVar10 ^ uVar8;
      uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar23 = uVar4 + uVar23 + uVar20;
      uVar14 = uVar13 + uVar14 + uVar19;
      uVar15 = uVar12 + uVar15 + uVar21;
      uVar11 = uVar16 + uVar11 + uVar8;
      uVar1 = uVar23 ^ uVar1;
      uVar2 = uVar14 ^ uVar2;
      uVar3 = uVar15 ^ uVar3;
      uVar19 = uVar1 >> 0x18 | uVar1 << 8;
      uVar22 = uVar11 ^ uVar22;
      uVar21 = uVar2 >> 0x18 | uVar2 << 8;
      uVar8 = uVar3 >> 0x18 | uVar3 << 8;
      uVar20 = uVar22 >> 0x18 | uVar22 << 8;
      uVar17 = uVar19 + uVar17;
      uVar18 = uVar21 + uVar18;
      uVar9 = uVar8 + uVar9;
      uVar4 = uVar17 ^ uVar4;
      uVar13 = uVar18 ^ uVar13;
      uVar10 = uVar20 + uVar10;
      uVar12 = uVar9 ^ uVar12;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar16 = uVar10 ^ uVar16;
      uVar12 = uVar12 >> 0x19 | uVar12 << 7;
      uVar22 = uVar4 >> 0x19 | uVar4 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar23 = uVar13 + uVar23;
      uVar14 = uVar12 + uVar14;
      uVar15 = uVar16 + uVar15;
      uVar11 = uVar11 + uVar22;
      uVar20 = uVar20 ^ uVar23;
      uVar19 = uVar14 ^ uVar19;
      uVar21 = uVar15 ^ uVar21;
      uVar8 = uVar11 ^ uVar8;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar9 = uVar20 + uVar9;
      uVar10 = uVar19 + uVar10;
      uVar17 = uVar21 + uVar17;
      uVar18 = uVar8 + uVar18;
      uVar13 = uVar9 ^ uVar13;
      uVar12 = uVar10 ^ uVar12;
      uVar16 = uVar17 ^ uVar16;
      uVar22 = uVar18 ^ uVar22;
      uVar1 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar2 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar4 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar23 = uVar1 + uVar23;
      uVar14 = uVar2 + uVar14;
      uVar15 = uVar3 + uVar15;
      uVar11 = uVar4 + uVar11;
      uVar20 = uVar23 ^ uVar20;
      uVar19 = uVar14 ^ uVar19;
      uVar21 = uVar15 ^ uVar21;
      uVar8 = uVar11 ^ uVar8;
      uVar22 = uVar20 >> 0x18 | uVar20 << 8;
      uVar16 = uVar19 >> 0x18 | uVar19 << 8;
      uVar13 = uVar21 >> 0x18 | uVar21 << 8;
      uVar12 = uVar8 >> 0x18 | uVar8 << 8;
      uVar9 = uVar22 + uVar9;
      uVar10 = uVar16 + uVar10;
      uVar17 = uVar13 + uVar17;
      uVar18 = uVar12 + uVar18;
      uVar1 = uVar9 ^ uVar1;
      uVar2 = uVar10 ^ uVar2;
      uVar3 = uVar17 ^ uVar3;
      uVar4 = uVar18 ^ uVar4;
      uVar19 = uVar1 >> 0x19 | uVar1 << 7;
      uVar21 = uVar2 >> 0x19 | uVar2 << 7;
      uVar8 = uVar3 >> 0x19 | uVar3 << 7;
      uVar20 = uVar4 >> 0x19 | uVar4 << 7;
    } while (iVar7 != 0);
    iVar7 = uVar23 + 0x61707865;
    local_9f = (byte)((uint)iVar7 >> 8) ^ 0x81;
    local_a0 = (byte)iVar7 ^ 0x2b;
    local_9e = (byte)((uint)iVar7 >> 0x10) ^ 0x23;
    local_9d = (byte)((uint)iVar7 >> 0x18) ^ 2;
    bStack_9c = (byte)(uVar14 + 0x646e) ^ 0x13;
    bStack_9b = (byte)(uVar14 + 0x646e >> 8) ^ 0x6f;
    if (*(long *)(lVar5 + 0x28) == local_90) {
      FUN_0041643c(param_1,3,&local_a0);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

