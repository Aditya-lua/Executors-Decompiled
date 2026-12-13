// function: FUN_007fef2c
// address: 0x7fef2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_007fef2c(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  size_t __n;
  long lVar4;
  undefined8 uVar5;
  char *__s;
  void *__dest;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  bVar3 = false;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((param_1 != (undefined8 *)0x0) && (param_2 != 0)) {
    __s = (char *)*param_1;
    if (__s == (char *)0x0) {
      bVar3 = false;
    }
    else {
      __n = strlen(__s);
      if (0xfffffffffffffff7 < __n) {
        if (*(long *)(lVar2 + 0x28) == local_48) {
          uVar5 = FUN_001f3b50(&local_60);
                    /* catch() { ... } // from try @ 007fefe4 with catch @ 007ff05c */
          if ((local_60 & 1) != 0) {
            free(local_50);
          }
          if (*(long *)(lVar2 + 0x28) == local_48) {
            FUN_0085cbfc(uVar5);
          }
        }
        goto LAB_007ff090;
      }
      if (__n < 0x17) {
        __dest = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_007fefd0;
      }
      else {
        uVar1 = 0x19;
        if ((__n | 7) != 0x17) {
          uVar1 = (__n | 7) + 1;
        }
        __dest = (void *)FUN_00860984(uVar1);
        local_60 = uVar1 | 1;
        local_58 = __n;
        local_50 = __dest;
LAB_007fefd0:
        memmove(__dest,__s,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 007fefe4 to 007fefef has its CatchHandler @ 007ff05c */
      lVar4 = FUN_003f5668(param_2,&local_60);
      bVar3 = lVar4 != 0;
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return bVar3;
  }
LAB_007ff090:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

