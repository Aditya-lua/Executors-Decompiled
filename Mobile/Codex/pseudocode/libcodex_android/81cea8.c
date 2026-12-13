// function: FUN_0081cea8
// address: 0x81cea8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_0081cea8(ulong *param_1,char *param_2,byte *param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  size_t __n;
  void *__dest;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined1 ***pppuVar11;
  ulong uVar12;
  undefined2 *puVar13;
  int *piVar14;
  char *pcVar15;
  size_t sVar16;
  ulong extraout_x1;
  ulong uVar17;
  byte *__src;
  ulong *extraout_x8;
  ulong *extraout_x8_00;
  ulong *extraout_x8_01;
  ulong *extraout_x8_02;
  ulong *extraout_x8_03;
  char *__s;
  ulong uVar18;
  undefined8 unaff_x22;
  char acStack_5b0 [1024];
  undefined1 *****pppppuStack_1b0;
  undefined8 uStack_1a8;
  undefined2 auStack_165 [10];
  undefined1 ****ppppuStack_150;
  code *pcStack_148;
  undefined8 uStack_140;
  ulong uStack_138;
  ulong uStack_130;
  undefined1 auStack_11b [11];
  undefined1 ***pppuStack_110;
  code *pcStack_108;
  undefined8 uStack_100;
  ulong uStack_f8;
  undefined1 ***pppuStack_f0;
  undefined1 **appuStack_d4 [2];
  undefined1 **ppuStack_c0;
  code *pcStack_b8;
  undefined1 auStack_8c [11];
  undefined1 uStack_81;
  undefined1 *puStack_80;
  code *pcStack_78;
  
  __n = strlen(param_2);
  bVar2 = *param_3;
  sVar16 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    sVar16 = *(size_t *)(param_3 + 8);
  }
  uVar18 = sVar16 + __n;
  if (uVar18 < 0xfffffffffffffff8) {
    if (uVar18 < 0x17) {
      __dest = (void *)0x0;
      *param_1 = 0;
      param_1[1] = 0;
      uVar5 = ((uint)uVar18 & 0xff) << 1;
      param_1[2] = 0;
      *(char *)param_1 = (char)uVar5;
    }
    else {
      uVar17 = (uVar18 & 0xfffffffffffffff8) + 8;
      if ((uVar18 | 7) != 0x17) {
        uVar17 = uVar18 | 7;
      }
      __dest = (void *)FUN_00860984(uVar17 + 1);
      uVar17 = uVar17 + 1 | 1;
      param_1[1] = uVar18;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar17;
      uVar5 = (uint)uVar17 & 0xff;
    }
    if ((uVar5 & 1) == 0) {
      __dest = (void *)((long)param_1 + 1);
    }
    if (__n != 0) {
      memcpy(__dest,param_2,__n);
    }
    if (sVar16 != 0) {
      __src = *(byte **)(param_3 + 0x10);
      if ((bVar2 & 1) == 0) {
        __src = param_3 + 1;
      }
      memmove((void *)((long)__dest + __n),__src,sVar16);
    }
    *(undefined1 *)((long)((long)__dest + __n) + sVar16) = 0;
    return;
  }
  uVar5 = FUN_001f3b50(param_1);
  pcStack_78 = FUN_0081cfb0;
  puVar8 = auStack_8c;
  puVar9 = &uStack_81;
  if ((int)uVar5 < 0) {
    puVar8 = (undefined1 *)((ulong)puVar8 | 1);
    uVar5 = -uVar5;
    auStack_8c[0] = 0x2d;
  }
  if ((9 < (long)puVar9 - (long)puVar8) ||
     (uVar3 = (uint)((0x20 - (int)LZCOUNT(uVar5 | 1)) * 0x4d1) >> 0xc,
     puStack_80 = auStack_8c + 0x3c,
     (long)(ulong)((uVar3 - (uVar5 < *(uint *)(&DAT_00177c20 + (ulong)uVar3 * 4))) + 1) <=
     (long)puVar9 - (long)puVar8)) {
    puStack_80 = auStack_8c + 0x3c;
    puVar9 = (undefined1 *)FUN_00817a8c();
  }
  uVar18 = (long)puVar9 - (long)auStack_8c;
  if (uVar18 < 0xfffffffffffffff8) {
    if (uVar18 < 0x17) {
      puVar8 = (undefined1 *)((long)extraout_x8 + 1);
      *(char *)extraout_x8 = (char)((int)uVar18 << 1);
    }
    else {
      uVar17 = (uVar18 & 0xfffffffffffffff8) + 8;
      if ((uVar18 | 7) != 0x17) {
        uVar17 = uVar18 | 7;
      }
      puVar8 = (undefined1 *)FUN_00860984(uVar17 + 1);
      extraout_x8[1] = uVar18;
      extraout_x8[2] = (ulong)puVar8;
      *extraout_x8 = uVar17 + 1 | 1;
    }
    if (auStack_8c != puVar9) {
      memcpy(puVar8,auStack_8c,uVar18);
      puVar8 = puVar8 + uVar18;
    }
    *puVar8 = 0;
    return;
  }
  uVar18 = FUN_001f3b50(extraout_x8);
  pcStack_b8 = FUN_0081d0d8;
  puVar10 = (undefined2 *)appuStack_d4;
  pppuVar11 = &ppuStack_c0;
  if ((long)uVar18 < 0) {
    puVar10 = (undefined2 *)((ulong)puVar10 | 1);
    uVar18 = -uVar18;
    appuStack_d4[0]._0_1_ = 0x2d;
  }
  ppuStack_c0 = &puStack_80;
  if ((0x13 < (long)pppuVar11 - (long)puVar10) ||
     (uVar5 = (uint)((0x40 - (int)LZCOUNT(uVar18 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar5 - (uVar18 < *(ulong *)(&DAT_00194078 + (ulong)uVar5 * 8))) + 1) <=
     (long)pppuVar11 - (long)puVar10)) {
    if (uVar18 >> 0x20 == 0) {
      pppuVar11 = (undefined1 ***)FUN_00817a8c(puVar10,uVar18 & 0xffffffff);
    }
    else {
      unaff_x22 = 9999999999;
      if (9999999999 < uVar18) {
        puVar10 = (undefined2 *)FUN_00817a8c(puVar10,uVar18 / 10000000000);
        uVar18 = uVar18 % 10000000000;
      }
      pppuVar11 = (undefined1 ***)(puVar10 + 5);
      uVar5 = (int)uVar18 + (int)(uVar18 / 100000000) * -100000000;
      uVar3 = uVar5 % 1000000;
      uVar4 = uVar3 % 10000;
      *puVar10 = *(undefined2 *)(&DAT_00177b32 + (uVar18 / 100000000) * 2);
      puVar10[1] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar5 / 1000000) * 2);
      puVar10[2] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar3 / 10000) * 2);
      puVar10[3] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar4 / 100) * 2);
      puVar10[4] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar4 % 100) * 2);
    }
  }
  uVar18 = (long)pppuVar11 - (long)appuStack_d4;
  if (uVar18 < 0xfffffffffffffff8) {
    if (uVar18 < 0x17) {
      puVar8 = (undefined1 *)((long)extraout_x8_00 + 1);
      *(char *)extraout_x8_00 = (char)((int)uVar18 << 1);
    }
    else {
      uVar17 = (uVar18 & 0xfffffffffffffff8) + 8;
      if ((uVar18 | 7) != 0x17) {
        uVar17 = uVar18 | 7;
      }
      puVar8 = (undefined1 *)FUN_00860984(uVar17 + 1);
      extraout_x8_00[1] = uVar18;
      extraout_x8_00[2] = (ulong)puVar8;
      *extraout_x8_00 = uVar17 + 1 | 1;
    }
    if (appuStack_d4 != pppuVar11) {
      memcpy(puVar8,appuStack_d4,uVar18);
      puVar8 = puVar8 + uVar18;
    }
    *puVar8 = 0;
    return;
  }
  uVar6 = FUN_001f3b50(extraout_x8_00);
  pcStack_108 = FUN_0081d2f4;
  pppuStack_110 = &ppuStack_c0;
  uStack_100 = unaff_x22;
  uStack_f8 = uVar18;
  pppuStack_f0 = pppuVar11;
  puVar8 = (undefined1 *)FUN_00817a8c(auStack_11b,uVar6);
  uVar17 = (long)puVar8 - (long)auStack_11b;
  if (uVar17 < 0xfffffffffffffff8) {
    if (uVar17 < 0x17) {
      puVar9 = (undefined1 *)((long)extraout_x8_01 + 1);
      *(char *)extraout_x8_01 = (char)((int)uVar17 << 1);
    }
    else {
      uVar18 = (uVar17 & 0xfffffffffffffff8) + 8;
      if ((uVar17 | 7) != 0x17) {
        uVar18 = uVar17 | 7;
      }
      puVar9 = (undefined1 *)FUN_00860984(uVar18 + 1);
      extraout_x8_01[1] = uVar17;
      extraout_x8_01[2] = (ulong)puVar9;
      *extraout_x8_01 = uVar18 + 1 | 1;
    }
    if (auStack_11b != puVar8) {
      memcpy(puVar9,auStack_11b,uVar17);
      puVar9 = puVar9 + uVar17;
    }
    *puVar9 = 0;
    return;
  }
  uVar12 = FUN_001f3b50(extraout_x8_01);
  pcStack_148 = FUN_0081d3b8;
  ppppuStack_150 = &pppuStack_110;
  uStack_140 = unaff_x22;
  uStack_138 = uVar18;
  uStack_130 = uVar17;
  if (uVar12 >> 0x20 == 0) {
    puVar13 = (undefined2 *)FUN_00817a8c(auStack_165,uVar12 & 0xffffffff);
  }
  else {
    if (uVar12 < 10000000000) {
      puVar10 = auStack_165;
    }
    else {
      puVar10 = (undefined2 *)FUN_00817a8c(auStack_165,uVar12 / 10000000000);
      uVar12 = uVar12 % 10000000000;
    }
    puVar13 = puVar10 + 5;
    uVar18 = uVar12 % 100000000;
    uVar5 = (int)uVar18 + (int)(uVar18 / 1000000) * -1000000;
    uVar3 = uVar5 % 10000;
    *puVar10 = *(undefined2 *)(&DAT_00177b32 + (uVar12 / 100000000) * 2);
    puVar10[1] = *(undefined2 *)(&DAT_00177b32 + (uVar18 / 1000000) * 2);
    puVar10[2] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar5 / 10000) * 2);
    puVar10[3] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar3 / 100) * 2);
    puVar10[4] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar3 % 100) * 2);
  }
  uVar18 = (long)puVar13 - (long)auStack_165;
  if (uVar18 < 0xfffffffffffffff8) {
    if (uVar18 < 0x17) {
      puVar8 = (undefined1 *)((long)extraout_x8_02 + 1);
      *(char *)extraout_x8_02 = (char)((int)uVar18 << 1);
    }
    else {
      uVar17 = (uVar18 & 0xfffffffffffffff8) + 8;
      if ((uVar18 | 7) != 0x17) {
        uVar17 = uVar18 | 7;
      }
      puVar8 = (undefined1 *)FUN_00860984(uVar17 + 1);
      extraout_x8_02[1] = uVar18;
      extraout_x8_02[2] = (ulong)puVar8;
      *extraout_x8_02 = uVar17 + 1 | 1;
    }
    if (auStack_165 != puVar13) {
      memcpy(puVar8,auStack_165,uVar18);
      puVar8 = puVar8 + uVar18;
    }
    *puVar8 = 0;
    return;
  }
  FUN_001f3b50(extraout_x8_02);
  uStack_1a8 = 0x81d580;
  __s = acStack_5b0;
  pppppuStack_1b0 = &ppppuStack_150;
  piVar14 = (int *)__errno();
  iVar1 = *piVar14;
  pcVar15 = strerror_r((int)extraout_x1,acStack_5b0,0x400);
  iVar7 = (int)pcVar15;
  if (iVar7 != 0) {
    if (iVar7 == -1) {
      iVar7 = *piVar14;
    }
    if (iVar7 != 0x16) goto LAB_0081d6a0;
    __s = "";
  }
  if (*__s == '\0') {
    snprintf(acStack_5b0,0x400,"Unknown error %d",extraout_x1 & 0xffffffff);
    __s = acStack_5b0;
  }
  *piVar14 = iVar1;
  sVar16 = strlen(__s);
  if (0xfffffffffffffff7 < sVar16) {
    FUN_001f3b50(extraout_x8_03);
LAB_0081d6a0:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (sVar16 < 0x17) {
    puVar8 = (undefined1 *)((long)extraout_x8_03 + 1);
    *(char *)extraout_x8_03 = (char)((int)sVar16 << 1);
    if (sVar16 == 0) goto LAB_0081d678;
  }
  else {
    uVar18 = (sVar16 & 0xfffffffffffffff8) + 8;
    if ((sVar16 | 7) != 0x17) {
      uVar18 = sVar16 | 7;
    }
    puVar8 = (undefined1 *)FUN_00860984(uVar18 + 1);
    extraout_x8_03[1] = sVar16;
    extraout_x8_03[2] = (ulong)puVar8;
    *extraout_x8_03 = uVar18 + 1 | 1;
  }
  memmove(puVar8,__s,sVar16);
LAB_0081d678:
  puVar8[sVar16] = 0;
  return;
}

