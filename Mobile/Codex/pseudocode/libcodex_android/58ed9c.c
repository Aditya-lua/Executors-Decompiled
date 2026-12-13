// function: FUN_0058ed9c
// address: 0x58ed9c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058ed9c(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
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
  undefined1 auVar24 [16];
  uint local_80;
  undefined1 local_7c;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  if ((char *)*param_1 == (char *)0x0) {
    bVar6 = false;
    if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_0058fcac;
  }
  else {
    uVar16 = 0;
    local_7c = 0;
    uVar18 = 0xf4dac623;
    uVar17 = 0xc25665ba;
    uVar20 = 0x754a8186;
    uVar19 = 0x7b03ee4a;
    uVar21 = 0xbbe22926;
    uVar22 = 0x4bee3988;
    uVar23 = 0x1238e50e;
    uVar7 = 0x93ad20e9;
    uVar9 = 0xd;
    uVar10 = 0x6b206574;
    uVar13 = 0x79622d32;
    uVar11 = 0x436bf065;
    uVar12 = 0x6da3af2;
    uVar14 = 0x3320646e;
    iVar8 = 10;
    uVar15 = 0x61707865;
    do {
      uVar16 = uVar16 ^ uVar15 + uVar21;
      uVar12 = uVar12 ^ uVar14 + uVar22;
      uVar11 = uVar11 ^ uVar13 + uVar23;
      uVar1 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar9 = uVar9 ^ uVar10 + uVar7;
      uVar2 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar3 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar17 = uVar1 + uVar17;
      iVar8 = iVar8 + -1;
      uVar19 = uVar2 + uVar19;
      uVar20 = uVar3 + uVar20;
      uVar16 = uVar17 ^ uVar21;
      uVar12 = uVar19 ^ uVar22;
      uVar18 = uVar9 + uVar18;
      uVar11 = uVar20 ^ uVar23;
      uVar4 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar16 = uVar18 ^ uVar7;
      uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar15 = uVar4 + uVar15 + uVar21;
      uVar14 = uVar12 + uVar14 + uVar22;
      uVar13 = uVar11 + uVar13 + uVar23;
      uVar10 = uVar16 + uVar10 + uVar7;
      uVar1 = uVar15 ^ uVar1;
      uVar2 = uVar14 ^ uVar2;
      uVar3 = uVar13 ^ uVar3;
      uVar23 = uVar1 >> 0x18 | uVar1 << 8;
      uVar9 = uVar10 ^ uVar9;
      uVar7 = uVar2 >> 0x18 | uVar2 << 8;
      uVar21 = uVar3 >> 0x18 | uVar3 << 8;
      uVar22 = uVar9 >> 0x18 | uVar9 << 8;
      uVar17 = uVar23 + uVar17;
      uVar19 = uVar7 + uVar19;
      uVar20 = uVar21 + uVar20;
      uVar4 = uVar17 ^ uVar4;
      uVar12 = uVar19 ^ uVar12;
      uVar18 = uVar22 + uVar18;
      uVar11 = uVar20 ^ uVar11;
      uVar12 = uVar12 >> 0x19 | uVar12 << 7;
      uVar16 = uVar18 ^ uVar16;
      uVar11 = uVar11 >> 0x19 | uVar11 << 7;
      uVar9 = uVar4 >> 0x19 | uVar4 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar15 = uVar12 + uVar15;
      uVar14 = uVar11 + uVar14;
      uVar13 = uVar16 + uVar13;
      uVar10 = uVar10 + uVar9;
      uVar22 = uVar22 ^ uVar15;
      uVar23 = uVar14 ^ uVar23;
      uVar7 = uVar13 ^ uVar7;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar21 = uVar10 ^ uVar21;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar20 = uVar22 + uVar20;
      uVar18 = uVar23 + uVar18;
      uVar17 = uVar7 + uVar17;
      uVar12 = uVar20 ^ uVar12;
      uVar19 = uVar21 + uVar19;
      uVar11 = uVar18 ^ uVar11;
      uVar16 = uVar17 ^ uVar16;
      uVar1 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar9 = uVar19 ^ uVar9;
      uVar2 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar4 = uVar9 >> 0x14 | uVar9 << 0xc;
      uVar15 = uVar1 + uVar15;
      uVar14 = uVar2 + uVar14;
      uVar13 = uVar3 + uVar13;
      uVar10 = uVar4 + uVar10;
      uVar22 = uVar15 ^ uVar22;
      uVar23 = uVar14 ^ uVar23;
      uVar7 = uVar13 ^ uVar7;
      uVar9 = uVar22 >> 0x18 | uVar22 << 8;
      uVar21 = uVar10 ^ uVar21;
      uVar16 = uVar23 >> 0x18 | uVar23 << 8;
      uVar12 = uVar7 >> 0x18 | uVar7 << 8;
      uVar11 = uVar21 >> 0x18 | uVar21 << 8;
      uVar20 = uVar9 + uVar20;
      uVar18 = uVar16 + uVar18;
      uVar17 = uVar12 + uVar17;
      uVar1 = uVar20 ^ uVar1;
      uVar19 = uVar11 + uVar19;
      uVar2 = uVar18 ^ uVar2;
      uVar3 = uVar17 ^ uVar3;
      uVar22 = uVar1 >> 0x19 | uVar1 << 7;
      uVar4 = uVar19 ^ uVar4;
      uVar23 = uVar2 >> 0x19 | uVar2 << 7;
      uVar7 = uVar3 >> 0x19 | uVar3 << 7;
      uVar21 = uVar4 >> 0x19 | uVar4 << 7;
    } while (iVar8 != 0);
    iVar8 = uVar15 + 0x61707865;
    auVar24[4] = (char)iVar8;
    auVar24._0_4_ = iVar8;
    auVar24[5] = (char)((uint)iVar8 >> 8);
    auVar24[6] = (char)((uint)iVar8 >> 0x10);
    auVar24[7] = (char)((uint)iVar8 >> 0x18);
    auVar24._8_4_ = iVar8;
    auVar24._12_4_ = iVar8;
    auVar24 = NEON_ushl(auVar24,ZEXT816(0xffffffe8fffffff0),4);
    local_80 = CONCAT13(auVar24[4],CONCAT12(auVar24[0],(short)iVar8)) ^ 0x5be6b7ad;
    iVar8 = strcmp((char *)*param_1,(char *)&local_80);
    bVar6 = iVar8 == 0;
    if (*(long *)(lVar5 + 0x28) != local_70) {
LAB_0058fcac:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(bVar6);
    }
  }
  return;
}

