// function: FUN_00803868
// address: 0x803868
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00803868(void)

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
  uVar17 = 0x4bee3988;
  uVar18 = 0x1238e50e;
  uVar6 = 0x93ad20e9;
  uVar19 = 0xc25665ba;
  uVar20 = 0x7b03ee4a;
  uVar8 = 0x754a8186;
  uVar9 = 0xf4dac623;
  uStack_6a = 0;
  uVar15 = 0;
  uVar14 = 0;
  uVar10 = 0x6b206574;
  uVar11 = 0x243b8734;
  uVar21 = 0x79622d32;
  uVar12 = 0x2851a22;
  iVar7 = 10;
  uVar22 = 0x61707865;
  uVar13 = 0x3320646e;
  do {
    uVar15 = uVar15 ^ uVar22 + uVar16;
    uVar12 = uVar12 ^ uVar13 + uVar17;
    uVar11 = uVar11 ^ uVar21 + uVar18;
    uVar1 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar14 = uVar14 ^ uVar10 + uVar6;
    uVar2 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar3 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar19 = uVar1 + uVar19;
    iVar7 = iVar7 + -1;
    uVar20 = uVar2 + uVar20;
    uVar8 = uVar3 + uVar8;
    uVar15 = uVar19 ^ uVar16;
    uVar12 = uVar20 ^ uVar17;
    uVar9 = uVar14 + uVar9;
    uVar11 = uVar8 ^ uVar18;
    uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar15 = uVar9 ^ uVar6;
    uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar13 = uVar12 + uVar13 + uVar17;
    uVar22 = uVar4 + uVar22 + uVar16;
    uVar21 = uVar11 + uVar21 + uVar18;
    uVar10 = uVar15 + uVar10 + uVar6;
    uVar2 = uVar13 ^ uVar2;
    uVar1 = uVar22 ^ uVar1;
    uVar3 = uVar21 ^ uVar3;
    uVar14 = uVar10 ^ uVar14;
    uVar18 = uVar2 >> 0x18 | uVar2 << 8;
    uVar17 = uVar1 >> 0x18 | uVar1 << 8;
    uVar6 = uVar3 >> 0x18 | uVar3 << 8;
    uVar14 = uVar14 >> 0x18 | uVar14 << 8;
    uVar20 = uVar18 + uVar20;
    uVar19 = uVar17 + uVar19;
    uVar8 = uVar6 + uVar8;
    uVar12 = uVar20 ^ uVar12;
    uVar9 = uVar14 + uVar9;
    uVar4 = uVar19 ^ uVar4;
    uVar11 = uVar8 ^ uVar11;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar15 = uVar9 ^ uVar15;
    uVar11 = uVar11 >> 0x19 | uVar11 << 7;
    uVar16 = uVar4 >> 0x19 | uVar4 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar22 = uVar12 + uVar22;
    uVar13 = uVar11 + uVar13;
    uVar21 = uVar15 + uVar21;
    uVar10 = uVar10 + uVar16;
    uVar14 = uVar14 ^ uVar22;
    uVar17 = uVar13 ^ uVar17;
    uVar18 = uVar21 ^ uVar18;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar6 = uVar10 ^ uVar6;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    uVar8 = uVar14 + uVar8;
    uVar9 = uVar17 + uVar9;
    uVar19 = uVar18 + uVar19;
    uVar12 = uVar8 ^ uVar12;
    uVar20 = uVar6 + uVar20;
    uVar11 = uVar9 ^ uVar11;
    uVar15 = uVar19 ^ uVar15;
    uVar2 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar16 = uVar20 ^ uVar16;
    uVar1 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar3 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar22 = uVar2 + uVar22;
    uVar13 = uVar1 + uVar13;
    uVar21 = uVar3 + uVar21;
    uVar14 = uVar22 ^ uVar14;
    uVar10 = uVar16 + uVar10;
    uVar17 = uVar13 ^ uVar17;
    uVar18 = uVar21 ^ uVar18;
    uVar14 = uVar14 >> 0x18 | uVar14 << 8;
    uVar6 = uVar10 ^ uVar6;
    uVar15 = uVar17 >> 0x18 | uVar17 << 8;
    uVar12 = uVar18 >> 0x18 | uVar18 << 8;
    uVar11 = uVar6 >> 0x18 | uVar6 << 8;
    uVar8 = uVar14 + uVar8;
    uVar9 = uVar15 + uVar9;
    uVar19 = uVar12 + uVar19;
    uVar2 = uVar8 ^ uVar2;
    uVar20 = uVar11 + uVar20;
    uVar1 = uVar9 ^ uVar1;
    uVar3 = uVar19 ^ uVar3;
    uVar17 = uVar2 >> 0x19 | uVar2 << 7;
    uVar16 = uVar20 ^ uVar16;
    uVar18 = uVar1 >> 0x19 | uVar1 << 7;
    uVar6 = uVar3 >> 0x19 | uVar3 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
  } while (iVar7 != 0);
  iVar7 = uVar22 + 0x61707865;
  local_6f = (byte)((uint)iVar7 >> 8) ^ 0x46;
  local_70 = (byte)iVar7 ^ 0x78;
  local_6e = (byte)((uint)iVar7 >> 0x10) ^ 0x8f;
  local_6d = (byte)((uint)iVar7 >> 0x18) ^ 0x46;
  bStack_6b = (byte)(uVar13 + 0x646e >> 8) ^ 0x9a;
  bStack_6c = (byte)(uVar13 + 0x646e) ^ 0xd4;
  if (*(long *)(lVar5 + 0x28) == local_68) {
    FUN_001f47d0(&local_70);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

