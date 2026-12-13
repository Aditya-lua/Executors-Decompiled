// function: FUN_00555318
// address: 0x555318
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00555318(void)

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
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  byte local_70;
  byte local_6f;
  byte local_6e;
  byte local_6d;
  byte bStack_6c;
  byte bStack_6b;
  undefined1 uStack_6a;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar15 = 0;
  uVar16 = 0xbbe22926;
  uVar17 = 0x4bee3988;
  uVar18 = 0x93ad20e9;
  uVar19 = 0x1238e50e;
  uVar20 = 0x7b03ee4a;
  uVar6 = 0xc25665ba;
  uVar22 = 0x79622d32;
  uVar13 = 0x3320646e;
  uVar12 = 0x9a4a96af;
  uVar7 = 0x754a8186;
  uVar9 = 0x25;
  iVar21 = 10;
  uVar10 = 0x6b206574;
  uVar11 = 0x2922df2f;
  uVar8 = 0xf4dac623;
  uStack_6a = 0;
  uVar14 = 0x61707865;
  do {
    uVar15 = uVar15 ^ uVar14 + uVar16;
    uVar12 = uVar12 ^ uVar13 + uVar17;
    uVar11 = uVar11 ^ uVar22 + uVar19;
    uVar1 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar9 = uVar9 ^ uVar10 + uVar18;
    uVar2 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar3 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
    uVar6 = uVar1 + uVar6;
    iVar21 = iVar21 + -1;
    uVar20 = uVar2 + uVar20;
    uVar7 = uVar3 + uVar7;
    uVar15 = uVar6 ^ uVar16;
    uVar12 = uVar20 ^ uVar17;
    uVar8 = uVar9 + uVar8;
    uVar11 = uVar7 ^ uVar19;
    uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar15 = uVar8 ^ uVar18;
    uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar14 = uVar4 + uVar14 + uVar16;
    uVar13 = uVar12 + uVar13 + uVar17;
    uVar22 = uVar11 + uVar22 + uVar19;
    uVar10 = uVar15 + uVar10 + uVar18;
    uVar1 = uVar14 ^ uVar1;
    uVar2 = uVar13 ^ uVar2;
    uVar3 = uVar22 ^ uVar3;
    uVar19 = uVar1 >> 0x18 | uVar1 << 8;
    uVar9 = uVar10 ^ uVar9;
    uVar18 = uVar2 >> 0x18 | uVar2 << 8;
    uVar17 = uVar3 >> 0x18 | uVar3 << 8;
    uVar16 = uVar9 >> 0x18 | uVar9 << 8;
    uVar6 = uVar19 + uVar6;
    uVar20 = uVar18 + uVar20;
    uVar7 = uVar17 + uVar7;
    uVar4 = uVar6 ^ uVar4;
    uVar12 = uVar20 ^ uVar12;
    uVar8 = uVar16 + uVar8;
    uVar11 = uVar7 ^ uVar11;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar15 = uVar8 ^ uVar15;
    uVar11 = uVar11 >> 0x19 | uVar11 << 7;
    uVar9 = uVar4 >> 0x19 | uVar4 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar14 = uVar12 + uVar14;
    uVar13 = uVar11 + uVar13;
    uVar22 = uVar15 + uVar22;
    uVar10 = uVar10 + uVar9;
    uVar16 = uVar16 ^ uVar14;
    uVar19 = uVar13 ^ uVar19;
    uVar18 = uVar22 ^ uVar18;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar17 = uVar10 ^ uVar17;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar7 = uVar16 + uVar7;
    uVar8 = uVar19 + uVar8;
    uVar6 = uVar18 + uVar6;
    uVar12 = uVar7 ^ uVar12;
    uVar20 = uVar17 + uVar20;
    uVar11 = uVar8 ^ uVar11;
    uVar15 = uVar6 ^ uVar15;
    uVar1 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar9 = uVar20 ^ uVar9;
    uVar2 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar3 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar4 = uVar9 >> 0x14 | uVar9 << 0xc;
    uVar14 = uVar1 + uVar14;
    uVar13 = uVar2 + uVar13;
    uVar22 = uVar3 + uVar22;
    uVar10 = uVar4 + uVar10;
    uVar16 = uVar14 ^ uVar16;
    uVar19 = uVar13 ^ uVar19;
    uVar18 = uVar22 ^ uVar18;
    uVar9 = uVar16 >> 0x18 | uVar16 << 8;
    uVar17 = uVar10 ^ uVar17;
    uVar15 = uVar19 >> 0x18 | uVar19 << 8;
    uVar12 = uVar18 >> 0x18 | uVar18 << 8;
    uVar11 = uVar17 >> 0x18 | uVar17 << 8;
    uVar7 = uVar9 + uVar7;
    uVar8 = uVar15 + uVar8;
    uVar6 = uVar12 + uVar6;
    uVar1 = uVar7 ^ uVar1;
    uVar20 = uVar11 + uVar20;
    uVar2 = uVar8 ^ uVar2;
    uVar3 = uVar6 ^ uVar3;
    uVar17 = uVar1 >> 0x19 | uVar1 << 7;
    uVar4 = uVar20 ^ uVar4;
    uVar19 = uVar2 >> 0x19 | uVar2 << 7;
    uVar18 = uVar3 >> 0x19 | uVar3 << 7;
    uVar16 = uVar4 >> 0x19 | uVar4 << 7;
  } while (iVar21 != 0);
  iVar21 = uVar14 + 0x61707865;
  local_6f = (byte)((uint)iVar21 >> 8) ^ 0x46;
  local_70 = (byte)iVar21 ^ 0xfb;
  local_6e = (byte)((uint)iVar21 >> 0x10) ^ 0x7e;
  local_6d = (byte)((uint)iVar21 >> 0x18) ^ 0xdf;
  bStack_6c = (byte)(uVar13 + 0x646e) ^ 0xfd;
  bStack_6b = (byte)(uVar13 + 0x646e >> 8) ^ 0xcf;
  if (*(long *)(lVar5 + 0x28) == local_68) {
    FUN_001f47d0(&local_70);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

