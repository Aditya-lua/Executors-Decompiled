// function: FUN_0081e468
// address: 0x81e468
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081e468(ulong *param_1,undefined8 param_2,uint param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  size_t __n;
  void *__dest;
  char *pcVar6;
  char acStack_440 [1024];
  
  if ((param_3 == 1) || (0xfff < (int)param_3)) {
    pcVar6 = (char *)FUN_00860984(0x28);
    param_1[2] = (ulong)pcVar6;
    builtin_strncpy(pcVar6 + 0x1f,"rror",4);
    param_1[1] = 0x23;
    *param_1 = 0x29;
    builtin_strncpy(pcVar6,"unspecified iostream_category er",0x20);
    pcVar6[0x23] = '\0';
    return;
  }
  pcVar6 = acStack_440;
  piVar4 = (int *)__errno();
  iVar2 = *piVar4;
  pcVar5 = strerror_r(param_3,acStack_440,0x400);
  iVar3 = (int)pcVar5;
  if (iVar3 != 0) {
    if (iVar3 == -1) {
      iVar3 = *piVar4;
    }
    if (iVar3 != 0x16) goto LAB_0081d6a0;
    pcVar6 = "";
  }
  if (*pcVar6 == '\0') {
    snprintf(acStack_440,0x400,"Unknown error %d",(ulong)param_3);
    pcVar6 = acStack_440;
  }
  *piVar4 = iVar2;
  __n = strlen(pcVar6);
  if (0xfffffffffffffff7 < __n) {
    FUN_001f3b50(param_1);
LAB_0081d6a0:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (__n < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0081d678;
  }
  else {
    uVar1 = (__n & 0xfffffffffffffff8) + 8;
    if ((__n | 7) != 0x17) {
      uVar1 = __n | 7;
    }
    __dest = (void *)FUN_00860984(uVar1 + 1);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 + 1 | 1;
  }
  memmove(__dest,pcVar6,__n);
LAB_0081d678:
  *(undefined1 *)((long)__dest + __n) = 0;
  return;
}

