// function: FUN_005ace3c
// address: 0x5ace3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005ace3c(void)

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
  undefined1 local_6e;
  byte local_6d;
  byte bStack_6c;
  byte bStack_6b;
  undefined1 uStack_6a;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar15 = 0xbbe22926;
  uVar16 = 0x4bee3988;
  uVar17 = 0x1238e50e;
  uVar19 = 0x93ad20e9;
  uVar18 = 0xc25665ba;
  uVar20 = 0x7b03ee4a;
  uVar7 = 0x754a8186;
  uVar8 = 0xf4dac623;
  uVar14 = 0;
  uStack_6a = 0;
  uVar9 = 2;
  uVar10 = 0x6b206574;
  uVar11 = 0xc646a5e6;
  uVar21 = 0x79622d32;
  uVar12 = 0x4e54d154;
  iVar6 = 10;
  uVar22 = 0x61707865;
  uVar13 = 0x3320646e;
  do {
    uVar14 = uVar14 ^ uVar22 + uVar15;
    uVar12 = uVar12 ^ uVar13 + uVar16;
    uVar11 = uVar11 ^ uVar21 + uVar17;
    uVar1 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar9 = uVar9 ^ uVar10 + uVar19;
    uVar2 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar3 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
    uVar18 = uVar1 + uVar18;
    iVar6 = iVar6 + -1;
    uVar20 = uVar2 + uVar20;
    uVar7 = uVar3 + uVar7;
    uVar14 = uVar18 ^ uVar15;
    uVar12 = uVar20 ^ uVar16;
    uVar11 = uVar7 ^ uVar17;
    uVar8 = uVar9 + uVar8;
    uVar4 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar14 = uVar8 ^ uVar19;
    uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar22 = uVar4 + uVar22 + uVar15;
    uVar13 = uVar12 + uVar13 + uVar16;
    uVar21 = uVar11 + uVar21 + uVar17;
    uVar10 = uVar14 + uVar10 + uVar19;
    uVar1 = uVar22 ^ uVar1;
    uVar2 = uVar13 ^ uVar2;
    uVar3 = uVar21 ^ uVar3;
    uVar17 = uVar1 >> 0x18 | uVar1 << 8;
    uVar9 = uVar10 ^ uVar9;
    uVar19 = uVar2 >> 0x18 | uVar2 << 8;
    uVar15 = uVar3 >> 0x18 | uVar3 << 8;
    uVar16 = uVar9 >> 0x18 | uVar9 << 8;
    uVar18 = uVar17 + uVar18;
    uVar20 = uVar19 + uVar20;
    uVar7 = uVar15 + uVar7;
    uVar4 = uVar18 ^ uVar4;
    uVar12 = uVar20 ^ uVar12;
    uVar11 = uVar7 ^ uVar11;
    uVar8 = uVar16 + uVar8;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar11 = uVar11 >> 0x19 | uVar11 << 7;
    uVar14 = uVar8 ^ uVar14;
    uVar9 = uVar4 >> 0x19 | uVar4 << 7;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar22 = uVar12 + uVar22;
    uVar13 = uVar11 + uVar13;
    uVar21 = uVar14 + uVar21;
    uVar10 = uVar10 + uVar9;
    uVar16 = uVar16 ^ uVar22;
    uVar17 = uVar13 ^ uVar17;
    uVar19 = uVar21 ^ uVar19;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar15 = uVar10 ^ uVar15;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar7 = uVar16 + uVar7;
    uVar8 = uVar17 + uVar8;
    uVar18 = uVar19 + uVar18;
    uVar12 = uVar7 ^ uVar12;
    uVar20 = uVar15 + uVar20;
    uVar11 = uVar8 ^ uVar11;
    uVar14 = uVar18 ^ uVar14;
    uVar1 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar9 = uVar20 ^ uVar9;
    uVar2 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar3 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar4 = uVar9 >> 0x14 | uVar9 << 0xc;
    uVar22 = uVar1 + uVar22;
    uVar13 = uVar2 + uVar13;
    uVar21 = uVar3 + uVar21;
    uVar10 = uVar4 + uVar10;
    uVar16 = uVar22 ^ uVar16;
    uVar17 = uVar13 ^ uVar17;
    uVar19 = uVar21 ^ uVar19;
    uVar9 = uVar16 >> 0x18 | uVar16 << 8;
    uVar15 = uVar10 ^ uVar15;
    uVar14 = uVar17 >> 0x18 | uVar17 << 8;
    uVar12 = uVar19 >> 0x18 | uVar19 << 8;
    uVar11 = uVar15 >> 0x18 | uVar15 << 8;
    uVar7 = uVar9 + uVar7;
    uVar8 = uVar14 + uVar8;
    uVar18 = uVar12 + uVar18;
    uVar1 = uVar7 ^ uVar1;
    uVar20 = uVar11 + uVar20;
    uVar2 = uVar8 ^ uVar2;
    uVar3 = uVar18 ^ uVar3;
    uVar16 = uVar1 >> 0x19 | uVar1 << 7;
    uVar4 = uVar20 ^ uVar4;
    uVar17 = uVar2 >> 0x19 | uVar2 << 7;
    uVar19 = uVar3 >> 0x19 | uVar3 << 7;
    uVar15 = uVar4 >> 0x19 | uVar4 << 7;
  } while (iVar6 != 0);
  iVar6 = uVar22 + 0x61707865;
  local_6f = (byte)((uint)iVar6 >> 8) ^ 0xb9;
  local_70 = (byte)iVar6 ^ 0xae;
  local_6e = (undefined1)((uint)iVar6 >> 0x10);
  local_6d = (byte)((uint)iVar6 >> 0x18) ^ 0x1b;
  bStack_6b = (byte)(uVar13 + 0x646e >> 8) ^ 0x7f;
  bStack_6c = (byte)(uVar13 + 0x646e) ^ 0x61;
  if (*(long *)(lVar5 + 0x28) == local_68) {
    FUN_001f47d0(&local_70);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

