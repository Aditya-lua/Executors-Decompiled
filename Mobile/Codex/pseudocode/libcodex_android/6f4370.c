// function: FUN_006f4370
// address: 0x6f4370
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006f4370(ulong param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  long lVar1;
  long local_50 [2];
  long local_40;
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[2] != 0x49) {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      FUN_005fbab8(param_1,param_3,param_4);
      return;
    }
    goto LAB_006f4430;
  }
  FUN_0064d8a8(local_50,param_1,*param_3,*param_2);
  if (local_30 == '\x01') {
    if ((uint)*(byte *)(local_40 + 0xd) == (param_4 & 0xff)) {
      param_1 = 1;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_006f4430;
    }
    if (local_50[0] == 0) goto LAB_006f4434;
    param_1 = (ulong)((uint)*(byte *)(local_50[0] + 0xd) == (param_4 & 0xff));
    lVar1 = *(long *)(lVar1 + 0x28);
  }
  else {
LAB_006f4434:
    param_1 = 0;
    lVar1 = *(long *)(lVar1 + 0x28);
  }
  if (lVar1 == local_28) {
    return;
  }
LAB_006f4430:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}

