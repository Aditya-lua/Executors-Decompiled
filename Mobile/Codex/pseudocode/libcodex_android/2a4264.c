// function: FUN_002a4264
// address: 0x2a4264
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002a4264(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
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
  uint local_80;
  ushort local_7c;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  lVar8 = FUN_0029cb0c();
  if (lVar8 == 0) {
    iVar7 = FUN_00412de0(param_1,1);
    if ((iVar7 != 7) || (iVar7 = FUN_00412eac(param_1,1), iVar7 != 0)) {
      uVar17 = 0;
      uVar25 = 0xbbe22926;
      uVar18 = 0x4bee3988;
      uVar19 = 0x1238e50e;
      uVar14 = 0x93ad20e9;
      uVar20 = 0xc25665ba;
      uVar15 = 0x79622d32;
      uVar16 = 0x61707865;
      uVar21 = 0x754a8186;
      uVar22 = 0x7b03ee4a;
      uVar13 = 0x8cfe34ff;
      uVar23 = 0xf4dac623;
      uVar24 = 0x76;
      uVar10 = 0x6b206574;
      uVar12 = 0x171e14c3;
      uVar11 = 0x3320646e;
      iVar7 = 10;
      do {
        uVar1 = (int)uVar10 + uVar14;
        uVar17 = uVar17 ^ uVar16 + uVar25;
        uVar13 = uVar13 ^ uVar11 + uVar18;
        uVar12 = uVar12 ^ uVar15 + uVar19;
        uVar2 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar24 = uVar24 ^ uVar1;
        uVar3 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar4 = uVar12 >> 0x10 | uVar12 << 0x10;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar20 = uVar2 + uVar20;
        iVar7 = iVar7 + -1;
        uVar22 = uVar3 + uVar22;
        uVar21 = uVar4 + uVar21;
        uVar17 = uVar20 ^ uVar25;
        uVar13 = uVar22 ^ uVar18;
        uVar23 = uVar24 + uVar23;
        uVar12 = uVar21 ^ uVar19;
        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar14 = uVar23 ^ uVar14;
        uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
        uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
        uVar16 = uVar17 + uVar16 + uVar25;
        uVar11 = uVar13 + uVar11 + uVar18;
        uVar15 = uVar12 + uVar15 + uVar19;
        uVar1 = uVar14 + uVar1;
        uVar2 = uVar16 ^ uVar2;
        uVar3 = uVar11 ^ uVar3;
        uVar4 = uVar15 ^ uVar4;
        uVar19 = uVar2 >> 0x18 | uVar2 << 8;
        uVar24 = uVar1 ^ uVar24;
        uVar18 = uVar3 >> 0x18 | uVar3 << 8;
        uVar2 = uVar4 >> 0x18 | uVar4 << 8;
        uVar25 = uVar24 >> 0x18 | uVar24 << 8;
        uVar20 = uVar19 + uVar20;
        uVar22 = uVar18 + uVar22;
        uVar21 = uVar2 + uVar21;
        uVar17 = uVar20 ^ uVar17;
        uVar23 = uVar25 + uVar23;
        uVar13 = uVar22 ^ uVar13;
        uVar12 = uVar21 ^ uVar12;
        uVar14 = uVar23 ^ uVar14;
        uVar13 = uVar13 >> 0x19 | uVar13 << 7;
        uVar24 = uVar12 >> 0x19 | uVar12 << 7;
        uVar12 = uVar14 >> 0x19 | uVar14 << 7;
        uVar17 = uVar17 >> 0x19 | uVar17 << 7;
        uVar16 = uVar13 + uVar16;
        uVar11 = uVar24 + uVar11;
        uVar15 = uVar12 + uVar15;
        uVar1 = uVar1 + uVar17;
        uVar25 = uVar25 ^ uVar16;
        uVar18 = uVar15 ^ uVar18;
        uVar19 = uVar11 ^ uVar19;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar2 = uVar1 ^ uVar2;
        uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar14 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar5 = uVar2 >> 0x10 | uVar2 << 0x10;
        uVar21 = uVar25 + uVar21;
        uVar20 = uVar18 + uVar20;
        uVar23 = uVar14 + uVar23;
        uVar13 = uVar21 ^ uVar13;
        uVar12 = uVar20 ^ uVar12;
        uVar22 = uVar5 + uVar22;
        uVar24 = uVar23 ^ uVar24;
        uVar17 = uVar22 ^ uVar17;
        uVar19 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar2 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar3 = uVar12 >> 0x14 | uVar12 << 0xc;
        uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar16 = uVar19 + uVar16;
        uVar11 = uVar2 + uVar11;
        uVar15 = uVar3 + uVar15;
        uVar1 = uVar4 + uVar1;
        uVar10 = (ulong)uVar1;
        uVar25 = uVar16 ^ uVar25;
        uVar14 = uVar11 ^ uVar14;
        uVar18 = uVar15 ^ uVar18;
        uVar1 = uVar1 ^ uVar5;
        uVar24 = uVar25 >> 0x18 | uVar25 << 8;
        uVar17 = uVar14 >> 0x18 | uVar14 << 8;
        uVar13 = uVar18 >> 0x18 | uVar18 << 8;
        uVar12 = uVar1 >> 0x18 | uVar1 << 8;
        uVar21 = uVar24 + uVar21;
        uVar23 = uVar17 + uVar23;
        uVar20 = uVar13 + uVar20;
        uVar22 = uVar12 + uVar22;
        uVar19 = uVar21 ^ uVar19;
        uVar2 = uVar23 ^ uVar2;
        uVar3 = uVar20 ^ uVar3;
        uVar4 = uVar22 ^ uVar4;
        uVar18 = uVar19 >> 0x19 | uVar19 << 7;
        uVar19 = uVar2 >> 0x19 | uVar2 << 7;
        uVar14 = uVar3 >> 0x19 | uVar3 << 7;
        uVar25 = uVar4 >> 0x19 | uVar4 << 7;
      } while (iVar7 != 0);
      local_80 = uVar16 + 0x61707865 ^ 0x5538f91c;
      local_7c = (ushort)(byte)((char)uVar11 + 0x6eU ^ 2);
      if (*(long *)(lVar6 + 0x28) == local_70) {
        uVar10 = FUN_0041643c(param_1,1,&local_80);
      }
      goto LAB_002a53a4;
    }
    plVar9 = (long *)FUN_0041217c(param_1,1);
    lVar8 = *plVar9;
  }
  uVar10 = *(ulong *)(lVar8 + 0x18);
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
LAB_002a53a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar10);
}

