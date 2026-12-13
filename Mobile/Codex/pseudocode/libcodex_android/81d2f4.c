// function: FUN_0081d2f4
// address: 0x81d2f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081d2f4(ulong *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int *piVar8;
  char *pcVar9;
  size_t __n;
  ulong extraout_x1;
  ulong *extraout_x8;
  ulong *extraout_x8_00;
  ulong uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  char *__s;
  char acStack_4d0 [1024];
  undefined1 **ppuStack_d0;
  undefined8 uStack_c8;
  undefined2 auStack_85 [10];
  undefined1 *puStack_70;
  code *pcStack_68;
  undefined1 auStack_3b [11];
  
  puVar11 = auStack_3b + 0xb;
  puVar5 = (undefined1 *)FUN_00817a8c(auStack_3b,param_2);
  uVar12 = (long)puVar5 - (long)auStack_3b;
  if (uVar12 < 0xfffffffffffffff8) {
    if (uVar12 < 0x17) {
      puVar11 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar12 << 1);
    }
    else {
      uVar10 = (uVar12 & 0xfffffffffffffff8) + 8;
      if ((uVar12 | 7) != 0x17) {
        uVar10 = uVar12 | 7;
      }
      puVar11 = (undefined1 *)FUN_00860984(uVar10 + 1);
      param_1[1] = uVar12;
      param_1[2] = (ulong)puVar11;
      *param_1 = uVar10 + 1 | 1;
    }
    if (auStack_3b != puVar5) {
      memcpy(puVar11,auStack_3b,uVar12);
      puVar11 = puVar11 + uVar12;
    }
    *puVar11 = 0;
    return;
  }
  uVar12 = FUN_001f3b50(param_1);
  pcStack_68 = FUN_0081d3b8;
  puStack_70 = puVar11;
  if (uVar12 >> 0x20 == 0) {
    puVar6 = (undefined2 *)FUN_00817a8c(auStack_85,uVar12 & 0xffffffff);
  }
  else {
    if (uVar12 < 10000000000) {
      puVar7 = auStack_85;
    }
    else {
      puVar7 = (undefined2 *)FUN_00817a8c(auStack_85,uVar12 / 10000000000);
      uVar12 = uVar12 % 10000000000;
    }
    puVar6 = puVar7 + 5;
    uVar10 = uVar12 % 100000000;
    uVar2 = (int)uVar10 + (int)(uVar10 / 1000000) * -1000000;
    uVar3 = uVar2 % 10000;
    *puVar7 = *(undefined2 *)(&DAT_00177b32 + (uVar12 / 100000000) * 2);
    puVar7[1] = *(undefined2 *)(&DAT_00177b32 + (uVar10 / 1000000) * 2);
    puVar7[2] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar2 / 10000) * 2);
    puVar7[3] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar3 / 100) * 2);
    puVar7[4] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar3 % 100) * 2);
  }
  uVar12 = (long)puVar6 - (long)auStack_85;
  if (uVar12 < 0xfffffffffffffff8) {
    if (uVar12 < 0x17) {
      puVar11 = (undefined1 *)((long)extraout_x8 + 1);
      *(char *)extraout_x8 = (char)((int)uVar12 << 1);
    }
    else {
      uVar10 = (uVar12 & 0xfffffffffffffff8) + 8;
      if ((uVar12 | 7) != 0x17) {
        uVar10 = uVar12 | 7;
      }
      puVar11 = (undefined1 *)FUN_00860984(uVar10 + 1);
      extraout_x8[1] = uVar12;
      extraout_x8[2] = (ulong)puVar11;
      *extraout_x8 = uVar10 + 1 | 1;
    }
    if (auStack_85 != puVar6) {
      memcpy(puVar11,auStack_85,uVar12);
      puVar11 = puVar11 + uVar12;
    }
    *puVar11 = 0;
    return;
  }
  FUN_001f3b50(extraout_x8);
  uStack_c8 = 0x81d580;
  __s = acStack_4d0;
  ppuStack_d0 = &puStack_70;
  piVar8 = (int *)__errno();
  iVar1 = *piVar8;
  pcVar9 = strerror_r((int)extraout_x1,acStack_4d0,0x400);
  iVar4 = (int)pcVar9;
  if (iVar4 != 0) {
    if (iVar4 == -1) {
      iVar4 = *piVar8;
    }
    if (iVar4 != 0x16) goto LAB_0081d6a0;
    __s = "";
  }
  if (*__s == '\0') {
    snprintf(acStack_4d0,0x400,"Unknown error %d",extraout_x1 & 0xffffffff);
    __s = acStack_4d0;
  }
  *piVar8 = iVar1;
  __n = strlen(__s);
  if (0xfffffffffffffff7 < __n) {
    FUN_001f3b50(extraout_x8_00);
LAB_0081d6a0:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (__n < 0x17) {
    puVar11 = (undefined1 *)((long)extraout_x8_00 + 1);
    *(char *)extraout_x8_00 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0081d678;
  }
  else {
    uVar12 = (__n & 0xfffffffffffffff8) + 8;
    if ((__n | 7) != 0x17) {
      uVar12 = __n | 7;
    }
    puVar11 = (undefined1 *)FUN_00860984(uVar12 + 1);
    extraout_x8_00[1] = __n;
    extraout_x8_00[2] = (ulong)puVar11;
    *extraout_x8_00 = uVar12 + 1 | 1;
  }
  memmove(puVar11,__s,__n);
LAB_0081d678:
  puVar11[__n] = 0;
  return;
}

