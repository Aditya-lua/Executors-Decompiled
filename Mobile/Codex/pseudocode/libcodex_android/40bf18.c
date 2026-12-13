// function: FUN_0040bf18
// address: 0x40bf18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0040bf18(void)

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
  uVar16 = 0xbbe22926;
  uVar15 = 0x4bee3988;
  uVar17 = 0x1238e50e;
  uVar18 = 0x93ad20e9;
  uVar19 = 0xc25665ba;
  uVar20 = 0x754a8186;
  uVar7 = 0x7b03ee4a;
  uVar14 = 0;
  uVar8 = 0xf4dac623;
  uStack_6a = 0;
  uVar9 = 0x6b206574;
  uVar10 = 0x110cd092;
  uVar13 = 0x79622d32;
  uVar11 = 0x79eca8c;
  iVar6 = 10;
  uVar22 = 0x61707865;
  uVar12 = 0x3320646e;
  uVar21 = 10;
  do {
    uVar14 = uVar14 ^ uVar22 + uVar16;
    uVar11 = uVar11 ^ uVar12 + uVar15;
    uVar10 = uVar10 ^ uVar13 + uVar17;
    uVar1 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar21 = uVar21 ^ uVar9 + uVar18;
    uVar2 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar3 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar19 = uVar1 + uVar19;
    iVar6 = iVar6 + -1;
    uVar7 = uVar2 + uVar7;
    uVar20 = uVar3 + uVar20;
    uVar14 = uVar19 ^ uVar16;
    uVar11 = uVar7 ^ uVar15;
    uVar10 = uVar20 ^ uVar17;
    uVar8 = uVar21 + uVar8;
    uVar4 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar14 = uVar8 ^ uVar18;
    uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar22 = uVar4 + uVar22 + uVar16;
    uVar12 = uVar11 + uVar12 + uVar15;
    uVar13 = uVar10 + uVar13 + uVar17;
    uVar9 = uVar14 + uVar9 + uVar18;
    uVar1 = uVar22 ^ uVar1;
    uVar2 = uVar12 ^ uVar2;
    uVar3 = uVar13 ^ uVar3;
    uVar17 = uVar1 >> 0x18 | uVar1 << 8;
    uVar21 = uVar9 ^ uVar21;
    uVar15 = uVar2 >> 0x18 | uVar2 << 8;
    uVar18 = uVar3 >> 0x18 | uVar3 << 8;
    uVar21 = uVar21 >> 0x18 | uVar21 << 8;
    uVar19 = uVar17 + uVar19;
    uVar7 = uVar15 + uVar7;
    uVar20 = uVar18 + uVar20;
    uVar4 = uVar19 ^ uVar4;
    uVar11 = uVar7 ^ uVar11;
    uVar10 = uVar20 ^ uVar10;
    uVar8 = uVar21 + uVar8;
    uVar11 = uVar11 >> 0x19 | uVar11 << 7;
    uVar10 = uVar10 >> 0x19 | uVar10 << 7;
    uVar14 = uVar8 ^ uVar14;
    uVar16 = uVar4 >> 0x19 | uVar4 << 7;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar22 = uVar11 + uVar22;
    uVar12 = uVar10 + uVar12;
    uVar13 = uVar14 + uVar13;
    uVar9 = uVar9 + uVar16;
    uVar21 = uVar21 ^ uVar22;
    uVar17 = uVar12 ^ uVar17;
    uVar15 = uVar13 ^ uVar15;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar18 = uVar9 ^ uVar18;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar20 = uVar21 + uVar20;
    uVar8 = uVar17 + uVar8;
    uVar19 = uVar15 + uVar19;
    uVar11 = uVar20 ^ uVar11;
    uVar10 = uVar8 ^ uVar10;
    uVar7 = uVar18 + uVar7;
    uVar14 = uVar19 ^ uVar14;
    uVar1 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar2 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar16 = uVar7 ^ uVar16;
    uVar3 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar22 = uVar1 + uVar22;
    uVar12 = uVar2 + uVar12;
    uVar13 = uVar3 + uVar13;
    uVar9 = uVar16 + uVar9;
    uVar21 = uVar22 ^ uVar21;
    uVar17 = uVar12 ^ uVar17;
    uVar15 = uVar13 ^ uVar15;
    uVar21 = uVar21 >> 0x18 | uVar21 << 8;
    uVar18 = uVar9 ^ uVar18;
    uVar14 = uVar17 >> 0x18 | uVar17 << 8;
    uVar11 = uVar15 >> 0x18 | uVar15 << 8;
    uVar10 = uVar18 >> 0x18 | uVar18 << 8;
    uVar20 = uVar21 + uVar20;
    uVar8 = uVar14 + uVar8;
    uVar19 = uVar11 + uVar19;
    uVar1 = uVar20 ^ uVar1;
    uVar2 = uVar8 ^ uVar2;
    uVar7 = uVar10 + uVar7;
    uVar3 = uVar19 ^ uVar3;
    uVar17 = uVar2 >> 0x19 | uVar2 << 7;
    uVar16 = uVar7 ^ uVar16;
    uVar15 = uVar1 >> 0x19 | uVar1 << 7;
    uVar18 = uVar3 >> 0x19 | uVar3 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
  } while (iVar6 != 0);
  iVar6 = uVar22 + 0x61707865;
  local_6f = (byte)((uint)iVar6 >> 8) ^ 0x6f;
  local_70 = (byte)iVar6 ^ 0xaa;
  local_6e = (byte)((uint)iVar6 >> 0x10) ^ 0x46;
  local_6d = (byte)((uint)iVar6 >> 0x18) ^ 0x80;
  bStack_6c = (byte)(uVar12 + 0x646e) ^ 99;
  bStack_6b = (byte)(uVar12 + 0x646e >> 8) ^ 0x32;
  if (*(long *)(lVar5 + 0x28) == local_68) {
    FUN_001f47d0(&local_70);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

