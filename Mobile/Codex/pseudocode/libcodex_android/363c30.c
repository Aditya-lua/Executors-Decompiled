// function: FUN_00363c30
// address: 0x363c30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00363c30(void)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint5 uVar8;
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
  uint uVar25;
  undefined1 auVar26 [16];
  uint5 *local_90;
  long local_88;
  uint5 uStack_80;
  uint3 local_7b;
  uint uStack_78;
  undefined1 uStack_74;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  uVar18 = 0xbbe22926;
  uVar19 = 0x4bee3988;
  uVar17 = 0;
  uVar20 = 0x1238e50e;
  uVar22 = 0x93ad20e9;
  uVar21 = 0xc25665ba;
  uVar23 = 0x7b03ee4a;
  uVar11 = 0x754a8186;
  uVar10 = 0xf4dac623;
  uStack_74 = 0;
  uVar12 = 0x13;
  uVar13 = 0x6b206574;
  uVar15 = 0x82f08dec;
  uVar16 = 0xeb10ad75;
  iVar9 = 10;
  uVar24 = 0x61707865;
  uVar14 = 0x3320646e;
  uVar25 = 0x79622d32;
  do {
    uVar17 = uVar17 ^ uVar24 + uVar18;
    uVar16 = uVar16 ^ uVar14 + uVar19;
    uVar15 = uVar15 ^ uVar25 + uVar20;
    uVar3 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar12 = uVar12 ^ uVar13 + uVar22;
    uVar4 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar5 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar21 = uVar3 + uVar21;
    iVar9 = iVar9 + -1;
    uVar23 = uVar4 + uVar23;
    uVar11 = uVar5 + uVar11;
    uVar17 = uVar21 ^ uVar18;
    uVar16 = uVar23 ^ uVar19;
    uVar15 = uVar11 ^ uVar20;
    uVar10 = uVar12 + uVar10;
    uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar17 = uVar10 ^ uVar22;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar24 = uVar6 + uVar24 + uVar18;
    uVar14 = uVar16 + uVar14 + uVar19;
    uVar25 = uVar15 + uVar25 + uVar20;
    uVar13 = uVar17 + uVar13 + uVar22;
    uVar3 = uVar24 ^ uVar3;
    uVar4 = uVar14 ^ uVar4;
    uVar5 = uVar25 ^ uVar5;
    uVar19 = uVar3 >> 0x18 | uVar3 << 8;
    uVar12 = uVar13 ^ uVar12;
    uVar22 = uVar4 >> 0x18 | uVar4 << 8;
    uVar18 = uVar5 >> 0x18 | uVar5 << 8;
    uVar20 = uVar12 >> 0x18 | uVar12 << 8;
    uVar21 = uVar19 + uVar21;
    uVar23 = uVar22 + uVar23;
    uVar11 = uVar18 + uVar11;
    uVar6 = uVar21 ^ uVar6;
    uVar16 = uVar23 ^ uVar16;
    uVar15 = uVar11 ^ uVar15;
    uVar10 = uVar20 + uVar10;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar17 = uVar10 ^ uVar17;
    uVar12 = uVar6 >> 0x19 | uVar6 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar24 = uVar16 + uVar24;
    uVar14 = uVar15 + uVar14;
    uVar25 = uVar17 + uVar25;
    uVar13 = uVar13 + uVar12;
    uVar20 = uVar20 ^ uVar24;
    uVar19 = uVar14 ^ uVar19;
    uVar22 = uVar25 ^ uVar22;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar18 = uVar13 ^ uVar18;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar11 = uVar20 + uVar11;
    uVar10 = uVar19 + uVar10;
    uVar21 = uVar22 + uVar21;
    uVar16 = uVar11 ^ uVar16;
    uVar23 = uVar18 + uVar23;
    uVar15 = uVar10 ^ uVar15;
    uVar17 = uVar21 ^ uVar17;
    uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar12 = uVar23 ^ uVar12;
    uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar6 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar24 = uVar3 + uVar24;
    uVar14 = uVar4 + uVar14;
    uVar25 = uVar5 + uVar25;
    uVar13 = uVar6 + uVar13;
    uVar20 = uVar24 ^ uVar20;
    uVar19 = uVar14 ^ uVar19;
    uVar22 = uVar25 ^ uVar22;
    uVar12 = uVar20 >> 0x18 | uVar20 << 8;
    uVar18 = uVar13 ^ uVar18;
    uVar17 = uVar19 >> 0x18 | uVar19 << 8;
    uVar16 = uVar22 >> 0x18 | uVar22 << 8;
    uVar15 = uVar18 >> 0x18 | uVar18 << 8;
    uVar11 = uVar12 + uVar11;
    uVar10 = uVar17 + uVar10;
    uVar21 = uVar16 + uVar21;
    uVar3 = uVar11 ^ uVar3;
    uVar23 = uVar15 + uVar23;
    uVar4 = uVar10 ^ uVar4;
    uVar5 = uVar21 ^ uVar5;
    uVar19 = uVar3 >> 0x19 | uVar3 << 7;
    uVar6 = uVar23 ^ uVar6;
    uVar20 = uVar4 >> 0x19 | uVar4 << 7;
    uVar22 = uVar5 >> 0x19 | uVar5 << 7;
    uVar18 = uVar6 >> 0x19 | uVar6 << 7;
  } while (iVar9 != 0);
  iVar9 = uVar25 + 0x79622d32;
  auVar26[4] = (char)iVar9;
  auVar26._0_4_ = iVar9;
  auVar26[5] = (char)((uint)iVar9 >> 8);
  auVar26[6] = (char)((uint)iVar9 >> 0x10);
  auVar26[7] = (char)((uint)iVar9 >> 0x18);
  auVar26._8_4_ = iVar9;
  auVar26._12_4_ = iVar9;
  auVar26 = NEON_ushl(auVar26,ZEXT816(0xffffffe8fffffff0),4);
  iVar1 = uVar14 + 0x3320646e;
  local_90 = &uStack_80;
  local_88 = 0;
  uVar8 = CONCAT14((char)iVar1,uVar24 + 0x61707865);
  uStack_80 = uVar8 ^ 0x7008634af0;
  local_7b = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                              CONCAT16((char)((uint)iVar1 >> 0x10),
                                       CONCAT15((char)((uint)iVar1 >> 8),uVar8))) >> 0x28) ^
             0x6b1ac5;
  uStack_78 = CONCAT13(auVar26[4],CONCAT12(auVar26[0],(short)iVar9)) ^ 0x8bddb1eb;
  dl_iterate_phdr(&LAB_003647f4,&local_90);
  lVar2 = 0;
  if (local_88 != 0) {
    lVar2 = local_88 + 0x222f138;
  }
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar2);
  }
  return;
}

