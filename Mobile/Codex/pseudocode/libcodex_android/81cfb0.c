// function: FUN_0081cfb0
// address: 0x81cfb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_0081cfb0(ulong *param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  code **ppcVar11;
  ulong uVar12;
  undefined2 *puVar13;
  int *piVar14;
  char *pcVar15;
  size_t __n;
  ulong extraout_x1;
  ulong *extraout_x8;
  ulong *extraout_x8_00;
  ulong *extraout_x8_01;
  ulong *extraout_x8_02;
  ulong uVar16;
  char *__s;
  ulong uVar17;
  undefined8 unaff_x22;
  char acStack_560 [1024];
  code ****ppppcStack_160;
  undefined8 uStack_158;
  undefined2 auStack_115 [10];
  code ***pppcStack_100;
  code *pcStack_f8;
  undefined8 uStack_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  undefined1 auStack_cb [11];
  code **ppcStack_c0;
  code *pcStack_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  code **ppcStack_a0;
  code *apcStack_84 [2];
  code *apcStack_70 [2];
  undefined1 local_3c [11];
  undefined1 uStack_31;
  
  pcVar1 = (code *)(local_3c + 0xc);
  puVar8 = local_3c;
  puVar9 = &uStack_31;
  if ((int)param_2 < 0) {
    puVar8 = (undefined1 *)((ulong)puVar8 | 1);
    param_2 = -param_2;
    local_3c[0] = 0x2d;
  }
  if ((9 < (long)puVar9 - (long)puVar8) ||
     (uVar3 = (uint)((0x20 - (int)LZCOUNT(param_2 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar3 - (param_2 < *(uint *)(&DAT_00177c20 + (ulong)uVar3 * 4))) + 1) <=
     (long)puVar9 - (long)puVar8)) {
    puVar9 = (undefined1 *)FUN_00817a8c();
  }
  uVar17 = (long)puVar9 - (long)local_3c;
  if (uVar17 < 0xfffffffffffffff8) {
    if (uVar17 < 0x17) {
      puVar8 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar17 << 1);
    }
    else {
      uVar16 = (uVar17 & 0xfffffffffffffff8) + 8;
      if ((uVar17 | 7) != 0x17) {
        uVar16 = uVar17 | 7;
      }
      puVar8 = (undefined1 *)FUN_00860984(uVar16 + 1);
      param_1[1] = uVar17;
      param_1[2] = (ulong)puVar8;
      *param_1 = uVar16 + 1 | 1;
    }
    if (local_3c != puVar9) {
      memcpy(puVar8,local_3c,uVar17);
      puVar8 = puVar8 + uVar17;
    }
    *puVar8 = 0;
    return;
  }
  uVar17 = FUN_001f3b50(param_1);
  apcStack_70[1] = FUN_0081d0d8;
  puVar10 = (undefined2 *)apcStack_84;
  ppcVar11 = apcStack_70;
  if ((long)uVar17 < 0) {
    puVar10 = (undefined2 *)((ulong)puVar10 | 1);
    uVar17 = -uVar17;
    apcStack_84[0]._0_1_ = 0x2d;
  }
  apcStack_70[0] = pcVar1;
  if ((0x13 < (long)ppcVar11 - (long)puVar10) ||
     (uVar3 = (uint)((0x40 - (int)LZCOUNT(uVar17 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar3 - (uVar17 < *(ulong *)(&DAT_00194078 + (ulong)uVar3 * 8))) + 1) <=
     (long)ppcVar11 - (long)puVar10)) {
    if (uVar17 >> 0x20 == 0) {
      ppcVar11 = (code **)FUN_00817a8c(puVar10,uVar17 & 0xffffffff);
    }
    else {
      unaff_x22 = 9999999999;
      if (9999999999 < uVar17) {
        puVar10 = (undefined2 *)FUN_00817a8c(puVar10,uVar17 / 10000000000);
        uVar17 = uVar17 % 10000000000;
      }
      ppcVar11 = (code **)(puVar10 + 5);
      uVar3 = (int)uVar17 + (int)(uVar17 / 100000000) * -100000000;
      uVar5 = uVar3 % 1000000;
      uVar4 = uVar5 % 10000;
      *puVar10 = *(undefined2 *)(&DAT_00177b32 + (uVar17 / 100000000) * 2);
      puVar10[1] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar3 / 1000000) * 2);
      puVar10[2] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar5 / 10000) * 2);
      puVar10[3] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar4 / 100) * 2);
      puVar10[4] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar4 % 100) * 2);
    }
  }
  uVar17 = (long)ppcVar11 - (long)apcStack_84;
  if (uVar17 < 0xfffffffffffffff8) {
    if (uVar17 < 0x17) {
      puVar8 = (undefined1 *)((long)extraout_x8 + 1);
      *(char *)extraout_x8 = (char)((int)uVar17 << 1);
    }
    else {
      uVar16 = (uVar17 & 0xfffffffffffffff8) + 8;
      if ((uVar17 | 7) != 0x17) {
        uVar16 = uVar17 | 7;
      }
      puVar8 = (undefined1 *)FUN_00860984(uVar16 + 1);
      extraout_x8[1] = uVar17;
      extraout_x8[2] = (ulong)puVar8;
      *extraout_x8 = uVar16 + 1 | 1;
    }
    if (apcStack_84 != ppcVar11) {
      memcpy(puVar8,apcStack_84,uVar17);
      puVar8 = puVar8 + uVar17;
    }
    *puVar8 = 0;
    return;
  }
  uVar6 = FUN_001f3b50(extraout_x8);
  pcStack_b8 = FUN_0081d2f4;
  ppcStack_c0 = apcStack_70;
  uStack_b0 = unaff_x22;
  uStack_a8 = uVar17;
  ppcStack_a0 = ppcVar11;
  puVar8 = (undefined1 *)FUN_00817a8c(auStack_cb,uVar6);
  uVar16 = (long)puVar8 - (long)auStack_cb;
  if (uVar16 < 0xfffffffffffffff8) {
    if (uVar16 < 0x17) {
      puVar9 = (undefined1 *)((long)extraout_x8_00 + 1);
      *(char *)extraout_x8_00 = (char)((int)uVar16 << 1);
    }
    else {
      uVar17 = (uVar16 & 0xfffffffffffffff8) + 8;
      if ((uVar16 | 7) != 0x17) {
        uVar17 = uVar16 | 7;
      }
      puVar9 = (undefined1 *)FUN_00860984(uVar17 + 1);
      extraout_x8_00[1] = uVar16;
      extraout_x8_00[2] = (ulong)puVar9;
      *extraout_x8_00 = uVar17 + 1 | 1;
    }
    if (auStack_cb != puVar8) {
      memcpy(puVar9,auStack_cb,uVar16);
      puVar9 = puVar9 + uVar16;
    }
    *puVar9 = 0;
    return;
  }
  uVar12 = FUN_001f3b50(extraout_x8_00);
  pcStack_f8 = FUN_0081d3b8;
  pppcStack_100 = &ppcStack_c0;
  uStack_f0 = unaff_x22;
  uStack_e8 = uVar17;
  uStack_e0 = uVar16;
  if (uVar12 >> 0x20 == 0) {
    puVar13 = (undefined2 *)FUN_00817a8c(auStack_115,uVar12 & 0xffffffff);
  }
  else {
    if (uVar12 < 10000000000) {
      puVar10 = auStack_115;
    }
    else {
      puVar10 = (undefined2 *)FUN_00817a8c(auStack_115,uVar12 / 10000000000);
      uVar12 = uVar12 % 10000000000;
    }
    puVar13 = puVar10 + 5;
    uVar17 = uVar12 % 100000000;
    uVar3 = (int)uVar17 + (int)(uVar17 / 1000000) * -1000000;
    uVar5 = uVar3 % 10000;
    *puVar10 = *(undefined2 *)(&DAT_00177b32 + (uVar12 / 100000000) * 2);
    puVar10[1] = *(undefined2 *)(&DAT_00177b32 + (uVar17 / 1000000) * 2);
    puVar10[2] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar3 / 10000) * 2);
    puVar10[3] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar5 / 100) * 2);
    puVar10[4] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar5 % 100) * 2);
  }
  uVar17 = (long)puVar13 - (long)auStack_115;
  if (uVar17 < 0xfffffffffffffff8) {
    if (uVar17 < 0x17) {
      puVar8 = (undefined1 *)((long)extraout_x8_01 + 1);
      *(char *)extraout_x8_01 = (char)((int)uVar17 << 1);
    }
    else {
      uVar16 = (uVar17 & 0xfffffffffffffff8) + 8;
      if ((uVar17 | 7) != 0x17) {
        uVar16 = uVar17 | 7;
      }
      puVar8 = (undefined1 *)FUN_00860984(uVar16 + 1);
      extraout_x8_01[1] = uVar17;
      extraout_x8_01[2] = (ulong)puVar8;
      *extraout_x8_01 = uVar16 + 1 | 1;
    }
    if (auStack_115 != puVar13) {
      memcpy(puVar8,auStack_115,uVar17);
      puVar8 = puVar8 + uVar17;
    }
    *puVar8 = 0;
    return;
  }
  FUN_001f3b50(extraout_x8_01);
  uStack_158 = 0x81d580;
  __s = acStack_560;
  ppppcStack_160 = &pppcStack_100;
  piVar14 = (int *)__errno();
  iVar2 = *piVar14;
  pcVar15 = strerror_r((int)extraout_x1,acStack_560,0x400);
  iVar7 = (int)pcVar15;
  if (iVar7 != 0) {
    if (iVar7 == -1) {
      iVar7 = *piVar14;
    }
    if (iVar7 != 0x16) goto LAB_0081d6a0;
    __s = "";
  }
  if (*__s == '\0') {
    snprintf(acStack_560,0x400,"Unknown error %d",extraout_x1 & 0xffffffff);
    __s = acStack_560;
  }
  *piVar14 = iVar2;
  __n = strlen(__s);
  if (0xfffffffffffffff7 < __n) {
    FUN_001f3b50(extraout_x8_02);
LAB_0081d6a0:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (__n < 0x17) {
    puVar8 = (undefined1 *)((long)extraout_x8_02 + 1);
    *(char *)extraout_x8_02 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0081d678;
  }
  else {
    uVar17 = (__n & 0xfffffffffffffff8) + 8;
    if ((__n | 7) != 0x17) {
      uVar17 = __n | 7;
    }
    puVar8 = (undefined1 *)FUN_00860984(uVar17 + 1);
    extraout_x8_02[1] = __n;
    extraout_x8_02[2] = (ulong)puVar8;
    *extraout_x8_02 = uVar17 + 1 | 1;
  }
  memmove(puVar8,__s,__n);
LAB_0081d678:
  puVar8[__n] = 0;
  return;
}

