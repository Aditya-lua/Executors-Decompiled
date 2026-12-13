// function: FUN_001f3b50
// address: 0x1f3b50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_001f3b50(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint5 uVar7;
  uint uVar8;
  int iVar9;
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
  uint5 uStack_80;
  uint local_7b;
  byte bStack_77;
  byte bStack_76;
  byte bStack_75;
  undefined1 uStack_74;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar17 = 0xbbe22926;
  uVar18 = 0x4bee3988;
  uVar20 = 0x93ad20e9;
  uVar19 = 0x1238e50e;
  uVar21 = 0xc25665ba;
  uVar8 = 0x7b03ee4a;
  uVar11 = 0x754a8186;
  uVar10 = 0xf4dac623;
  uStack_74 = 0;
  uVar16 = 0;
  uVar12 = 0x16;
  uVar13 = 0x6b206574;
  uVar14 = 0xbffa006f;
  uVar15 = 0x8a71d1b5;
  iVar9 = 10;
  uVar24 = 0x61707865;
  uVar23 = 0x3320646e;
  uVar22 = 0x79622d32;
  do {
    uVar16 = uVar16 ^ uVar24 + uVar17;
    uVar15 = uVar15 ^ uVar23 + uVar18;
    uVar14 = uVar14 ^ uVar22 + uVar19;
    uVar2 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar12 = uVar12 ^ uVar13 + uVar20;
    uVar3 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar4 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar21 = uVar2 + uVar21;
    iVar9 = iVar9 + -1;
    uVar8 = uVar3 + uVar8;
    uVar11 = uVar4 + uVar11;
    uVar16 = uVar21 ^ uVar17;
    uVar15 = uVar8 ^ uVar18;
    uVar14 = uVar11 ^ uVar19;
    uVar10 = uVar12 + uVar10;
    uVar5 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar16 = uVar10 ^ uVar20;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar24 = uVar5 + uVar24 + uVar17;
    uVar23 = uVar15 + uVar23 + uVar18;
    uVar22 = uVar14 + uVar22 + uVar19;
    uVar13 = uVar16 + uVar13 + uVar20;
    uVar2 = uVar24 ^ uVar2;
    uVar3 = uVar23 ^ uVar3;
    uVar4 = uVar22 ^ uVar4;
    uVar18 = uVar2 >> 0x18 | uVar2 << 8;
    uVar12 = uVar13 ^ uVar12;
    uVar19 = uVar3 >> 0x18 | uVar3 << 8;
    uVar20 = uVar4 >> 0x18 | uVar4 << 8;
    uVar12 = uVar12 >> 0x18 | uVar12 << 8;
    uVar21 = uVar18 + uVar21;
    uVar8 = uVar19 + uVar8;
    uVar11 = uVar20 + uVar11;
    uVar5 = uVar21 ^ uVar5;
    uVar15 = uVar8 ^ uVar15;
    uVar14 = uVar11 ^ uVar14;
    uVar10 = uVar12 + uVar10;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar16 = uVar10 ^ uVar16;
    uVar17 = uVar5 >> 0x19 | uVar5 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar24 = uVar15 + uVar24;
    uVar23 = uVar14 + uVar23;
    uVar22 = uVar16 + uVar22;
    uVar13 = uVar13 + uVar17;
    uVar12 = uVar12 ^ uVar24;
    uVar18 = uVar23 ^ uVar18;
    uVar19 = uVar22 ^ uVar19;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar20 = uVar13 ^ uVar20;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar11 = uVar12 + uVar11;
    uVar10 = uVar18 + uVar10;
    uVar21 = uVar19 + uVar21;
    uVar15 = uVar11 ^ uVar15;
    uVar8 = uVar20 + uVar8;
    uVar14 = uVar10 ^ uVar14;
    uVar16 = uVar21 ^ uVar16;
    uVar2 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar17 = uVar8 ^ uVar17;
    uVar3 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar4 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar24 = uVar2 + uVar24;
    uVar23 = uVar3 + uVar23;
    uVar22 = uVar4 + uVar22;
    uVar13 = uVar17 + uVar13;
    uVar12 = uVar24 ^ uVar12;
    uVar18 = uVar23 ^ uVar18;
    uVar19 = uVar22 ^ uVar19;
    uVar12 = uVar12 >> 0x18 | uVar12 << 8;
    uVar20 = uVar13 ^ uVar20;
    uVar16 = uVar18 >> 0x18 | uVar18 << 8;
    uVar15 = uVar19 >> 0x18 | uVar19 << 8;
    uVar14 = uVar20 >> 0x18 | uVar20 << 8;
    uVar11 = uVar12 + uVar11;
    uVar10 = uVar16 + uVar10;
    uVar21 = uVar15 + uVar21;
    uVar2 = uVar11 ^ uVar2;
    uVar8 = uVar14 + uVar8;
    uVar3 = uVar10 ^ uVar3;
    uVar4 = uVar21 ^ uVar4;
    uVar18 = uVar2 >> 0x19 | uVar2 << 7;
    uVar17 = uVar8 ^ uVar17;
    uVar19 = uVar3 >> 0x19 | uVar3 << 7;
    uVar20 = uVar4 >> 0x19 | uVar4 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
  } while (iVar9 != 0);
  iVar9 = uVar23 + 0x3320646e;
  iVar1 = uVar22 + 0x79622d32;
  bStack_76 = (byte)((uint)iVar1 >> 0x10) ^ 0x2d;
  bStack_77 = (byte)((uint)iVar1 >> 8) ^ 0x38;
  bStack_75 = (byte)((uint)iVar1 >> 0x18) ^ 0x16;
  uVar7 = CONCAT14((char)iVar9,uVar24 + 0x61707865);
  uStack_80 = uVar7 ^ 0x5cf1e17ca3;
  local_7b = CONCAT13((char)iVar1,
                      (int3)(CONCAT17((char)((uint)iVar9 >> 0x18),
                                      CONCAT16((char)((uint)iVar9 >> 0x10),
                                               CONCAT15((char)((uint)iVar9 >> 8),uVar7))) >> 0x28))
             ^ 0x8d259703;
  if (*(long *)(lVar6 + 0x28) == local_68) {
    FUN_001f47d0(&uStack_80);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

