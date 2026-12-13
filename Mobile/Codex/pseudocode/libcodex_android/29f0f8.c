// function: FUN_0029f0f8
// address: 0x29f0f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0029f0f8(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  char *__s1;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulong local_80;
  undefined1 local_78;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  lVar8 = FUN_0029cb0c();
  __s1 = (char *)FUN_004134b4(param_1,2,0);
  if ((lVar8 != 0) && (__s1 != (char *)0x0)) {
    uVar16 = 0;
    local_78 = 0;
    uVar18 = 0xc25665ba;
    uVar20 = 0x7b03ee4a;
    uVar15 = 0xf4dac623;
    uVar22 = 0x4bee3988;
    uVar21 = 0x754a8186;
    uVar23 = 0xbbe22926;
    uVar9 = 0x93ad20e9;
    uVar6 = 0x1238e50e;
    uVar24 = 0x5b;
    uVar10 = 0x6b206574;
    uVar11 = 0xe0e1663a;
    uVar13 = 0x79622d32;
    uVar12 = 0x19325123;
    iVar7 = 10;
    uVar25 = 0x61707865;
    uVar14 = 0x3320646e;
    do {
      uVar16 = uVar16 ^ uVar25 + uVar23;
      uVar12 = uVar12 ^ uVar14 + uVar22;
      uVar11 = uVar11 ^ uVar13 + uVar6;
      uVar1 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar24 = uVar24 ^ uVar10 + uVar9;
      uVar2 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar3 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar18 = uVar1 + uVar18;
      iVar7 = iVar7 + -1;
      uVar20 = uVar2 + uVar20;
      uVar21 = uVar3 + uVar21;
      uVar16 = uVar18 ^ uVar23;
      uVar12 = uVar20 ^ uVar22;
      uVar15 = uVar24 + uVar15;
      uVar11 = uVar21 ^ uVar6;
      uVar4 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar16 = uVar15 ^ uVar9;
      uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar25 = uVar4 + uVar25 + uVar23;
      uVar14 = uVar12 + uVar14 + uVar22;
      uVar13 = uVar11 + uVar13 + uVar6;
      uVar10 = uVar16 + uVar10 + uVar9;
      uVar1 = uVar25 ^ uVar1;
      uVar2 = uVar14 ^ uVar2;
      uVar3 = uVar13 ^ uVar3;
      uVar22 = uVar1 >> 0x18 | uVar1 << 8;
      uVar24 = uVar10 ^ uVar24;
      uVar6 = uVar2 >> 0x18 | uVar2 << 8;
      uVar9 = uVar3 >> 0x18 | uVar3 << 8;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar18 = uVar22 + uVar18;
      uVar20 = uVar6 + uVar20;
      uVar21 = uVar9 + uVar21;
      uVar4 = uVar18 ^ uVar4;
      uVar12 = uVar20 ^ uVar12;
      uVar15 = uVar24 + uVar15;
      uVar11 = uVar21 ^ uVar11;
      uVar12 = uVar12 >> 0x19 | uVar12 << 7;
      uVar16 = uVar15 ^ uVar16;
      uVar11 = uVar11 >> 0x19 | uVar11 << 7;
      uVar23 = uVar4 >> 0x19 | uVar4 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar25 = uVar12 + uVar25;
      uVar14 = uVar11 + uVar14;
      uVar13 = uVar16 + uVar13;
      uVar10 = uVar10 + uVar23;
      uVar24 = uVar24 ^ uVar25;
      uVar22 = uVar14 ^ uVar22;
      uVar6 = uVar13 ^ uVar6;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar9 = uVar10 ^ uVar9;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar21 = uVar24 + uVar21;
      uVar15 = uVar22 + uVar15;
      uVar18 = uVar6 + uVar18;
      uVar12 = uVar21 ^ uVar12;
      uVar20 = uVar9 + uVar20;
      uVar11 = uVar15 ^ uVar11;
      uVar16 = uVar18 ^ uVar16;
      uVar1 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar23 = uVar20 ^ uVar23;
      uVar2 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar25 = uVar1 + uVar25;
      uVar14 = uVar2 + uVar14;
      uVar13 = uVar3 + uVar13;
      uVar10 = uVar23 + uVar10;
      uVar24 = uVar25 ^ uVar24;
      uVar22 = uVar14 ^ uVar22;
      uVar6 = uVar13 ^ uVar6;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar9 = uVar10 ^ uVar9;
      uVar16 = uVar22 >> 0x18 | uVar22 << 8;
      uVar12 = uVar6 >> 0x18 | uVar6 << 8;
      uVar11 = uVar9 >> 0x18 | uVar9 << 8;
      uVar21 = uVar24 + uVar21;
      uVar15 = uVar16 + uVar15;
      uVar18 = uVar12 + uVar18;
      uVar1 = uVar21 ^ uVar1;
      uVar20 = uVar11 + uVar20;
      uVar2 = uVar15 ^ uVar2;
      uVar3 = uVar18 ^ uVar3;
      uVar22 = uVar1 >> 0x19 | uVar1 << 7;
      uVar23 = uVar20 ^ uVar23;
      uVar6 = uVar2 >> 0x19 | uVar2 << 7;
      uVar9 = uVar3 >> 0x19 | uVar3 << 7;
      uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    } while (iVar7 != 0);
    iVar7 = uVar14 + 0x3320646e;
    local_80 = CONCAT17((char)((uint)iVar7 >> 0x18),
                        CONCAT16((char)((uint)iVar7 >> 0x10),
                                 CONCAT15((char)((uint)iVar7 >> 8),
                                          CONCAT14((char)iVar7,uVar25 + 0x61707865)))) ^
               0xc10989d2516b3b4a;
    iVar7 = strcmp(__s1,(char *)&local_80);
    if (iVar7 == 0) {
      uVar21 = 0x811c9dc5;
      iVar7 = *(int *)(*(long *)(lVar8 + 0x18) + 0xac);
      if (iVar7 != 0) {
        lVar19 = (long)iVar7 << 2;
        pbVar17 = *(byte **)(*(long *)(lVar8 + 0x18) + 0x78);
        do {
          lVar19 = lVar19 + -1;
          uVar21 = (uVar21 ^ *pbVar17) * 0x1000193;
          pbVar17 = pbVar17 + 1;
        } while (lVar19 != 0);
      }
      FUN_00413b48(param_1,uVar21);
      if (*(long *)(lVar5 + 0x28) == local_70) {
        return 1;
      }
      goto LAB_002a00a8;
    }
  }
  FUN_0041393c(param_1);
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return 1;
  }
LAB_002a00a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

