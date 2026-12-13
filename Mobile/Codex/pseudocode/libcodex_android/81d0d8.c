// function: FUN_0081d0d8
// address: 0x81d0d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_0081d0d8(ulong *param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  ulong uVar9;
  int *piVar10;
  char *pcVar11;
  size_t __n;
  ulong extraout_x1;
  ulong *extraout_x8;
  ulong *extraout_x8_00;
  ulong *extraout_x8_01;
  undefined1 *puVar12;
  undefined1 *__dest;
  ulong uVar13;
  char *__s;
  ulong uVar14;
  undefined8 unaff_x22;
  char acStack_520 [1024];
  undefined2 ***pppuStack_120;
  undefined8 uStack_118;
  undefined2 auStack_d5 [10];
  undefined2 **ppuStack_c0;
  code *pcStack_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  undefined1 auStack_8b [11];
  undefined2 *puStack_80;
  code *pcStack_78;
  undefined8 uStack_70;
  ulong uStack_68;
  undefined2 *puStack_60;
  ulong *puStack_58;
  undefined2 local_44 [10];
  
  puVar7 = local_44;
  puVar8 = (undefined2 *)((long)local_44 + 0x14);
  if ((long)param_2 < 0) {
    puVar7 = (undefined2 *)((ulong)puVar7 | 1);
    param_2 = -param_2;
    local_44[0]._0_1_ = 0x2d;
  }
  if ((0x13 < (long)puVar8 - (long)puVar7) ||
     (uVar2 = (uint)((0x40 - (int)LZCOUNT(param_2 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar2 - (param_2 < *(ulong *)(&DAT_00194078 + (ulong)uVar2 * 8))) + 1) <=
     (long)puVar8 - (long)puVar7)) {
    if (param_2 >> 0x20 == 0) {
      puVar8 = (undefined2 *)FUN_00817a8c(puVar7,param_2 & 0xffffffff);
    }
    else {
      unaff_x22 = 9999999999;
      if (9999999999 < param_2) {
        puVar7 = (undefined2 *)FUN_00817a8c(puVar7,param_2 / 10000000000);
        param_2 = param_2 % 10000000000;
      }
      puVar8 = puVar7 + 5;
      uVar2 = (int)param_2 + (int)(param_2 / 100000000) * -100000000;
      uVar4 = uVar2 % 1000000;
      uVar3 = uVar4 % 10000;
      *puVar7 = *(undefined2 *)(&DAT_00177b32 + (param_2 / 100000000) * 2);
      puVar7[1] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar2 / 1000000) * 2);
      puVar7[2] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar4 / 10000) * 2);
      puVar7[3] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar3 / 100) * 2);
      puVar7[4] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar3 % 100) * 2);
    }
  }
  uVar14 = (long)puVar8 - (long)local_44;
  if (uVar14 < 0xfffffffffffffff8) {
    if (uVar14 < 0x17) {
      puVar12 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar14 << 1);
    }
    else {
      uVar13 = (uVar14 & 0xfffffffffffffff8) + 8;
      if ((uVar14 | 7) != 0x17) {
        uVar13 = uVar14 | 7;
      }
      puVar12 = (undefined1 *)FUN_00860984(uVar13 + 1);
      param_1[1] = uVar14;
      param_1[2] = (ulong)puVar12;
      *param_1 = uVar13 + 1 | 1;
    }
    if (local_44 != puVar8) {
      memcpy(puVar12,local_44,uVar14);
      puVar12 = puVar12 + uVar14;
    }
    *puVar12 = 0;
    return;
  }
  uVar5 = FUN_001f3b50(param_1);
  pcStack_78 = FUN_0081d2f4;
  puStack_80 = (undefined2 *)((long)local_44 + 0x14);
  uStack_70 = unaff_x22;
  uStack_68 = uVar14;
  puStack_60 = puVar8;
  puStack_58 = param_1;
  puVar12 = (undefined1 *)FUN_00817a8c(auStack_8b,uVar5);
  uVar13 = (long)puVar12 - (long)auStack_8b;
  if (uVar13 < 0xfffffffffffffff8) {
    if (uVar13 < 0x17) {
      __dest = (undefined1 *)((long)extraout_x8 + 1);
      *(char *)extraout_x8 = (char)((int)uVar13 << 1);
    }
    else {
      uVar14 = (uVar13 & 0xfffffffffffffff8) + 8;
      if ((uVar13 | 7) != 0x17) {
        uVar14 = uVar13 | 7;
      }
      __dest = (undefined1 *)FUN_00860984(uVar14 + 1);
      extraout_x8[1] = uVar13;
      extraout_x8[2] = (ulong)__dest;
      *extraout_x8 = uVar14 + 1 | 1;
    }
    if (auStack_8b != puVar12) {
      memcpy(__dest,auStack_8b,uVar13);
      __dest = __dest + uVar13;
    }
    *__dest = 0;
    return;
  }
  uVar9 = FUN_001f3b50(extraout_x8);
  pcStack_b8 = FUN_0081d3b8;
  ppuStack_c0 = &puStack_80;
  uStack_b0 = unaff_x22;
  uStack_a8 = uVar14;
  uStack_a0 = uVar13;
  if (uVar9 >> 0x20 == 0) {
    puVar8 = (undefined2 *)FUN_00817a8c(auStack_d5,uVar9 & 0xffffffff);
  }
  else {
    if (uVar9 < 10000000000) {
      puVar7 = auStack_d5;
    }
    else {
      puVar7 = (undefined2 *)FUN_00817a8c(auStack_d5,uVar9 / 10000000000);
      uVar9 = uVar9 % 10000000000;
    }
    puVar8 = puVar7 + 5;
    uVar14 = uVar9 % 100000000;
    uVar2 = (int)uVar14 + (int)(uVar14 / 1000000) * -1000000;
    uVar4 = uVar2 % 10000;
    *puVar7 = *(undefined2 *)(&DAT_00177b32 + (uVar9 / 100000000) * 2);
    puVar7[1] = *(undefined2 *)(&DAT_00177b32 + (uVar14 / 1000000) * 2);
    puVar7[2] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar2 / 10000) * 2);
    puVar7[3] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar4 / 100) * 2);
    puVar7[4] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar4 % 100) * 2);
  }
  uVar14 = (long)puVar8 - (long)auStack_d5;
  if (uVar14 < 0xfffffffffffffff8) {
    if (uVar14 < 0x17) {
      puVar12 = (undefined1 *)((long)extraout_x8_00 + 1);
      *(char *)extraout_x8_00 = (char)((int)uVar14 << 1);
    }
    else {
      uVar13 = (uVar14 & 0xfffffffffffffff8) + 8;
      if ((uVar14 | 7) != 0x17) {
        uVar13 = uVar14 | 7;
      }
      puVar12 = (undefined1 *)FUN_00860984(uVar13 + 1);
      extraout_x8_00[1] = uVar14;
      extraout_x8_00[2] = (ulong)puVar12;
      *extraout_x8_00 = uVar13 + 1 | 1;
    }
    if (auStack_d5 != puVar8) {
      memcpy(puVar12,auStack_d5,uVar14);
      puVar12 = puVar12 + uVar14;
    }
    *puVar12 = 0;
    return;
  }
  FUN_001f3b50(extraout_x8_00);
  uStack_118 = 0x81d580;
  __s = acStack_520;
  pppuStack_120 = &ppuStack_c0;
  piVar10 = (int *)__errno();
  iVar1 = *piVar10;
  pcVar11 = strerror_r((int)extraout_x1,acStack_520,0x400);
  iVar6 = (int)pcVar11;
  if (iVar6 != 0) {
    if (iVar6 == -1) {
      iVar6 = *piVar10;
    }
    if (iVar6 != 0x16) goto LAB_0081d6a0;
    __s = "";
  }
  if (*__s == '\0') {
    snprintf(acStack_520,0x400,"Unknown error %d",extraout_x1 & 0xffffffff);
    __s = acStack_520;
  }
  *piVar10 = iVar1;
  __n = strlen(__s);
  if (0xfffffffffffffff7 < __n) {
    FUN_001f3b50(extraout_x8_01);
LAB_0081d6a0:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (__n < 0x17) {
    puVar12 = (undefined1 *)((long)extraout_x8_01 + 1);
    *(char *)extraout_x8_01 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0081d678;
  }
  else {
    uVar14 = (__n & 0xfffffffffffffff8) + 8;
    if ((__n | 7) != 0x17) {
      uVar14 = __n | 7;
    }
    puVar12 = (undefined1 *)FUN_00860984(uVar14 + 1);
    extraout_x8_01[1] = __n;
    extraout_x8_01[2] = (ulong)puVar12;
    *extraout_x8_01 = uVar14 + 1 | 1;
  }
  memmove(puVar12,__s,__n);
LAB_0081d678:
  puVar12[__n] = 0;
  return;
}

