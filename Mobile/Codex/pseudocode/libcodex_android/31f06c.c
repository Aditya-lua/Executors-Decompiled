// function: FUN_0031f06c
// address: 0x31f06c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0031f06c(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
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
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 auVar23 [16];
  undefined8 local_78;
  ulong local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar15 = 0xbbe22926;
  uVar14 = 0x4bee3988;
  uVar17 = 0x1238e50e;
  uVar13 = 0;
  uVar18 = 0x93ad20e9;
  uVar16 = 0xc25665ba;
  uVar7 = 0x7b03ee4a;
  uVar20 = 0x754a8186;
  local_78 = *param_2;
  uVar6 = 0xf4dac623;
  uVar8 = 0xcd;
  uVar9 = 0x6b206574;
  uVar10 = 0x427f12dd;
  uVar21 = 0x79622d32;
  uVar12 = 0x8b13210f;
  iVar19 = 10;
  uVar22 = 0x61707865;
  uVar11 = 0x3320646e;
  do {
    uVar13 = uVar13 ^ uVar22 + uVar15;
    uVar12 = uVar12 ^ uVar11 + uVar14;
    uVar10 = uVar10 ^ uVar21 + uVar17;
    uVar1 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar8 = uVar8 ^ uVar9 + uVar18;
    uVar2 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar3 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    uVar16 = uVar1 + uVar16;
    iVar19 = iVar19 + -1;
    uVar7 = uVar2 + uVar7;
    uVar20 = uVar3 + uVar20;
    uVar13 = uVar16 ^ uVar15;
    uVar12 = uVar7 ^ uVar14;
    uVar10 = uVar20 ^ uVar17;
    uVar6 = uVar8 + uVar6;
    uVar4 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar13 = uVar6 ^ uVar18;
    uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar22 = uVar4 + uVar22 + uVar15;
    uVar11 = uVar12 + uVar11 + uVar14;
    uVar21 = uVar10 + uVar21 + uVar17;
    uVar9 = uVar13 + uVar9 + uVar18;
    uVar1 = uVar22 ^ uVar1;
    uVar2 = uVar11 ^ uVar2;
    uVar3 = uVar21 ^ uVar3;
    uVar17 = uVar1 >> 0x18 | uVar1 << 8;
    uVar8 = uVar9 ^ uVar8;
    uVar14 = uVar2 >> 0x18 | uVar2 << 8;
    uVar15 = uVar3 >> 0x18 | uVar3 << 8;
    uVar18 = uVar8 >> 0x18 | uVar8 << 8;
    uVar16 = uVar17 + uVar16;
    uVar7 = uVar14 + uVar7;
    uVar20 = uVar15 + uVar20;
    uVar4 = uVar16 ^ uVar4;
    uVar12 = uVar7 ^ uVar12;
    uVar10 = uVar20 ^ uVar10;
    uVar6 = uVar18 + uVar6;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar10 = uVar10 >> 0x19 | uVar10 << 7;
    uVar13 = uVar6 ^ uVar13;
    uVar8 = uVar4 >> 0x19 | uVar4 << 7;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar22 = uVar12 + uVar22;
    uVar11 = uVar10 + uVar11;
    uVar21 = uVar13 + uVar21;
    uVar9 = uVar9 + uVar8;
    uVar18 = uVar18 ^ uVar22;
    uVar17 = uVar11 ^ uVar17;
    uVar14 = uVar21 ^ uVar14;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar15 = uVar9 ^ uVar15;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar20 = uVar18 + uVar20;
    uVar6 = uVar17 + uVar6;
    uVar16 = uVar14 + uVar16;
    uVar12 = uVar20 ^ uVar12;
    uVar10 = uVar6 ^ uVar10;
    uVar7 = uVar15 + uVar7;
    uVar13 = uVar16 ^ uVar13;
    uVar1 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar2 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar8 = uVar7 ^ uVar8;
    uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar4 = uVar8 >> 0x14 | uVar8 << 0xc;
    uVar22 = uVar1 + uVar22;
    uVar11 = uVar2 + uVar11;
    uVar21 = uVar3 + uVar21;
    uVar9 = uVar4 + uVar9;
    uVar18 = uVar22 ^ uVar18;
    uVar17 = uVar11 ^ uVar17;
    uVar14 = uVar21 ^ uVar14;
    uVar8 = uVar18 >> 0x18 | uVar18 << 8;
    uVar15 = uVar9 ^ uVar15;
    uVar13 = uVar17 >> 0x18 | uVar17 << 8;
    uVar12 = uVar14 >> 0x18 | uVar14 << 8;
    uVar10 = uVar15 >> 0x18 | uVar15 << 8;
    uVar20 = uVar8 + uVar20;
    uVar6 = uVar13 + uVar6;
    uVar16 = uVar12 + uVar16;
    uVar1 = uVar20 ^ uVar1;
    uVar2 = uVar6 ^ uVar2;
    uVar7 = uVar10 + uVar7;
    uVar3 = uVar16 ^ uVar3;
    uVar17 = uVar2 >> 0x19 | uVar2 << 7;
    uVar4 = uVar7 ^ uVar4;
    uVar14 = uVar1 >> 0x19 | uVar1 << 7;
    uVar18 = uVar3 >> 0x19 | uVar3 << 7;
    uVar15 = uVar4 >> 0x19 | uVar4 << 7;
  } while (iVar19 != 0);
  iVar19 = uVar22 + 0x61707865;
  auVar23[4] = (char)iVar19;
  auVar23._0_4_ = iVar19;
  auVar23[5] = (char)((uint)iVar19 >> 8);
  auVar23[6] = (char)((uint)iVar19 >> 0x10);
  auVar23[7] = (char)((uint)iVar19 >> 0x18);
  auVar23._8_4_ = iVar19;
  auVar23._12_4_ = iVar19;
  auVar23 = NEON_ushl(auVar23,ZEXT816(0xffffffe8fffffff0),4);
  local_70 = (ulong)(CONCAT34((int3)uVar11 + 0x20646e,
                              CONCAT13(auVar23[4],CONCAT12(auVar23[0],(short)iVar19))) ^
                    0x4ee2ce00000000) ^ 0x727bbc9e;
  FUN_003208d0(param_1,&local_70,&local_78,2);
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

