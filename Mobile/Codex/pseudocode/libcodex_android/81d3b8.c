// function: FUN_0081d3b8
// address: 0x81d3b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081d3b8(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int *piVar8;
  char *pcVar9;
  size_t __n;
  int __errnum;
  ulong *extraout_x8;
  undefined1 *puVar10;
  ulong uVar11;
  char *__s;
  char acStack_490 [1024];
  long local_90;
  undefined8 uStack_88;
  undefined2 auStack_45 [10];
  
  if (param_2 >> 0x20 == 0) {
    puVar6 = (undefined2 *)FUN_00817a8c(auStack_45,param_2 & 0xffffffff);
  }
  else {
    if (param_2 < 10000000000) {
      puVar7 = auStack_45;
    }
    else {
      puVar7 = (undefined2 *)FUN_00817a8c(auStack_45,param_2 / 10000000000);
      param_2 = param_2 % 10000000000;
    }
    puVar6 = puVar7 + 5;
    uVar11 = param_2 % 100000000;
    uVar3 = (int)uVar11 + (int)(uVar11 / 1000000) * -1000000;
    uVar4 = uVar3 % 10000;
    *puVar7 = *(undefined2 *)(&DAT_00177b32 + (param_2 / 100000000) * 2);
    puVar7[1] = *(undefined2 *)(&DAT_00177b32 + (uVar11 / 1000000) * 2);
    puVar7[2] = *(undefined2 *)(&DAT_00177b32 + ((ulong)uVar3 / 10000) * 2);
    puVar7[3] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar4 / 100) * 2);
    puVar7[4] = *(undefined2 *)(&DAT_00177b32 + (ulong)(uVar4 % 100) * 2);
  }
  uVar11 = (long)puVar6 - (long)auStack_45;
  if (uVar11 < 0xfffffffffffffff8) {
    if (uVar11 < 0x17) {
      puVar10 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar11 << 1);
    }
    else {
      uVar1 = (uVar11 & 0xfffffffffffffff8) + 8;
      if ((uVar11 | 7) != 0x17) {
        uVar1 = uVar11 | 7;
      }
      puVar10 = (undefined1 *)FUN_00860984(uVar1 + 1);
      param_1[1] = uVar11;
      param_1[2] = (ulong)puVar10;
      *param_1 = uVar1 + 1 | 1;
    }
    if (auStack_45 != puVar6) {
      memcpy(puVar10,auStack_45,uVar11);
      puVar10 = puVar10 + uVar11;
    }
    *puVar10 = 0;
    return;
  }
  FUN_001f3b50(param_1);
  uStack_88 = 0x81d580;
  __s = acStack_490;
  local_90 = (long)auStack_45 + 0x15;
  piVar8 = (int *)__errno();
  iVar2 = *piVar8;
  pcVar9 = strerror_r(__errnum,acStack_490,0x400);
  iVar5 = (int)pcVar9;
  if (iVar5 != 0) {
    if (iVar5 == -1) {
      iVar5 = *piVar8;
    }
    if (iVar5 != 0x16) goto LAB_0081d6a0;
    __s = "";
  }
  if (*__s == '\0') {
    snprintf(acStack_490,0x400,"Unknown error %d",__errnum);
    __s = acStack_490;
  }
  *piVar8 = iVar2;
  __n = strlen(__s);
  if (0xfffffffffffffff7 < __n) {
    FUN_001f3b50(extraout_x8);
LAB_0081d6a0:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (__n < 0x17) {
    puVar10 = (undefined1 *)((long)extraout_x8 + 1);
    *(char *)extraout_x8 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0081d678;
  }
  else {
    uVar11 = (__n & 0xfffffffffffffff8) + 8;
    if ((__n | 7) != 0x17) {
      uVar11 = __n | 7;
    }
    puVar10 = (undefined1 *)FUN_00860984(uVar11 + 1);
    extraout_x8[1] = __n;
    extraout_x8[2] = (ulong)puVar10;
    *extraout_x8 = uVar11 + 1 | 1;
  }
  memmove(puVar10,__s,__n);
LAB_0081d678:
  puVar10[__n] = 0;
  return;
}

