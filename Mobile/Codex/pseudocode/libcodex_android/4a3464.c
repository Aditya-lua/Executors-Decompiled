// function: FUN_004a3464
// address: 0x4a3464
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a3464(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint5 uVar7;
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
  undefined1 auVar25 [16];
  uint5 uStack_80;
  uint3 local_7b;
  uint uStack_78;
  undefined1 uStack_74;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar16 = 0xbbe22926;
  uVar17 = 0x4bee3988;
  uVar18 = 0x1238e50e;
  uVar15 = 0;
  uVar20 = 0x93ad20e9;
  uVar19 = 0xc25665ba;
  uVar10 = 0x754a8186;
  uVar21 = 0x7b03ee4a;
  uVar9 = 0xf4dac623;
  uStack_74 = 0;
  uVar11 = 0x4e;
  uVar12 = 0x6b206574;
  uVar13 = 0x71b4e027;
  uVar22 = 0x66b03bc;
  iVar8 = 10;
  uVar23 = 0x61707865;
  uVar14 = 0x3320646e;
  uVar24 = 0x79622d32;
  do {
    uVar15 = uVar15 ^ uVar23 + uVar16;
    uVar22 = uVar22 ^ uVar14 + uVar17;
    uVar13 = uVar13 ^ uVar24 + uVar18;
    uVar2 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar11 = uVar11 ^ uVar12 + uVar20;
    uVar3 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar4 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar19 = uVar2 + uVar19;
    iVar8 = iVar8 + -1;
    uVar21 = uVar3 + uVar21;
    uVar10 = uVar4 + uVar10;
    uVar15 = uVar19 ^ uVar16;
    uVar22 = uVar21 ^ uVar17;
    uVar13 = uVar10 ^ uVar18;
    uVar9 = uVar11 + uVar9;
    uVar5 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar15 = uVar9 ^ uVar20;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar23 = uVar5 + uVar23 + uVar16;
    uVar14 = uVar22 + uVar14 + uVar17;
    uVar24 = uVar13 + uVar24 + uVar18;
    uVar12 = uVar15 + uVar12 + uVar20;
    uVar2 = uVar23 ^ uVar2;
    uVar3 = uVar14 ^ uVar3;
    uVar4 = uVar24 ^ uVar4;
    uVar20 = uVar2 >> 0x18 | uVar2 << 8;
    uVar11 = uVar12 ^ uVar11;
    uVar17 = uVar3 >> 0x18 | uVar3 << 8;
    uVar18 = uVar4 >> 0x18 | uVar4 << 8;
    uVar11 = uVar11 >> 0x18 | uVar11 << 8;
    uVar19 = uVar20 + uVar19;
    uVar21 = uVar17 + uVar21;
    uVar10 = uVar18 + uVar10;
    uVar5 = uVar19 ^ uVar5;
    uVar22 = uVar21 ^ uVar22;
    uVar13 = uVar10 ^ uVar13;
    uVar9 = uVar11 + uVar9;
    uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar15 = uVar9 ^ uVar15;
    uVar16 = uVar5 >> 0x19 | uVar5 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar23 = uVar22 + uVar23;
    uVar14 = uVar13 + uVar14;
    uVar24 = uVar15 + uVar24;
    uVar12 = uVar12 + uVar16;
    uVar11 = uVar11 ^ uVar23;
    uVar20 = uVar14 ^ uVar20;
    uVar17 = uVar24 ^ uVar17;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar18 = uVar12 ^ uVar18;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar10 = uVar11 + uVar10;
    uVar9 = uVar20 + uVar9;
    uVar19 = uVar17 + uVar19;
    uVar22 = uVar10 ^ uVar22;
    uVar21 = uVar18 + uVar21;
    uVar13 = uVar9 ^ uVar13;
    uVar15 = uVar19 ^ uVar15;
    uVar2 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar16 = uVar21 ^ uVar16;
    uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar23 = uVar2 + uVar23;
    uVar14 = uVar3 + uVar14;
    uVar24 = uVar4 + uVar24;
    uVar12 = uVar16 + uVar12;
    uVar11 = uVar23 ^ uVar11;
    uVar20 = uVar14 ^ uVar20;
    uVar17 = uVar24 ^ uVar17;
    uVar11 = uVar11 >> 0x18 | uVar11 << 8;
    uVar18 = uVar12 ^ uVar18;
    uVar15 = uVar20 >> 0x18 | uVar20 << 8;
    uVar22 = uVar17 >> 0x18 | uVar17 << 8;
    uVar13 = uVar18 >> 0x18 | uVar18 << 8;
    uVar10 = uVar11 + uVar10;
    uVar9 = uVar15 + uVar9;
    uVar19 = uVar22 + uVar19;
    uVar2 = uVar10 ^ uVar2;
    uVar21 = uVar13 + uVar21;
    uVar3 = uVar9 ^ uVar3;
    uVar4 = uVar19 ^ uVar4;
    uVar17 = uVar2 >> 0x19 | uVar2 << 7;
    uVar16 = uVar21 ^ uVar16;
    uVar18 = uVar3 >> 0x19 | uVar3 << 7;
    uVar20 = uVar4 >> 0x19 | uVar4 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
  } while (iVar8 != 0);
  iVar8 = uVar24 + 0x79622d32;
  iVar1 = uVar14 + 0x3320646e;
  auVar25[4] = (char)iVar8;
  auVar25._0_4_ = iVar8;
  auVar25[5] = (char)((uint)iVar8 >> 8);
  auVar25[6] = (char)((uint)iVar8 >> 0x10);
  auVar25[7] = (char)((uint)iVar8 >> 0x18);
  auVar25._8_4_ = iVar8;
  auVar25._12_4_ = iVar8;
  auVar25 = NEON_ushl(auVar25,ZEXT816(0xffffffe8fffffff0),4);
  uVar7 = CONCAT14((char)iVar1,uVar23 + 0x61707865);
  uStack_80 = uVar7 ^ 0xfffe07a53a;
  local_7b = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                              CONCAT16((char)((uint)iVar1 >> 0x10),
                                       CONCAT15((char)((uint)iVar1 >> 8),uVar7))) >> 0x28) ^
             0x2895fd;
  uStack_78 = CONCAT13(auVar25[4],CONCAT12(auVar25[0],(short)iVar8)) ^ 0x87029871;
  FUN_004aa99c(param_1,1,&uStack_80);
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

