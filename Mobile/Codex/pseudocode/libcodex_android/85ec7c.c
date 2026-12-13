// function: FUN_0085ec7c
// address: 0x85ec7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0085ec7c(undefined8 param_1,uint *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = *param_2;
  if ((int)uVar1 < 0x1e) {
    if ((int)uVar1 < 0) {
      if (uVar1 == 0xfffffffe) {
LAB_0085ecbc:
        return *(long *)(param_3 + 0xf8) + (long)(int)param_2[1];
      }
      if (uVar1 == 0xffffffff) goto LAB_0085ed00;
    }
    else {
      if (uVar1 == 0) {
        lVar2 = FUN_0085f514(*(undefined8 *)(param_2 + 2),param_1,param_3,0);
        return lVar2;
      }
      if (uVar1 == 0x1d) {
        return *(long *)(param_3 + 0xe8) + (long)(int)param_2[1];
      }
    }
  }
  else if ((int)uVar1 < 0x20) {
    if (uVar1 == 0x1e) {
      return *(long *)(param_3 + 0xf0) + (long)(int)param_2[1];
    }
    if (uVar1 == 0x1f) goto LAB_0085ecbc;
  }
  else {
    if (uVar1 == 0x22) {
      return *(long *)(param_3 + 0x108) + (long)(int)param_2[1];
    }
    if (uVar1 == 0x20) {
LAB_0085ed00:
      return *(long *)(param_3 + 0x100) + (long)(int)param_2[1];
    }
  }
  if (0x1c < uVar1) {
    fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
    fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return *(long *)(param_3 + (ulong)uVar1 * 8) + (long)(int)param_2[1];
}

