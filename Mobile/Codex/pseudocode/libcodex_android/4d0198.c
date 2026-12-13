// function: FUN_004d0198
// address: 0x4d0198
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d0198(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,uint param_4)

{
  long lVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_4 >> 0x18 != 0) {
    local_40 = CONCAT44((float)((ulong)*param_2 >> 0x20) + 0.5,(float)*param_2 + 0.5);
    uStack_38 = CONCAT44((float)((ulong)*param_3 >> 0x20) + 0.5,(float)*param_3 + 0.5);
    FUN_004cd500(param_1,&local_40,2,param_4,0);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

