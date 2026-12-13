// function: FUN_0031fce0
// address: 0x31fce0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0031fce0(char *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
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
  undefined1 auVar23 [16];
  uint local_60;
  ushort local_5c;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar17 = 0xbbe22926;
  uVar15 = 0;
  uVar16 = 0x4bee3988;
  uVar18 = 0x1238e50e;
  uVar19 = 0x93ad20e9;
  uVar21 = 0x7b03ee4a;
  uVar20 = 0xc25665ba;
  uVar22 = 0x754a8186;
  uVar6 = 0xf4dac623;
  uVar8 = 0xce;
  uVar9 = 0x6b206574;
  uVar11 = 0x3f13368a;
  uVar13 = 0x79622d32;
  uVar12 = 0x4a5621d3;
  uVar10 = 0x3320646e;
  iVar7 = 10;
  uVar14 = 0x61707865;
  do {
    uVar15 = uVar15 ^ uVar14 + uVar17;
    uVar12 = uVar12 ^ uVar10 + uVar16;
    uVar11 = uVar11 ^ uVar13 + uVar18;
    uVar1 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar8 = uVar8 ^ uVar9 + uVar19;
    uVar2 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar3 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    uVar20 = uVar1 + uVar20;
    iVar7 = iVar7 + -1;
    uVar21 = uVar2 + uVar21;
    uVar22 = uVar3 + uVar22;
    uVar15 = uVar20 ^ uVar17;
    uVar12 = uVar21 ^ uVar16;
    uVar11 = uVar22 ^ uVar18;
    uVar6 = uVar8 + uVar6;
    uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar15 = uVar6 ^ uVar19;
    uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar14 = uVar4 + uVar14 + uVar17;
    uVar10 = uVar12 + uVar10 + uVar16;
    uVar13 = uVar11 + uVar13 + uVar18;
    uVar9 = uVar15 + uVar9 + uVar19;
    uVar1 = uVar14 ^ uVar1;
    uVar2 = uVar10 ^ uVar2;
    uVar3 = uVar13 ^ uVar3;
    uVar18 = uVar1 >> 0x18 | uVar1 << 8;
    uVar8 = uVar9 ^ uVar8;
    uVar16 = uVar2 >> 0x18 | uVar2 << 8;
    uVar19 = uVar3 >> 0x18 | uVar3 << 8;
    uVar8 = uVar8 >> 0x18 | uVar8 << 8;
    uVar20 = uVar18 + uVar20;
    uVar21 = uVar16 + uVar21;
    uVar22 = uVar19 + uVar22;
    uVar4 = uVar20 ^ uVar4;
    uVar12 = uVar21 ^ uVar12;
    uVar11 = uVar22 ^ uVar11;
    uVar6 = uVar8 + uVar6;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar11 = uVar11 >> 0x19 | uVar11 << 7;
    uVar15 = uVar6 ^ uVar15;
    uVar17 = uVar4 >> 0x19 | uVar4 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar14 = uVar12 + uVar14;
    uVar10 = uVar11 + uVar10;
    uVar13 = uVar15 + uVar13;
    uVar9 = uVar9 + uVar17;
    uVar8 = uVar8 ^ uVar14;
    uVar18 = uVar10 ^ uVar18;
    uVar16 = uVar13 ^ uVar16;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    uVar19 = uVar9 ^ uVar19;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar22 = uVar8 + uVar22;
    uVar6 = uVar18 + uVar6;
    uVar20 = uVar16 + uVar20;
    uVar12 = uVar22 ^ uVar12;
    uVar11 = uVar6 ^ uVar11;
    uVar21 = uVar19 + uVar21;
    uVar15 = uVar20 ^ uVar15;
    uVar1 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar2 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar17 = uVar21 ^ uVar17;
    uVar3 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar14 = uVar1 + uVar14;
    uVar10 = uVar2 + uVar10;
    uVar13 = uVar3 + uVar13;
    uVar9 = uVar17 + uVar9;
    uVar8 = uVar14 ^ uVar8;
    uVar18 = uVar10 ^ uVar18;
    uVar16 = uVar13 ^ uVar16;
    uVar8 = uVar8 >> 0x18 | uVar8 << 8;
    uVar19 = uVar9 ^ uVar19;
    uVar15 = uVar18 >> 0x18 | uVar18 << 8;
    uVar12 = uVar16 >> 0x18 | uVar16 << 8;
    uVar11 = uVar19 >> 0x18 | uVar19 << 8;
    uVar22 = uVar8 + uVar22;
    uVar6 = uVar15 + uVar6;
    uVar20 = uVar12 + uVar20;
    uVar1 = uVar22 ^ uVar1;
    uVar2 = uVar6 ^ uVar2;
    uVar21 = uVar11 + uVar21;
    uVar3 = uVar20 ^ uVar3;
    uVar18 = uVar2 >> 0x19 | uVar2 << 7;
    uVar17 = uVar21 ^ uVar17;
    uVar16 = uVar1 >> 0x19 | uVar1 << 7;
    uVar19 = uVar3 >> 0x19 | uVar3 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
  } while (iVar7 != 0);
  iVar7 = uVar14 + 0x61707865;
  auVar23[4] = (char)iVar7;
  auVar23._0_4_ = iVar7;
  auVar23[5] = (char)((uint)iVar7 >> 8);
  auVar23[6] = (char)((uint)iVar7 >> 0x10);
  auVar23[7] = (char)((uint)iVar7 >> 0x18);
  auVar23._8_4_ = iVar7;
  auVar23._12_4_ = iVar7;
  auVar23 = NEON_ushl(auVar23,ZEXT816(0xffffffe8fffffff0),4);
  local_5c = (ushort)(byte)((char)uVar10 + 0x6eU ^ 0x3e);
  local_60 = CONCAT13(auVar23[4],CONCAT12(auVar23[0],(short)iVar7)) ^ 0xffd6c76f;
  iVar7 = strncmp(param_1,(char *)&local_60,5);
  if ((iVar7 == 0) && (uVar22 = (byte)param_1[5] - 0x41, uVar22 < 4)) {
    if (param_1[6] != '\0') {
      uVar22 = 0xffffffff;
    }
  }
  else {
    uVar22 = 0xffffffff;
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar22);
  }
  return;
}

