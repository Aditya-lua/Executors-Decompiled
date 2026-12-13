// function: FUN_0024a858
// address: 0x24a858
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0024a858(long *param_1,void *param_2,size_t param_3,void *param_4,size_t param_5,
                 uint param_6)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  ulong uVar7;
  size_t __n;
  uint uVar8;
  void *pvVar9;
  undefined1 *__s;
  undefined8 uVar10;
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
  int iVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  ulong uVar28;
  undefined1 *unaff_x24;
  undefined1 *puVar29;
  void *unaff_x25;
  size_t unaff_x26;
  ulong unaff_x27;
  ulong unaff_x28;
  byte bStack_f0;
  byte bStack_ef;
  byte bStack_ee;
  byte bStack_ed;
  byte bStack_ec;
  byte bStack_eb;
  undefined1 uStack_ea;
  long lStack_e8;
  long lStack_e0;
  code *pcStack_d8;
  size_t sStack_d0;
  size_t sStack_c0;
  void *pvStack_b8;
  undefined1 *puStack_b0;
  void *pvStack_a8;
  ulong uStack_a0;
  undefined8 uStack_98;
  size_t sStack_90;
  long *plStack_88;
  uint local_74;
  size_t local_70;
  undefined8 local_68;
  
  uVar28 = (ulong)param_6;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_68 = param_3;
  if (param_3 == 0) {
    pvVar9 = (void *)0x0;
    uVar28 = 1;
    unaff_x27 = 0;
LAB_0024a8d8:
    unaff_x28 = unaff_x27 * 2;
    if (unaff_x27 * 2 <= uVar28) {
      unaff_x28 = uVar28;
    }
    if (0x3ffffffffffffffe < unaff_x27) {
      unaff_x28 = 0x7fffffffffffffff;
    }
    if (unaff_x28 != 0) {
                    /* try { // try from 0024a8f8 to 0024a91f has its CatchHandler @ 0024ab54 */
      unaff_x25 = (void *)FUN_00860984(unaff_x28);
      goto LAB_0024a924;
    }
  }
  else {
    if ((long)param_3 < 0) {
LAB_0024ab24:
                    /* try { // try from 0024ab24 to 0024ab2b has its CatchHandler @ 0024ab44 */
      uVar10 = FUN_0024ab84(param_1);
                    /* catch() { ... } // from try @ 0024aadc with catch @ 0024ab2c */
      free(param_4);
      pvVar9 = (void *)*param_1;
      if (pvVar9 != (void *)0x0) {
        param_1[1] = (long)pvVar9;
        free(pvVar9);
      }
      FUN_0085cbfc(uVar10);
      pcStack_d8 = FUN_0024ab84;
      lVar27 = tpidr_el0;
      lStack_e8 = *(long *)(lVar27 + 0x28);
      uVar19 = 0xbbe22926;
      uVar20 = 0x4bee3988;
      uVar21 = 0x1238e50e;
      uVar22 = 0x93ad20e9;
      uVar23 = 0xc25665ba;
      uVar18 = 0;
      uVar11 = 0x7b03ee4a;
      uVar8 = 0x754a8186;
      uVar12 = 0xf4dac623;
      uStack_ea = 0;
      uVar13 = 0xe;
      uVar14 = 0x6b206574;
      uVar15 = 0x46676773;
      uVar25 = 0x79622d32;
      uVar16 = 0xb069e0d8;
      iVar24 = 10;
      uVar26 = 0x61707865;
      uVar17 = 0x3320646e;
      do {
        uVar18 = uVar18 ^ uVar26 + uVar19;
        uVar16 = uVar16 ^ uVar17 + uVar20;
        uVar15 = uVar15 ^ uVar25 + uVar21;
        uVar2 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar13 = uVar13 ^ uVar14 + uVar22;
        uVar3 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar4 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar23 = uVar2 + uVar23;
        iVar24 = iVar24 + -1;
        uVar11 = uVar3 + uVar11;
        uVar8 = uVar4 + uVar8;
        uVar18 = uVar23 ^ uVar19;
        uVar16 = uVar11 ^ uVar20;
        uVar15 = uVar8 ^ uVar21;
        uVar12 = uVar13 + uVar12;
        uVar5 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar18 = uVar12 ^ uVar22;
        uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar26 = uVar5 + uVar26 + uVar19;
        uVar17 = uVar16 + uVar17 + uVar20;
        uVar25 = uVar15 + uVar25 + uVar21;
        uVar14 = uVar18 + uVar14 + uVar22;
        uVar2 = uVar26 ^ uVar2;
        uVar3 = uVar17 ^ uVar3;
        uVar4 = uVar25 ^ uVar4;
        uVar20 = uVar2 >> 0x18 | uVar2 << 8;
        uVar13 = uVar14 ^ uVar13;
        uVar22 = uVar3 >> 0x18 | uVar3 << 8;
        uVar19 = uVar4 >> 0x18 | uVar4 << 8;
        uVar21 = uVar13 >> 0x18 | uVar13 << 8;
        uVar23 = uVar20 + uVar23;
        uVar11 = uVar22 + uVar11;
        uVar8 = uVar19 + uVar8;
        uVar5 = uVar23 ^ uVar5;
        uVar16 = uVar11 ^ uVar16;
        uVar15 = uVar8 ^ uVar15;
        uVar12 = uVar21 + uVar12;
        uVar16 = uVar16 >> 0x19 | uVar16 << 7;
        uVar15 = uVar15 >> 0x19 | uVar15 << 7;
        uVar18 = uVar12 ^ uVar18;
        uVar13 = uVar5 >> 0x19 | uVar5 << 7;
        uVar18 = uVar18 >> 0x19 | uVar18 << 7;
        uVar26 = uVar16 + uVar26;
        uVar17 = uVar15 + uVar17;
        uVar25 = uVar18 + uVar25;
        uVar14 = uVar14 + uVar13;
        uVar21 = uVar21 ^ uVar26;
        uVar20 = uVar17 ^ uVar20;
        uVar22 = uVar25 ^ uVar22;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar19 = uVar14 ^ uVar19;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar8 = uVar21 + uVar8;
        uVar12 = uVar20 + uVar12;
        uVar23 = uVar22 + uVar23;
        uVar16 = uVar8 ^ uVar16;
        uVar11 = uVar19 + uVar11;
        uVar15 = uVar12 ^ uVar15;
        uVar18 = uVar23 ^ uVar18;
        uVar2 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar13 = uVar11 ^ uVar13;
        uVar3 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar4 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar5 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar26 = uVar2 + uVar26;
        uVar17 = uVar3 + uVar17;
        uVar25 = uVar4 + uVar25;
        uVar14 = uVar5 + uVar14;
        uVar21 = uVar26 ^ uVar21;
        uVar20 = uVar17 ^ uVar20;
        uVar22 = uVar25 ^ uVar22;
        uVar13 = uVar21 >> 0x18 | uVar21 << 8;
        uVar19 = uVar14 ^ uVar19;
        uVar18 = uVar20 >> 0x18 | uVar20 << 8;
        uVar16 = uVar22 >> 0x18 | uVar22 << 8;
        uVar15 = uVar19 >> 0x18 | uVar19 << 8;
        uVar8 = uVar13 + uVar8;
        uVar12 = uVar18 + uVar12;
        uVar23 = uVar16 + uVar23;
        uVar2 = uVar8 ^ uVar2;
        uVar11 = uVar15 + uVar11;
        uVar3 = uVar12 ^ uVar3;
        uVar4 = uVar23 ^ uVar4;
        uVar20 = uVar2 >> 0x19 | uVar2 << 7;
        uVar5 = uVar11 ^ uVar5;
        uVar21 = uVar3 >> 0x19 | uVar3 << 7;
        uVar22 = uVar4 >> 0x19 | uVar4 << 7;
        uVar19 = uVar5 >> 0x19 | uVar5 << 7;
      } while (iVar24 != 0);
      iVar24 = uVar26 + 0x61707865;
      bStack_ef = (byte)((uint)iVar24 >> 8) ^ 5;
      bStack_f0 = (byte)iVar24 ^ 0x6b;
      bStack_ee = (byte)((uint)iVar24 >> 0x10) ^ 0x8d;
      bStack_ed = (byte)((uint)iVar24 >> 0x18) ^ 0xf8;
      bStack_ec = (byte)(uVar17 + 0x646e) ^ 0x81;
      bStack_eb = (byte)(uVar17 + 0x646e >> 8) ^ 0x46;
      lStack_e0 = (long)register0x00000008 + -0x60;
      sStack_d0 = unaff_x27;
      sStack_c0 = unaff_x26;
      pvStack_b8 = unaff_x25;
      puStack_b0 = unaff_x24;
      pvStack_a8 = param_4;
      uStack_a0 = uVar28;
      uStack_98 = uVar10;
      sStack_90 = param_3;
      plStack_88 = param_1;
      if (*(long *)(lVar27 + 0x28) == lStack_e8) {
        FUN_001f47d0(&bStack_f0);
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
                    /* try { // try from 0024a8a0 to 0024a8ab has its CatchHandler @ 0024ab44 */
    pvVar9 = (void *)FUN_00860984(param_3);
    lVar27 = (long)pvVar9 + param_3;
    *param_1 = (long)pvVar9;
    param_1[2] = lVar27;
    memcpy(pvVar9,param_2,param_3);
    param_1[1] = lVar27;
    unaff_x27 = lVar27 - (long)pvVar9;
    uVar28 = unaff_x27 + 1;
    if (-1 < (long)uVar28) goto LAB_0024a8d8;
    FUN_0024ab84(param_1);
  }
  unaff_x25 = (void *)0x0;
LAB_0024a924:
  puVar29 = (undefined1 *)((long)unaff_x25 + unaff_x27) + 1;
  *(undefined1 *)((long)unaff_x25 + unaff_x27) = 0x80;
  local_74 = param_6;
  memcpy(unaff_x25,pvVar9,unaff_x27);
  *param_1 = (long)unaff_x25;
  param_1[1] = (long)puVar29;
  param_1[2] = (long)unaff_x25 + unaff_x28;
  if (pvVar9 != (void *)0x0) {
    free(pvVar9);
    unaff_x25 = (void *)*param_1;
  }
  unaff_x26 = (long)puVar29 - (long)unaff_x25;
  uVar28 = (long)param_4 - param_5;
  uVar7 = 0;
  if (param_4 != (void *)0x0) {
    uVar7 = unaff_x26 / (ulong)param_4;
  }
  param_1[1] = (long)puVar29;
  local_70 = param_5;
  if (unaff_x26 - uVar7 * (long)param_4 != uVar28) {
    param_3 = 0x7fffffffffffffff;
    unaff_x24 = puVar29;
    do {
      if (unaff_x24 < (undefined1 *)param_1[2]) {
        puVar29 = unaff_x24 + 1;
        *unaff_x24 = 0;
      }
      else {
        uVar7 = unaff_x26 + 1;
        if ((long)uVar7 < 0) {
                    /* try { // try from 0024ab1c to 0024ab23 has its CatchHandler @ 0024ab5c */
          FUN_0024ab84(param_1);
          goto LAB_0024ab24;
        }
        unaff_x27 = param_1[2] - (long)unaff_x25;
        uVar1 = unaff_x27 * 2;
        if (unaff_x27 * 2 <= uVar7) {
          uVar1 = uVar7;
        }
        if (0x3ffffffffffffffe < unaff_x27) {
          uVar1 = 0x7fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar9 = (void *)0x0;
        }
        else {
                    /* try { // try from 0024aa54 to 0024aa5b has its CatchHandler @ 0024ab58 */
          pvVar9 = (void *)FUN_00860984(uVar1);
        }
        puVar29 = (undefined1 *)((long)pvVar9 + unaff_x26) + 1;
        *(undefined1 *)((long)pvVar9 + unaff_x26) = 0;
        memcpy(pvVar9,unaff_x25,unaff_x26);
        *param_1 = (long)pvVar9;
        param_1[1] = (long)puVar29;
        param_1[2] = (long)pvVar9 + uVar1;
        if (unaff_x25 != (void *)0x0) {
          free(unaff_x25);
        }
      }
      unaff_x25 = (void *)*param_1;
      param_1[1] = (long)puVar29;
      unaff_x26 = (long)puVar29 - (long)unaff_x25;
      uVar7 = 0;
      if (param_4 != (void *)0x0) {
        uVar7 = unaff_x26 / (ulong)param_4;
      }
      unaff_x24 = puVar29;
    } while (unaff_x26 - uVar7 * (long)param_4 != uVar28);
  }
                    /* try { // try from 0024a988 to 0024a993 has its CatchHandler @ 0024ab40 */
  __n = local_70;
  __s = (undefined1 *)FUN_00860984(local_70);
  uVar28 = local_68;
  lVar27 = local_68 << 3;
  memset(__s,0,__n);
  uVar6 = (undefined1)lVar27;
  if ((local_74 & 1) == 0) {
    *__s = uVar6;
    __s[1] = (char)((uVar28 & 0x1fffffffffffffff) >> 5);
    __s[2] = (char)((uVar28 & 0x1fffffffffffffff) >> 0xd);
    __s[3] = (char)((uVar28 & 0x1fffffffffffffff) >> 0x15);
    __s[4] = (char)((uVar28 & 0x1fffffffffffffff) >> 0x1d);
    __s[5] = (char)((uVar28 & 0x1fffffffffffffff) >> 0x25);
    __s[7] = (char)((uVar28 & 0x1fffffffffffffff) >> 0x35);
    __s[6] = (char)((uVar28 & 0x1fffffffffffffff) >> 0x2d);
  }
  else {
    __s[__n - 1] = uVar6;
    __s[__n - 2] = (char)((uVar28 & 0x1fffffffffffffff) >> 5);
    __s[__n - 3] = (char)((uVar28 & 0x1fffffffffffffff) >> 0xd);
    __s[__n - 4] = (char)((uVar28 & 0x1fffffffffffffff) >> 0x15);
    __s[__n - 5] = (char)((uVar28 & 0x1fffffffffffffff) >> 0x1d);
    __s[__n - 6] = (char)((uVar28 & 0x1fffffffffffffff) >> 0x25);
    __s[__n - 8] = (char)((uVar28 & 0x1fffffffffffffff) >> 0x35);
    __s[__n - 7] = (char)((uVar28 & 0x1fffffffffffffff) >> 0x2d);
  }
                    /* try { // try from 0024aadc to 0024aaf3 has its CatchHandler @ 0024ab2c */
  FUN_0024b86c(param_1,puVar29,__s,__s + __n,__n);
  free(__s);
  return;
}

