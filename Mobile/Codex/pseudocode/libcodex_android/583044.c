// function: FUN_00583044
// address: 0x583044
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00583044(long param_1,undefined8 param_2,long param_3,uint param_4,undefined8 param_5)

{
  long lVar1;
  ulong uVar2;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_58 = param_2;
  if (param_3 == 0) {
    if ((param_1 != 0) && (*(long *)(param_1 + 0x28) != 0)) {
      uVar2 = 0;
      do {
        FUN_00585c90(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar2 * 8),&local_58,param_4 & 1,1,
                     param_5);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ulong *)(param_1 + 0x28));
    }
  }
  else {
    lStack_50 = param_3;
    FUN_00583740(param_1,&local_58,param_4 & 1,0,param_5);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

