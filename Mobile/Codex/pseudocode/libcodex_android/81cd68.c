// function: FUN_0081cd68
// address: 0x81cd68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_0081cd68(ulong *param_1,ulong param_2,ulong param_3,long param_4,long param_5,long param_6,
                 long param_7)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  size_t __n;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined2 *puVar12;
  undefined1 ***pppuVar13;
  ulong uVar14;
  undefined2 *puVar15;
  int *piVar16;
  char *pcVar17;
  ulong extraout_x1;
  ulong *extraout_x8;
  byte *__src;
  ulong *extraout_x8_00;
  ulong *extraout_x8_01;
  ulong *extraout_x8_02;
  ulong *extraout_x8_03;
  ulong *extraout_x8_04;
  char *pcVar18;
  ulong uVar19;
  long unaff_x22;
  long lVar20;
  size_t sVar21;
  ulong uVar22;
  undefined1 auVar23 [16];
  char acStack_610 [1024];
  undefined1 *****pppppuStack_210;
  undefined8 uStack_208;
  ulong uStack_200;
  long lStack_1f0;
  undefined2 *puStack_1e8;
  ulong uStack_1e0;
  undefined2 auStack_1c5 [10];
  undefined1 ****ppppuStack_1b0;
  code *pcStack_1a8;
  long lStack_1a0;
  ulong uStack_198;
  ulong uStack_190;
  undefined1 auStack_17b [11];
  undefined1 ***pppuStack_170;
  code *pcStack_168;
  long lStack_160;
  ulong uStack_158;
  undefined1 ***pppuStack_150;
  undefined1 **appuStack_134 [2];
  undefined1 **ppuStack_120;
  code *pcStack_118;
  long lStack_110;
  ulong uStack_108;
  undefined1 *puStack_100;
  undefined1 auStack_ec [11];
  undefined1 uStack_e1;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  long lStack_d0;
  char *pcStack_c8;
  size_t sStack_c0;
  byte *pbStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  uVar22 = 0x3ffffffffffffff7;
  if (0x3ffffffffffffff7 - param_2 < param_3) {
    FUN_0081cbd0(param_1);
  }
  else {
    auVar23._8_8_ = (byte *)((long)param_1 + 4);
    if ((*param_1 & 1) != 0) {
      auVar23._8_8_ = (byte *)param_1[2];
    }
    if (0x1ffffffffffffff2 < param_2) {
LAB_0081ce18:
      pvVar8 = (void *)FUN_00860984(uVar22 << 2);
      sVar21 = param_5 * 4;
      if (param_5 != 0) {
        memmove(pvVar8,auVar23._8_8_,sVar21);
      }
      param_4 = param_4 - (param_6 + param_5);
      if (param_4 != 0) {
        memmove((void *)((long)pvVar8 + param_7 * 4 + sVar21),auVar23._8_8_ + param_6 * 4 + sVar21,
                param_4 * 4);
      }
      if (param_2 != 4) {
        free(auVar23._8_8_);
      }
      param_1[2] = (ulong)pvVar8;
      *param_1 = uVar22 | 1;
      return;
    }
    uVar19 = param_3 + param_2;
    if (param_3 + param_2 <= param_2 * 2) {
      uVar19 = param_2 * 2;
    }
    if (uVar19 < 5) {
      uVar22 = 5;
      goto LAB_0081ce18;
    }
    uVar22 = (uVar19 & 0xfffffffffffffffe) + 2;
    if ((uVar19 | 1) != 5) {
      uVar22 = uVar19 | 1;
    }
    uVar22 = uVar22 + 1;
    unaff_x22 = param_6;
    if (uVar22 >> 0x3e == 0) goto LAB_0081ce18;
  }
  auVar23 = FUN_00266a44();
  auVar23._8_8_ = auVar23._8_8_;
  pcVar18 = auVar23._0_8_;
  pcStack_a8 = FUN_0081cea8;
  puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x60);
  __n = strlen(pcVar18);
  bVar2 = *auVar23._8_8_;
  sVar21 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    sVar21 = *(size_t *)(auVar23._8_8_ + 8);
  }
  uVar19 = sVar21 + __n;
  if (uVar19 < 0xfffffffffffffff8) {
    if (uVar19 < 0x17) {
      pvVar8 = (void *)0x0;
      *extraout_x8 = 0;
      extraout_x8[1] = 0;
      uVar5 = ((uint)uVar19 & 0xff) << 1;
      extraout_x8[2] = 0;
      *(char *)extraout_x8 = (char)uVar5;
    }
    else {
      uVar22 = (uVar19 & 0xfffffffffffffff8) + 8;
      if ((uVar19 | 7) != 0x17) {
        uVar22 = uVar19 | 7;
      }
      pvVar8 = (void *)FUN_00860984(uVar22 + 1);
      uVar22 = uVar22 + 1 | 1;
      extraout_x8[1] = uVar19;
      extraout_x8[2] = (ulong)pvVar8;
      *extraout_x8 = uVar22;
      uVar5 = (uint)uVar22 & 0xff;
    }
    if ((uVar5 & 1) == 0) {
      pvVar8 = (void *)((long)extraout_x8 + 1);
    }
    if (__n != 0) {
      memcpy(pvVar8,pcVar18,__n);
    }
    if (sVar21 != 0) {
      __src = *(byte **)(auVar23._8_8_ + 0x10);
      if ((bVar2 & 1) == 0) {
        __src = auVar23._8_8_ + 1;
      }
      memmove((void *)((long)pvVar8 + __n),__src,sVar21);
    }
    *(undefined1 *)((long)((long)pvVar8 + __n) + sVar21) = 0;
    return;
  }
  uVar5 = FUN_001f3b50(extraout_x8);
  pcStack_d8 = FUN_0081cfb0;
  puVar9 = auStack_ec;
  puVar10 = &uStack_e1;
  if ((int)uVar5 < 0) {
    puVar9 = (undefined1 *)((ulong)puVar9 | 1);
    uVar5 = -uVar5;
    auStack_ec[0] = 0x2d;
  }
  lStack_d0 = unaff_x22;
  sStack_c0 = sVar21;
  if ((9 < (long)puVar10 - (long)puVar9) ||
     (uVar3 = (uint)((0x20 - (int)LZCOUNT(uVar5 | 1)) * 0x4d1) >> 0xc,
     puStack_e0 = (undefined1 *)&puStack_b0,
     (long)(ulong)((uVar3 - (uVar5 < *(uint *)(&DAT_00177c20 + (ulong)uVar3 * 4))) + 1) <=
     (long)puVar10 - (long)puVar9)) {
    puStack_e0 = (undefined1 *)&puStack_b0;
    pcStack_c8 = pcVar18;
    pbStack_b8 = auVar23._8_8_;
    puVar10 = (undefined1 *)FUN_00817a8c();
    auVar23._8_8_ = pbStack_b8;
    auVar23._0_8_ = pcStack_c8;
  }
  pbStack_b8 = auVar23._8_8_;
  pcStack_c8 = auVar23._0_8_;
  uVar19 = (long)puVar10 - (long)auStack_ec;
  if (uVar19 < 0xfffffffffffffff8) {
    if (uVar19 < 0x17) {
      puVar9 = (undefined1 *)((long)extraout_x8_00 + 1);
      *(char *)extraout_x8_00 = (char)((int)uVar19 << 1);
    }
    else {
      uVar22 = (uVar19 & 0xfffffffffffffff8) + 8;
      if ((uVar19 | 7) != 0x17) {
        uVar22 = uVar19 | 7;
      }
      puVar9 = (undefined1 *)FUN_00860984(uVar22 + 1);
      auVar23._8_8_ = pbStack_b8;
      auVar23._0_8_ = pcStack_c8;
      extraout_x8_00[1] = uVar19;
      extraout_x8_00[2] = (ulong)puVar9;
      *extraout_x8_00 = uVar22 + 1 | 1;
    }
    pbStack_b8 = auVar23._8_8_;
    pcStack_c8 = auVar23._0_8_;
    if (auStack_ec != puVar10) {
      memcpy(puVar9,auStack_ec,uVar19);
      puVar9 = puVar9 + uVar19;
    }
    *puVar9 = 0;
    return;
  }
  uVar11 = FUN_001f3b50(extraout_x8_00);
  pcStack_118 = FUN_0081d0d8;
  puVar12 = (undefined2 *)appuStack_134;
  pppuVar13 = &ppuStack_120;
  if ((long)uVar11 < 0) {
    puVar12 = (undefined2 *)((ulong)puVar12 | 1);
    uVar11 = -uVar11;
    appuStack_134[0]._0_1_ = 0x2d;
  }
  lVar20 = unaff_x22;
  ppuStack_120 = &puStack_e0;
  lStack_110 = unaff_x22;
  uStack_108 = uVar19;
  puStack_100 = puVar10;
  if ((0x13 < (long)pppuVar13 - (long)puVar12) ||
     (uVar5 = (uint)((0x40 - (int)LZCOUNT(uVar11 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar5 - (uVar11 < *(ulong *)(&DAT_00194078 + (ulong)uVar5 * 8))) + 1) <=
     (long)pppuVar13 - (long)puVar12)) {
    if (uVar11 >> 0x20 == 0) {
      pppuVar13 = (undefined1 ***)FUN_00817a8c(puVar12,uVar11 & 0xffffffff);
    }
    else {
      lVar20 = 9999999999;
      if (9999999999 < uVar11) {
        puVar12 = (undefined2 *)FUN_00817a8c(puVar12,uVar11 / 10000000000);
        uVar11 = uVar11 % 10000000000;
      }
      pppuVar13 = (undefined1 ***)(puVar12 + 5);
      uVar5 = (int)uVar11 + (int)(uVar11 / 100000000) * -100000000;
      uVar3 = uVar5 % 1000000;
      uVar4 = uVar3 % 10000;
      *puVar12 = *(undefined2 *)(&DAT_00177b32 + (uVar11 / 100000000) * 2);
      puVar12[1] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar5 / 1000000) * 2);
      puVar12[2] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar3 / 10000) * 2);
      puVar12[3] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar4 / 100) * 2);
      puVar12[4] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar4 % 100) * 2);
    }
  }
  uVar19 = (long)pppuVar13 - (long)appuStack_134;
  if (uVar19 < 0xfffffffffffffff8) {
    if (uVar19 < 0x17) {
      puVar9 = (undefined1 *)((long)extraout_x8_01 + 1);
      *(char *)extraout_x8_01 = (char)((int)uVar19 << 1);
    }
    else {
      uVar22 = (uVar19 & 0xfffffffffffffff8) + 8;
      if ((uVar19 | 7) != 0x17) {
        uVar22 = uVar19 | 7;
      }
      puVar9 = (undefined1 *)FUN_00860984(uVar22 + 1);
      extraout_x8_01[1] = uVar19;
      extraout_x8_01[2] = (ulong)puVar9;
      *extraout_x8_01 = uVar22 + 1 | 1;
    }
    if (appuStack_134 != pppuVar13) {
      memcpy(puVar9,appuStack_134,uVar19);
      puVar9 = puVar9 + uVar19;
    }
    *puVar9 = 0;
    return;
  }
  uVar6 = FUN_001f3b50(extraout_x8_01);
  pcStack_168 = FUN_0081d2f4;
  pppuStack_170 = &ppuStack_120;
  lStack_160 = lVar20;
  uStack_158 = uVar19;
  pppuStack_150 = pppuVar13;
  puVar9 = (undefined1 *)FUN_00817a8c(auStack_17b,uVar6);
  uVar11 = (long)puVar9 - (long)auStack_17b;
  if (uVar11 < 0xfffffffffffffff8) {
    if (uVar11 < 0x17) {
      puVar10 = (undefined1 *)((long)extraout_x8_02 + 1);
      *(char *)extraout_x8_02 = (char)((int)uVar11 << 1);
    }
    else {
      uVar22 = (uVar11 & 0xfffffffffffffff8) + 8;
      if ((uVar11 | 7) != 0x17) {
        uVar22 = uVar11 | 7;
      }
      puVar10 = (undefined1 *)FUN_00860984(uVar22 + 1);
      extraout_x8_02[1] = uVar11;
      extraout_x8_02[2] = (ulong)puVar10;
      *extraout_x8_02 = uVar22 + 1 | 1;
    }
    if (auStack_17b != puVar9) {
      memcpy(puVar10,auStack_17b,uVar11);
      puVar10 = puVar10 + uVar11;
    }
    *puVar10 = 0;
    return;
  }
  uVar14 = FUN_001f3b50(extraout_x8_02);
  pcStack_1a8 = FUN_0081d3b8;
  ppppuStack_1b0 = &pppuStack_170;
  lStack_1a0 = lVar20;
  uStack_198 = uVar19;
  uStack_190 = uVar11;
  if (uVar14 >> 0x20 == 0) {
    puVar15 = (undefined2 *)FUN_00817a8c(auStack_1c5,uVar14 & 0xffffffff);
  }
  else {
    lVar20 = 9999999999;
    if (uVar14 < 10000000000) {
      puVar12 = auStack_1c5;
    }
    else {
      puVar12 = (undefined2 *)FUN_00817a8c(auStack_1c5,uVar14 / 10000000000);
      uVar14 = uVar14 % 10000000000;
    }
    puVar15 = puVar12 + 5;
    uVar19 = uVar14 % 100000000;
    uVar5 = (int)uVar19 + (int)(uVar19 / 1000000) * -1000000;
    uVar3 = uVar5 % 10000;
    *puVar12 = *(undefined2 *)(&DAT_00177b32 + (uVar14 / 100000000) * 2);
    puVar12[1] = *(undefined2 *)(&DAT_00177b32 + (uVar19 / 1000000) * 2);
    puVar12[2] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar5 / 10000) * 2);
    puVar12[3] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar3 / 100) * 2);
    puVar12[4] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar3 % 100) * 2);
  }
  uVar19 = (long)puVar15 - (long)auStack_1c5;
  if (uVar19 < 0xfffffffffffffff8) {
    if (uVar19 < 0x17) {
      puVar9 = (undefined1 *)((long)extraout_x8_03 + 1);
      *(char *)extraout_x8_03 = (char)((int)uVar19 << 1);
    }
    else {
      uVar22 = (uVar19 & 0xfffffffffffffff8) + 8;
      if ((uVar19 | 7) != 0x17) {
        uVar22 = uVar19 | 7;
      }
      puVar9 = (undefined1 *)FUN_00860984(uVar22 + 1);
      extraout_x8_03[1] = uVar19;
      extraout_x8_03[2] = (ulong)puVar9;
      *extraout_x8_03 = uVar22 + 1 | 1;
    }
    if (auStack_1c5 != puVar15) {
      memcpy(puVar9,auStack_1c5,uVar19);
      puVar9 = puVar9 + uVar19;
    }
    *puVar9 = 0;
    return;
  }
  FUN_001f3b50(extraout_x8_03);
  uStack_208 = 0x81d580;
  pcVar18 = acStack_610;
  pppppuStack_210 = &ppppuStack_1b0;
  uStack_200 = uVar22;
  lStack_1f0 = lVar20;
  puStack_1e8 = puVar15;
  uStack_1e0 = uVar19;
  piVar16 = (int *)__errno();
  iVar1 = *piVar16;
  pcVar17 = strerror_r((int)extraout_x1,acStack_610,0x400);
  iVar7 = (int)pcVar17;
  if (iVar7 != 0) {
    if (iVar7 == -1) {
      iVar7 = *piVar16;
    }
    if (iVar7 != 0x16) goto LAB_0081d6a0;
    pcVar18 = "";
  }
  if (*pcVar18 == '\0') {
    snprintf(acStack_610,0x400,"Unknown error %d",extraout_x1 & 0xffffffff);
    pcVar18 = acStack_610;
  }
  *piVar16 = iVar1;
  sVar21 = strlen(pcVar18);
  if (0xfffffffffffffff7 < sVar21) {
    FUN_001f3b50(extraout_x8_04);
LAB_0081d6a0:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (sVar21 < 0x17) {
    puVar9 = (undefined1 *)((long)extraout_x8_04 + 1);
    *(char *)extraout_x8_04 = (char)((int)sVar21 << 1);
    if (sVar21 == 0) goto LAB_0081d678;
  }
  else {
    uVar22 = (sVar21 & 0xfffffffffffffff8) + 8;
    if ((sVar21 | 7) != 0x17) {
      uVar22 = sVar21 | 7;
    }
    puVar9 = (undefined1 *)FUN_00860984(uVar22 + 1);
    extraout_x8_04[1] = sVar21;
    extraout_x8_04[2] = (ulong)puVar9;
    *extraout_x8_04 = uVar22 + 1 | 1;
  }
  memmove(puVar9,pcVar18,sVar21);
LAB_0081d678:
  puVar9[sVar21] = 0;
  return;
}

