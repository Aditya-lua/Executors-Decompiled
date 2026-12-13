// function: FUN_005d43e0
// address: 0x5d43e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_005d43e0(undefined8 param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  void *__dest;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (0xfffffffffffffff7 < param_3) {
    if (*(long *)(lVar2 + 0x28) == local_48) {
      uVar4 = FUN_001f3b50(&local_60);
                    /* catch() { ... } // from try @ 005d4474 with catch @ 005d44e4 */
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
      if (*(long *)(lVar2 + 0x28) == local_48) {
        FUN_0085cbfc(uVar4);
      }
    }
    goto LAB_005d4518;
  }
  if (param_3 < 0x17) {
    __dest = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)param_3 << 1));
    if (param_3 != 0) goto LAB_005d4464;
  }
  else {
    uVar1 = 0x19;
    if ((param_3 | 7) != 0x17) {
      uVar1 = (param_3 | 7) + 1;
    }
    __dest = (void *)FUN_00860984(uVar1);
    local_60 = uVar1 | 1;
    local_58 = param_3;
    local_50 = __dest;
LAB_005d4464:
    memmove(__dest,param_2,param_3);
  }
  *(undefined1 *)((long)__dest + param_3) = 0;
                    /* try { // try from 005d4474 to 005d447f has its CatchHandler @ 005d44e4 */
  lVar3 = FUN_003f5668(param_1,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return lVar3 != 0;
  }
LAB_005d4518:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

