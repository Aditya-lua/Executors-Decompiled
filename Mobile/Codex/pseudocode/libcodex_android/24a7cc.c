// function: FUN_0024a7cc
// address: 0x24a7cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0024a7cc(ulong *param_1,void *param_2,size_t param_3,void *param_4,size_t param_5,
                 ulong param_6)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  ulong uVar7;
  size_t __n;
  size_t sVar8;
  uint uVar9;
  void *pvVar10;
  long *plVar11;
  undefined1 *__s;
  undefined8 uVar12;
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
  int iVar26;
  uint uVar27;
  uint uVar28;
  long lVar29;
  ulong uVar30;
  undefined1 *unaff_x24;
  undefined1 *puVar31;
  void *unaff_x25;
  size_t unaff_x26;
  ulong unaff_x27;
  ulong unaff_x28;
  undefined1 auVar32 [16];
  byte bStack_120;
  byte bStack_11f;
  byte bStack_11e;
  byte bStack_11d;
  byte bStack_11c;
  byte bStack_11b;
  undefined1 uStack_11a;
  long lStack_118;
  undefined1 **ppuStack_110;
  code *pcStack_108;
  size_t sStack_100;
  size_t sStack_f0;
  void *pvStack_e8;
  undefined1 *puStack_e0;
  void *pvStack_d8;
  ulong uStack_d0;
  undefined8 uStack_c8;
  size_t sStack_c0;
  long *plStack_b8;
  uint uStack_a4;
  size_t sStack_a0;
  size_t sStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  if (param_3 < 0x17) {
    *(char *)param_1 = (char)((int)param_3 << 1);
    memmove((undefined1 *)((long)param_1 + 1),param_2,param_3 + 1);
    return;
  }
  if (param_3 < 0xfffffffffffffff8) {
    uVar30 = 0x19;
    if ((param_3 | 7) != 0x17) {
      uVar30 = (param_3 | 7) + 1;
    }
    pvVar10 = (void *)FUN_00860984(uVar30);
    param_1[1] = param_3;
    param_1[2] = (ulong)pvVar10;
    *param_1 = uVar30 | 1;
    memmove(pvVar10,param_2,param_3 + 1);
    return;
  }
  auVar32 = FUN_001f3b50(param_1);
  plVar11 = auVar32._0_8_;
  pcStack_88 = FUN_0024a858;
  uVar30 = param_6 & 0xffffffff;
  *plVar11 = 0;
  plVar11[1] = 0;
  plVar11[2] = 0;
  sStack_98 = param_3;
  if (param_3 == 0) {
    pvVar10 = (void *)0x0;
    uVar30 = 1;
    unaff_x27 = 0;
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
LAB_0024a8d8:
    unaff_x28 = unaff_x27 * 2;
    if (unaff_x27 * 2 <= uVar30) {
      unaff_x28 = uVar30;
    }
    if (0x3ffffffffffffffe < unaff_x27) {
      unaff_x28 = 0x7fffffffffffffff;
    }
    if (unaff_x28 != 0) {
      unaff_x25 = (void *)FUN_00860984(unaff_x28);
      goto LAB_0024a924;
    }
  }
  else {
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    if ((long)param_3 < 0) {
LAB_0024ab24:
      uVar12 = FUN_0024ab84(plVar11);
      free(param_4);
      pvVar10 = (void *)*plVar11;
      if (pvVar10 != (void *)0x0) {
        plVar11[1] = (long)pvVar10;
        free(pvVar10);
      }
      FUN_0085cbfc(uVar12);
      pcStack_108 = FUN_0024ab84;
      lVar29 = tpidr_el0;
      lStack_118 = *(long *)(lVar29 + 0x28);
      uVar21 = 0xbbe22926;
      uVar22 = 0x4bee3988;
      uVar23 = 0x1238e50e;
      uVar24 = 0x93ad20e9;
      uVar25 = 0xc25665ba;
      uVar20 = 0;
      uVar13 = 0x7b03ee4a;
      uVar9 = 0x754a8186;
      uVar14 = 0xf4dac623;
      uStack_11a = 0;
      uVar15 = 0xe;
      uVar16 = 0x6b206574;
      uVar17 = 0x46676773;
      uVar27 = 0x79622d32;
      uVar18 = 0xb069e0d8;
      iVar26 = 10;
      uVar28 = 0x61707865;
      uVar19 = 0x3320646e;
      do {
        uVar20 = uVar20 ^ uVar28 + uVar21;
        uVar18 = uVar18 ^ uVar19 + uVar22;
        uVar17 = uVar17 ^ uVar27 + uVar23;
        uVar2 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar15 = uVar15 ^ uVar16 + uVar24;
        uVar3 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar4 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar25 = uVar2 + uVar25;
        iVar26 = iVar26 + -1;
        uVar13 = uVar3 + uVar13;
        uVar9 = uVar4 + uVar9;
        uVar20 = uVar25 ^ uVar21;
        uVar18 = uVar13 ^ uVar22;
        uVar17 = uVar9 ^ uVar23;
        uVar14 = uVar15 + uVar14;
        uVar5 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar20 = uVar14 ^ uVar24;
        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar28 = uVar5 + uVar28 + uVar21;
        uVar19 = uVar18 + uVar19 + uVar22;
        uVar27 = uVar17 + uVar27 + uVar23;
        uVar16 = uVar20 + uVar16 + uVar24;
        uVar2 = uVar28 ^ uVar2;
        uVar3 = uVar19 ^ uVar3;
        uVar4 = uVar27 ^ uVar4;
        uVar22 = uVar2 >> 0x18 | uVar2 << 8;
        uVar15 = uVar16 ^ uVar15;
        uVar24 = uVar3 >> 0x18 | uVar3 << 8;
        uVar21 = uVar4 >> 0x18 | uVar4 << 8;
        uVar23 = uVar15 >> 0x18 | uVar15 << 8;
        uVar25 = uVar22 + uVar25;
        uVar13 = uVar24 + uVar13;
        uVar9 = uVar21 + uVar9;
        uVar5 = uVar25 ^ uVar5;
        uVar18 = uVar13 ^ uVar18;
        uVar17 = uVar9 ^ uVar17;
        uVar14 = uVar23 + uVar14;
        uVar18 = uVar18 >> 0x19 | uVar18 << 7;
        uVar17 = uVar17 >> 0x19 | uVar17 << 7;
        uVar20 = uVar14 ^ uVar20;
        uVar15 = uVar5 >> 0x19 | uVar5 << 7;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        uVar28 = uVar18 + uVar28;
        uVar19 = uVar17 + uVar19;
        uVar27 = uVar20 + uVar27;
        uVar16 = uVar16 + uVar15;
        uVar23 = uVar23 ^ uVar28;
        uVar22 = uVar19 ^ uVar22;
        uVar24 = uVar27 ^ uVar24;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar21 = uVar16 ^ uVar21;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar9 = uVar23 + uVar9;
        uVar14 = uVar22 + uVar14;
        uVar25 = uVar24 + uVar25;
        uVar18 = uVar9 ^ uVar18;
        uVar13 = uVar21 + uVar13;
        uVar17 = uVar14 ^ uVar17;
        uVar20 = uVar25 ^ uVar20;
        uVar2 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar15 = uVar13 ^ uVar15;
        uVar3 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar4 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar5 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar28 = uVar2 + uVar28;
        uVar19 = uVar3 + uVar19;
        uVar27 = uVar4 + uVar27;
        uVar16 = uVar5 + uVar16;
        uVar23 = uVar28 ^ uVar23;
        uVar22 = uVar19 ^ uVar22;
        uVar24 = uVar27 ^ uVar24;
        uVar15 = uVar23 >> 0x18 | uVar23 << 8;
        uVar21 = uVar16 ^ uVar21;
        uVar20 = uVar22 >> 0x18 | uVar22 << 8;
        uVar18 = uVar24 >> 0x18 | uVar24 << 8;
        uVar17 = uVar21 >> 0x18 | uVar21 << 8;
        uVar9 = uVar15 + uVar9;
        uVar14 = uVar20 + uVar14;
        uVar25 = uVar18 + uVar25;
        uVar2 = uVar9 ^ uVar2;
        uVar13 = uVar17 + uVar13;
        uVar3 = uVar14 ^ uVar3;
        uVar4 = uVar25 ^ uVar4;
        uVar22 = uVar2 >> 0x19 | uVar2 << 7;
        uVar5 = uVar13 ^ uVar5;
        uVar23 = uVar3 >> 0x19 | uVar3 << 7;
        uVar24 = uVar4 >> 0x19 | uVar4 << 7;
        uVar21 = uVar5 >> 0x19 | uVar5 << 7;
      } while (iVar26 != 0);
      iVar26 = uVar28 + 0x61707865;
      bStack_11f = (byte)((uint)iVar26 >> 8) ^ 5;
      bStack_120 = (byte)iVar26 ^ 0x6b;
      bStack_11e = (byte)((uint)iVar26 >> 0x10) ^ 0x8d;
      bStack_11d = (byte)((uint)iVar26 >> 0x18) ^ 0xf8;
      bStack_11c = (byte)(uVar19 + 0x646e) ^ 0x81;
      bStack_11b = (byte)(uVar19 + 0x646e >> 8) ^ 0x46;
      ppuStack_110 = &puStack_90;
      sStack_100 = unaff_x27;
      sStack_f0 = unaff_x26;
      pvStack_e8 = unaff_x25;
      puStack_e0 = unaff_x24;
      pvStack_d8 = param_4;
      uStack_d0 = uVar30;
      uStack_c8 = uVar12;
      sStack_c0 = param_3;
      plStack_b8 = plVar11;
      if (*(long *)(lVar29 + 0x28) == lStack_118) {
        FUN_001f47d0(&bStack_120);
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    pvVar10 = (void *)FUN_00860984(param_3);
    lVar29 = (long)pvVar10 + param_3;
    *plVar11 = (long)pvVar10;
    plVar11[2] = lVar29;
    memcpy(pvVar10,auVar32._8_8_,param_3);
    plVar11[1] = lVar29;
    unaff_x27 = lVar29 - (long)pvVar10;
    uVar30 = unaff_x27 + 1;
    if (-1 < (long)uVar30) goto LAB_0024a8d8;
    FUN_0024ab84(plVar11);
  }
  unaff_x25 = (void *)0x0;
LAB_0024a924:
  uStack_a4 = (uint)param_6;
  puVar31 = (undefined1 *)((long)unaff_x25 + unaff_x27) + 1;
  *(undefined1 *)((long)unaff_x25 + unaff_x27) = 0x80;
  memcpy(unaff_x25,pvVar10,unaff_x27);
  *plVar11 = (long)unaff_x25;
  plVar11[1] = (long)puVar31;
  plVar11[2] = (long)unaff_x25 + unaff_x28;
  if (pvVar10 != (void *)0x0) {
    free(pvVar10);
    unaff_x25 = (void *)*plVar11;
  }
  unaff_x26 = (long)puVar31 - (long)unaff_x25;
  uVar30 = (long)param_4 - param_5;
  uVar7 = 0;
  if (param_4 != (void *)0x0) {
    uVar7 = unaff_x26 / (ulong)param_4;
  }
  plVar11[1] = (long)puVar31;
  sStack_a0 = param_5;
  if (unaff_x26 - uVar7 * (long)param_4 != uVar30) {
    param_3 = 0x7fffffffffffffff;
    unaff_x24 = puVar31;
    do {
      if (unaff_x24 < (undefined1 *)plVar11[2]) {
        puVar31 = unaff_x24 + 1;
        *unaff_x24 = 0;
      }
      else {
        uVar7 = unaff_x26 + 1;
        if ((long)uVar7 < 0) {
          FUN_0024ab84(plVar11);
          goto LAB_0024ab24;
        }
        unaff_x27 = plVar11[2] - (long)unaff_x25;
        uVar1 = unaff_x27 * 2;
        if (unaff_x27 * 2 <= uVar7) {
          uVar1 = uVar7;
        }
        if (0x3ffffffffffffffe < unaff_x27) {
          uVar1 = 0x7fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = (void *)FUN_00860984(uVar1);
        }
        puVar31 = (undefined1 *)((long)pvVar10 + unaff_x26) + 1;
        *(undefined1 *)((long)pvVar10 + unaff_x26) = 0;
        memcpy(pvVar10,unaff_x25,unaff_x26);
        *plVar11 = (long)pvVar10;
        plVar11[1] = (long)puVar31;
        plVar11[2] = (long)pvVar10 + uVar1;
        if (unaff_x25 != (void *)0x0) {
          free(unaff_x25);
        }
      }
      unaff_x25 = (void *)*plVar11;
      plVar11[1] = (long)puVar31;
      unaff_x26 = (long)puVar31 - (long)unaff_x25;
      uVar7 = 0;
      if (param_4 != (void *)0x0) {
        uVar7 = unaff_x26 / (ulong)param_4;
      }
      unaff_x24 = puVar31;
    } while (unaff_x26 - uVar7 * (long)param_4 != uVar30);
  }
  __n = sStack_a0;
  __s = (undefined1 *)FUN_00860984(sStack_a0);
  sVar8 = sStack_98;
  lVar29 = sStack_98 << 3;
  memset(__s,0,__n);
  uVar6 = (undefined1)lVar29;
  if ((uStack_a4 & 1) == 0) {
    *__s = uVar6;
    __s[1] = (char)((sVar8 & 0x1fffffffffffffff) >> 5);
    __s[2] = (char)((sVar8 & 0x1fffffffffffffff) >> 0xd);
    __s[3] = (char)((sVar8 & 0x1fffffffffffffff) >> 0x15);
    __s[4] = (char)((sVar8 & 0x1fffffffffffffff) >> 0x1d);
    __s[5] = (char)((sVar8 & 0x1fffffffffffffff) >> 0x25);
    __s[7] = (char)((sVar8 & 0x1fffffffffffffff) >> 0x35);
    __s[6] = (char)((sVar8 & 0x1fffffffffffffff) >> 0x2d);
  }
  else {
    __s[__n - 1] = uVar6;
    __s[__n - 2] = (char)((sVar8 & 0x1fffffffffffffff) >> 5);
    __s[__n - 3] = (char)((sVar8 & 0x1fffffffffffffff) >> 0xd);
    __s[__n - 4] = (char)((sVar8 & 0x1fffffffffffffff) >> 0x15);
    __s[__n - 5] = (char)((sVar8 & 0x1fffffffffffffff) >> 0x1d);
    __s[__n - 6] = (char)((sVar8 & 0x1fffffffffffffff) >> 0x25);
    __s[__n - 8] = (char)((sVar8 & 0x1fffffffffffffff) >> 0x35);
    __s[__n - 7] = (char)((sVar8 & 0x1fffffffffffffff) >> 0x2d);
  }
  FUN_0024b86c(plVar11,puVar31,__s,__s + __n,__n);
  free(__s);
  return;
}

