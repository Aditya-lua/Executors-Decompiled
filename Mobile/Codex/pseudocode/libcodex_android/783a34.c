// function: FUN_00783a34
// address: 0x783a34
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00783a34(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  long *local_58;
  long *local_50;
  undefined8 local_48;
  long *local_40;
  long *local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = (long *)0x0;
  local_38 = (long *)0x0;
  local_30 = 0;
  local_58 = (long *)0x0;
  local_50 = (long *)0x0;
  local_48 = 0;
                    /* try { // try from 00783a64 to 00783a7b has its CatchHandler @ 00783b40 */
  uVar2 = FUN_0078d008(param_1,&local_40);
  if ((uVar2 & 1) == 0) {
    uVar5 = 1;
  }
  else {
    uVar2 = FUN_0078d008(param_2,&local_58);
    if ((uVar2 & 1) == 0) {
LAB_00783aec:
      uVar5 = 1;
    }
    else {
      if ((local_40 != local_38) && (plVar3 = local_40, local_58 != local_50)) {
        do {
          plVar4 = local_58;
          do {
            if (*plVar4 == *plVar3) {
              if (plVar4 != local_50) goto LAB_00783aec;
              break;
            }
            plVar4 = plVar4 + 1;
          } while (plVar4 != local_50);
          plVar3 = plVar3 + 1;
        } while (plVar3 != local_38);
      }
      uVar5 = 0;
    }
    if (local_58 != (long *)0x0) {
      local_50 = local_58;
      free(local_58);
    }
  }
  if (local_40 != (long *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

