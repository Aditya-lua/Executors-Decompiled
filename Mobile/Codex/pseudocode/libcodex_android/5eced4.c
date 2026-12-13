// function: FUN_005eced4
// address: 0x5eced4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005eced4(undefined8 *param_1,int param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  void *__src;
  uint uVar27;
  ulong uVar28;
  size_t __n;
  undefined8 *puVar29;
  byte bStack_c0;
  byte bStack_bf;
  byte bStack_be;
  byte bStack_bd;
  byte bStack_bc;
  byte bStack_bb;
  undefined1 uStack_ba;
  long lStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  if ((*(int *)*param_1 <= param_2) && (param_2 < *(int *)param_1[1])) {
    puVar2 = (undefined8 *)param_1[2];
    uVar4 = *(undefined4 *)param_1[3];
    puVar3 = (undefined8 *)puVar2[1];
    if (puVar3 < (undefined8 *)puVar2[2]) {
      puVar29 = puVar3 + 1;
      *puVar3 = CONCAT44(uVar4,param_2);
    }
    else {
      __src = (void *)*puVar2;
      __n = (long)puVar3 - (long)__src;
      uVar1 = ((long)__n >> 3) + 1;
      if (uVar1 >> 0x3d != 0) {
        FUN_005ecfd8();
LAB_005ecfd4:
        FUN_00266a44();
        pcStack_a8 = FUN_005ecfd8;
        lVar10 = tpidr_el0;
        lStack_b8 = *(long *)(lVar10 + 0x28);
        uVar20 = 0xbbe22926;
        uVar21 = 0x4bee3988;
        uVar22 = 0x1238e50e;
        uVar24 = 0x93ad20e9;
        uVar25 = 0x7b03ee4a;
        uVar23 = 0xc25665ba;
        uVar11 = 0x754a8186;
        uVar12 = 0xf4dac623;
        uVar19 = 0;
        uStack_ba = 0;
        uVar13 = 0x34;
        uVar14 = 0x6b206574;
        uVar15 = 0xf6d7cb7f;
        uVar26 = 0x79622d32;
        uVar16 = 0xe1aaaaae;
        iVar9 = 10;
        uVar27 = 0x61707865;
        uVar17 = 0x3320646e;
        do {
          uVar19 = uVar19 ^ uVar27 + uVar20;
          uVar16 = uVar16 ^ uVar17 + uVar21;
          uVar15 = uVar15 ^ uVar26 + uVar22;
          uVar5 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar13 = uVar13 ^ uVar14 + uVar24;
          uVar6 = uVar16 >> 0x10 | uVar16 << 0x10;
          uVar7 = uVar15 >> 0x10 | uVar15 << 0x10;
          uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
          uVar23 = uVar5 + uVar23;
          iVar9 = iVar9 + -1;
          uVar25 = uVar6 + uVar25;
          uVar11 = uVar7 + uVar11;
          uVar19 = uVar23 ^ uVar20;
          uVar16 = uVar25 ^ uVar21;
          uVar15 = uVar11 ^ uVar22;
          uVar12 = uVar13 + uVar12;
          uVar8 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
          uVar19 = uVar12 ^ uVar24;
          uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
          uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar27 = uVar8 + uVar27 + uVar20;
          uVar17 = uVar16 + uVar17 + uVar21;
          uVar26 = uVar15 + uVar26 + uVar22;
          uVar14 = uVar19 + uVar14 + uVar24;
          uVar5 = uVar27 ^ uVar5;
          uVar6 = uVar17 ^ uVar6;
          uVar7 = uVar26 ^ uVar7;
          uVar21 = uVar5 >> 0x18 | uVar5 << 8;
          uVar13 = uVar14 ^ uVar13;
          uVar24 = uVar6 >> 0x18 | uVar6 << 8;
          uVar20 = uVar7 >> 0x18 | uVar7 << 8;
          uVar22 = uVar13 >> 0x18 | uVar13 << 8;
          uVar23 = uVar21 + uVar23;
          uVar25 = uVar24 + uVar25;
          uVar11 = uVar20 + uVar11;
          uVar8 = uVar23 ^ uVar8;
          uVar16 = uVar25 ^ uVar16;
          uVar15 = uVar11 ^ uVar15;
          uVar12 = uVar22 + uVar12;
          uVar16 = uVar16 >> 0x19 | uVar16 << 7;
          uVar15 = uVar15 >> 0x19 | uVar15 << 7;
          uVar19 = uVar12 ^ uVar19;
          uVar13 = uVar8 >> 0x19 | uVar8 << 7;
          uVar19 = uVar19 >> 0x19 | uVar19 << 7;
          uVar27 = uVar16 + uVar27;
          uVar17 = uVar15 + uVar17;
          uVar26 = uVar19 + uVar26;
          uVar14 = uVar14 + uVar13;
          uVar22 = uVar22 ^ uVar27;
          uVar21 = uVar17 ^ uVar21;
          uVar24 = uVar26 ^ uVar24;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar20 = uVar14 ^ uVar20;
          uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar11 = uVar22 + uVar11;
          uVar12 = uVar21 + uVar12;
          uVar23 = uVar24 + uVar23;
          uVar16 = uVar11 ^ uVar16;
          uVar25 = uVar20 + uVar25;
          uVar15 = uVar12 ^ uVar15;
          uVar19 = uVar23 ^ uVar19;
          uVar5 = uVar16 >> 0x14 | uVar16 << 0xc;
          uVar13 = uVar25 ^ uVar13;
          uVar6 = uVar15 >> 0x14 | uVar15 << 0xc;
          uVar7 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar8 = uVar13 >> 0x14 | uVar13 << 0xc;
          uVar27 = uVar5 + uVar27;
          uVar17 = uVar6 + uVar17;
          uVar26 = uVar7 + uVar26;
          uVar14 = uVar8 + uVar14;
          uVar22 = uVar27 ^ uVar22;
          uVar21 = uVar17 ^ uVar21;
          uVar24 = uVar26 ^ uVar24;
          uVar13 = uVar22 >> 0x18 | uVar22 << 8;
          uVar20 = uVar14 ^ uVar20;
          uVar19 = uVar21 >> 0x18 | uVar21 << 8;
          uVar16 = uVar24 >> 0x18 | uVar24 << 8;
          uVar15 = uVar20 >> 0x18 | uVar20 << 8;
          uVar11 = uVar13 + uVar11;
          uVar12 = uVar19 + uVar12;
          uVar23 = uVar16 + uVar23;
          uVar5 = uVar11 ^ uVar5;
          uVar25 = uVar15 + uVar25;
          uVar6 = uVar12 ^ uVar6;
          uVar7 = uVar23 ^ uVar7;
          uVar21 = uVar5 >> 0x19 | uVar5 << 7;
          uVar8 = uVar25 ^ uVar8;
          uVar22 = uVar6 >> 0x19 | uVar6 << 7;
          uVar24 = uVar7 >> 0x19 | uVar7 << 7;
          uVar20 = uVar8 >> 0x19 | uVar8 << 7;
        } while (iVar9 != 0);
        iVar9 = uVar27 + 0x61707865;
        bStack_bf = (byte)((uint)iVar9 >> 8) ^ 0xef;
        bStack_c0 = (byte)iVar9 ^ 0x4d;
        bStack_be = (byte)((uint)iVar9 >> 0x10) ^ 0x1d;
        bStack_bd = (byte)((uint)iVar9 >> 0x18) ^ 0x2a;
        bStack_bc = (byte)(uVar17 + 0x646e) ^ 0x86;
        bStack_bb = (byte)(uVar17 + 0x646e >> 8) ^ 0xa2;
        puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
        if (*(long *)(lVar10 + 0x28) == lStack_b8) {
          puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
          FUN_001f47d0(&bStack_c0);
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar28 = (long)puVar2[2] - (long)__src;
      uVar18 = (long)uVar28 >> 2;
      if (uVar18 <= uVar1) {
        uVar18 = uVar1;
      }
      if (0x7ffffffffffffff7 < uVar28) {
        uVar18 = 0x1fffffffffffffff;
      }
      if (uVar18 >> 0x3d != 0) goto LAB_005ecfd4;
      lVar10 = FUN_00860984(uVar18 * 8);
      puVar3 = (undefined8 *)(lVar10 + __n);
      puVar29 = puVar3 + 1;
      *puVar3 = CONCAT44(uVar4,param_2);
      memcpy(puVar3 + -((long)__n >> 3),__src,__n);
      *puVar2 = puVar3 + -((long)__n >> 3);
      puVar2[1] = puVar29;
      puVar2[2] = lVar10 + uVar18 * 8;
      if (__src != (void *)0x0) {
        free(__src);
      }
    }
    puVar2[1] = puVar29;
  }
  return;
}

