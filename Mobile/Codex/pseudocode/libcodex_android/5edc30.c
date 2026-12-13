// function: FUN_005edc30
// address: 0x5edc30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005edc30(undefined8 *param_1,uint param_2,byte param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  void *__src;
  uint uVar28;
  ulong uVar29;
  size_t __n;
  undefined8 *puVar30;
  ulong *puVar31;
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
  
  if (param_2 == *(uint *)*param_1) {
    pbVar4 = (byte *)param_1[2];
    *(undefined1 *)param_1[1] = 1;
    *pbVar4 = (*pbVar4 | param_3 ^ 0xff) & 1;
    return;
  }
  uVar11 = *(uint *)param_1[3];
  uVar10 = *(uint *)param_1[4];
  if (param_2 != uVar11) {
    uVar10 = param_2;
  }
  uVar17 = (ulong)uVar10;
  if ((int)uVar10 < (int)uVar11 && ((int)*(uint *)param_1[4] <= (int)param_2 || param_2 == uVar11))
  {
    lVar18 = param_1[5];
    if (((uVar17 < (ulong)(*(long *)(lVar18 + 0xb0) - *(long *)(lVar18 + 0xa8) >> 2)) &&
        (*(int *)(*(long *)(lVar18 + 0xa8) + uVar17 * 4) != -1)) && (*(long *)(lVar18 + 0x90) != 0))
    {
      puVar30 = (undefined8 *)param_1[6];
      uVar2 = 0x100000000;
      if ((param_3 & 1) == 0) {
        uVar2 = 0;
      }
      puVar3 = (ulong *)puVar30[1];
      if (puVar3 < (ulong *)puVar30[2]) {
        puVar31 = puVar3 + 1;
        *puVar3 = uVar2 | uVar17;
LAB_005eddb0:
        puVar30[1] = puVar31;
        return;
      }
      __src = (void *)*puVar30;
      __n = (long)puVar3 - (long)__src;
      uVar1 = ((long)__n >> 3) + 1;
      if (uVar1 >> 0x3d == 0) {
        uVar29 = (long)puVar30[2] - (long)__src;
        uVar19 = (long)uVar29 >> 2;
        if (uVar19 <= uVar1) {
          uVar19 = uVar1;
        }
        if (0x7ffffffffffffff7 < uVar29) {
          uVar19 = 0x1fffffffffffffff;
        }
        if (uVar19 >> 0x3d == 0) {
          lVar18 = FUN_00860984(uVar19 * 8);
          puVar3 = (ulong *)(lVar18 + __n);
          puVar31 = puVar3 + 1;
          *puVar3 = uVar2 | uVar17;
          memcpy(puVar3 + -((long)__n >> 3),__src,__n);
          *puVar30 = puVar3 + -((long)__n >> 3);
          puVar30[1] = puVar31;
          puVar30[2] = lVar18 + uVar19 * 8;
          if (__src != (void *)0x0) {
            free(__src);
          }
          goto LAB_005eddb0;
        }
      }
      else {
        FUN_005eddd4();
      }
      FUN_00266a44();
      pcStack_a8 = FUN_005eddd4;
      lVar18 = tpidr_el0;
      lStack_b8 = *(long *)(lVar18 + 0x28);
      uVar21 = 0xbbe22926;
      uVar22 = 0x4bee3988;
      uVar23 = 0x1238e50e;
      uVar24 = 0x93ad20e9;
      uVar25 = 0xc25665ba;
      uVar26 = 0x7b03ee4a;
      uVar20 = 0;
      uVar10 = 0x754a8186;
      uVar11 = 0xf4dac623;
      uStack_ba = 0;
      uVar12 = 0x34;
      uVar13 = 0x6b206574;
      uVar14 = 0xf6d7cb7f;
      uVar27 = 0x79622d32;
      uVar15 = 0xe1aaaaae;
      iVar9 = 10;
      uVar28 = 0x61707865;
      uVar16 = 0x3320646e;
      do {
        uVar20 = uVar20 ^ uVar28 + uVar21;
        uVar15 = uVar15 ^ uVar16 + uVar22;
        uVar14 = uVar14 ^ uVar27 + uVar23;
        uVar5 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar12 = uVar12 ^ uVar13 + uVar24;
        uVar6 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar7 = uVar14 >> 0x10 | uVar14 << 0x10;
        uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
        uVar25 = uVar5 + uVar25;
        iVar9 = iVar9 + -1;
        uVar26 = uVar6 + uVar26;
        uVar10 = uVar7 + uVar10;
        uVar20 = uVar25 ^ uVar21;
        uVar15 = uVar26 ^ uVar22;
        uVar14 = uVar10 ^ uVar23;
        uVar11 = uVar12 + uVar11;
        uVar8 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar20 = uVar11 ^ uVar24;
        uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar28 = uVar8 + uVar28 + uVar21;
        uVar16 = uVar15 + uVar16 + uVar22;
        uVar27 = uVar14 + uVar27 + uVar23;
        uVar13 = uVar20 + uVar13 + uVar24;
        uVar5 = uVar28 ^ uVar5;
        uVar6 = uVar16 ^ uVar6;
        uVar7 = uVar27 ^ uVar7;
        uVar24 = uVar5 >> 0x18 | uVar5 << 8;
        uVar12 = uVar13 ^ uVar12;
        uVar22 = uVar6 >> 0x18 | uVar6 << 8;
        uVar23 = uVar7 >> 0x18 | uVar7 << 8;
        uVar12 = uVar12 >> 0x18 | uVar12 << 8;
        uVar25 = uVar24 + uVar25;
        uVar26 = uVar22 + uVar26;
        uVar10 = uVar23 + uVar10;
        uVar8 = uVar25 ^ uVar8;
        uVar15 = uVar26 ^ uVar15;
        uVar14 = uVar10 ^ uVar14;
        uVar11 = uVar12 + uVar11;
        uVar15 = uVar15 >> 0x19 | uVar15 << 7;
        uVar14 = uVar14 >> 0x19 | uVar14 << 7;
        uVar20 = uVar11 ^ uVar20;
        uVar21 = uVar8 >> 0x19 | uVar8 << 7;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        uVar28 = uVar15 + uVar28;
        uVar16 = uVar14 + uVar16;
        uVar27 = uVar20 + uVar27;
        uVar13 = uVar13 + uVar21;
        uVar12 = uVar12 ^ uVar28;
        uVar24 = uVar16 ^ uVar24;
        uVar22 = uVar27 ^ uVar22;
        uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
        uVar23 = uVar13 ^ uVar23;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar10 = uVar12 + uVar10;
        uVar11 = uVar24 + uVar11;
        uVar25 = uVar22 + uVar25;
        uVar15 = uVar10 ^ uVar15;
        uVar26 = uVar23 + uVar26;
        uVar14 = uVar11 ^ uVar14;
        uVar20 = uVar25 ^ uVar20;
        uVar5 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar21 = uVar26 ^ uVar21;
        uVar6 = uVar14 >> 0x14 | uVar14 << 0xc;
        uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar28 = uVar5 + uVar28;
        uVar16 = uVar6 + uVar16;
        uVar27 = uVar7 + uVar27;
        uVar13 = uVar21 + uVar13;
        uVar12 = uVar28 ^ uVar12;
        uVar24 = uVar16 ^ uVar24;
        uVar22 = uVar27 ^ uVar22;
        uVar12 = uVar12 >> 0x18 | uVar12 << 8;
        uVar23 = uVar13 ^ uVar23;
        uVar20 = uVar24 >> 0x18 | uVar24 << 8;
        uVar15 = uVar22 >> 0x18 | uVar22 << 8;
        uVar14 = uVar23 >> 0x18 | uVar23 << 8;
        uVar10 = uVar12 + uVar10;
        uVar11 = uVar20 + uVar11;
        uVar25 = uVar15 + uVar25;
        uVar5 = uVar10 ^ uVar5;
        uVar26 = uVar14 + uVar26;
        uVar6 = uVar11 ^ uVar6;
        uVar7 = uVar25 ^ uVar7;
        uVar22 = uVar5 >> 0x19 | uVar5 << 7;
        uVar21 = uVar26 ^ uVar21;
        uVar23 = uVar6 >> 0x19 | uVar6 << 7;
        uVar24 = uVar7 >> 0x19 | uVar7 << 7;
        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      } while (iVar9 != 0);
      iVar9 = uVar28 + 0x61707865;
      bStack_bf = (byte)((uint)iVar9 >> 8) ^ 0xef;
      bStack_c0 = (byte)iVar9 ^ 0x4d;
      bStack_be = (byte)((uint)iVar9 >> 0x10) ^ 0x1d;
      bStack_bd = (byte)((uint)iVar9 >> 0x18) ^ 0x2a;
      bStack_bc = (byte)(uVar16 + 0x646e) ^ 0x86;
      bStack_bb = (byte)(uVar16 + 0x646e >> 8) ^ 0xa2;
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      if (*(long *)(lVar18 + 0x28) == lStack_b8) {
        puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
        FUN_001f47d0(&bStack_c0);
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  *(undefined1 *)param_1[2] = 1;
  return;
}

