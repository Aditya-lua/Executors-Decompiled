// function: FUN_00321ae4
// address: 0x321ae4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


float FUN_00321ae4(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  double dVar7;
  int iVar8;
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
  uint uVar24;
  ulong local_90 [2];
  long local_80;
  
  lVar6 = tpidr_el0;
  local_80 = *(long *)(lVar6 + 0x28);
  iVar8 = FUN_00412de0(param_1,3);
  if ((iVar8 == 8) || (iVar8 = FUN_00412de0(param_1,3), iVar8 == 4)) {
    FUN_0041475c(param_1,3,&DAT_0014bc6e);
    dVar7 = (double)FUN_0041325c(param_1,0xffffffff,0);
    FUN_004127dc(param_1,0xfffffffe);
    FUN_0041475c(param_1,3,&DAT_0015294e);
    FUN_0041325c(param_1,0xffffffff,0);
    FUN_004127dc(param_1,0xfffffffe);
    if (*(long *)(lVar6 + 0x28) == local_80) {
      return (float)dVar7;
    }
  }
  else {
    uVar17 = 0;
    uVar20 = 0x1238e50e;
    uVar19 = 0x4bee3988;
    uVar16 = 0x79622d32;
    uVar18 = 0xbbe22926;
    uVar24 = 0x61707865;
    uVar21 = 0x93ad20e9;
    uVar22 = 0xc25665ba;
    uVar9 = 0x754a8186;
    uVar23 = 0xf4dac623;
    uVar10 = 0x7b03ee4a;
    uVar11 = 0xcd;
    uVar12 = 0x6b206574;
    uVar13 = 0x427f12dd;
    uVar14 = 0x8b13210f;
    iVar8 = 10;
    uVar15 = 0x3320646e;
    do {
      uVar17 = uVar17 ^ uVar24 + uVar18;
      uVar14 = uVar14 ^ uVar15 + uVar19;
      uVar13 = uVar13 ^ uVar16 + uVar20;
      uVar2 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar11 = uVar11 ^ uVar12 + uVar21;
      uVar3 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar4 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar22 = uVar2 + uVar22;
      iVar8 = iVar8 + -1;
      uVar10 = uVar3 + uVar10;
      uVar9 = uVar4 + uVar9;
      uVar17 = uVar22 ^ uVar18;
      uVar14 = uVar10 ^ uVar19;
      uVar13 = uVar9 ^ uVar20;
      uVar23 = uVar11 + uVar23;
      uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar17 = uVar23 ^ uVar21;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar24 = uVar5 + uVar24 + uVar18;
      uVar15 = uVar14 + uVar15 + uVar19;
      uVar16 = uVar13 + uVar16 + uVar20;
      uVar12 = uVar17 + uVar12 + uVar21;
      uVar2 = uVar24 ^ uVar2;
      uVar3 = uVar15 ^ uVar3;
      uVar4 = uVar16 ^ uVar4;
      uVar18 = uVar2 >> 0x18 | uVar2 << 8;
      uVar11 = uVar12 ^ uVar11;
      uVar20 = uVar3 >> 0x18 | uVar3 << 8;
      uVar21 = uVar4 >> 0x18 | uVar4 << 8;
      uVar19 = uVar11 >> 0x18 | uVar11 << 8;
      uVar22 = uVar18 + uVar22;
      uVar10 = uVar20 + uVar10;
      uVar9 = uVar21 + uVar9;
      uVar5 = uVar22 ^ uVar5;
      uVar14 = uVar10 ^ uVar14;
      uVar13 = uVar9 ^ uVar13;
      uVar23 = uVar19 + uVar23;
      uVar14 = uVar14 >> 0x19 | uVar14 << 7;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar17 = uVar23 ^ uVar17;
      uVar11 = uVar5 >> 0x19 | uVar5 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar24 = uVar14 + uVar24;
      uVar15 = uVar13 + uVar15;
      uVar16 = uVar17 + uVar16;
      uVar12 = uVar12 + uVar11;
      uVar19 = uVar19 ^ uVar24;
      uVar18 = uVar15 ^ uVar18;
      uVar20 = uVar16 ^ uVar20;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar21 = uVar12 ^ uVar21;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar9 = uVar19 + uVar9;
      uVar23 = uVar18 + uVar23;
      uVar22 = uVar20 + uVar22;
      uVar14 = uVar9 ^ uVar14;
      uVar10 = uVar21 + uVar10;
      uVar13 = uVar23 ^ uVar13;
      uVar17 = uVar22 ^ uVar17;
      uVar2 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar11 = uVar10 ^ uVar11;
      uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar5 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar24 = uVar2 + uVar24;
      uVar15 = uVar3 + uVar15;
      uVar16 = uVar4 + uVar16;
      uVar12 = uVar5 + uVar12;
      uVar19 = uVar24 ^ uVar19;
      uVar18 = uVar15 ^ uVar18;
      uVar20 = uVar16 ^ uVar20;
      uVar11 = uVar19 >> 0x18 | uVar19 << 8;
      uVar21 = uVar12 ^ uVar21;
      uVar17 = uVar18 >> 0x18 | uVar18 << 8;
      uVar14 = uVar20 >> 0x18 | uVar20 << 8;
      uVar13 = uVar21 >> 0x18 | uVar21 << 8;
      uVar9 = uVar11 + uVar9;
      uVar23 = uVar17 + uVar23;
      uVar22 = uVar14 + uVar22;
      uVar2 = uVar9 ^ uVar2;
      uVar10 = uVar13 + uVar10;
      uVar3 = uVar23 ^ uVar3;
      uVar4 = uVar22 ^ uVar4;
      uVar19 = uVar2 >> 0x19 | uVar2 << 7;
      uVar5 = uVar10 ^ uVar5;
      uVar20 = uVar3 >> 0x19 | uVar3 << 7;
      uVar21 = uVar4 >> 0x19 | uVar4 << 7;
      uVar18 = uVar5 >> 0x19 | uVar5 << 7;
    } while (iVar8 != 0);
    iVar8 = uVar24 + 0x61707865;
    iVar1 = uVar15 + 0x3320646e;
    local_90[0] = (ulong)(CONCAT16((char)((uint)iVar1 >> 0x10),
                                   CONCAT15((char)((uint)iVar1 >> 8),
                                            (int5)CONCAT44((int)(CONCAT35(0x4ee2,(uint5)(byte)iVar1
                                                                                 << 0x20) >> 0x20),
                                                           CONCAT13((char)((uint)iVar8 >> 0x18),
                                                                    (int3)CONCAT62((int6)(CONCAT53(
                                                  0x4ee2ce72,
                                                  (uint3)(byte)((uint)iVar8 >> 0x10) << 0x10) >>
                                                  0x10),(short)iVar8))))) ^ 0xce007bbc9e) ^
                  0x4ee20072000000;
    if (*(long *)(lVar6 + 0x28) == local_80) {
      FUN_0041643c(param_1,3,local_90);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

