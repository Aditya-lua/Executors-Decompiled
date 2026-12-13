// function: FUN_004d0208
// address: 0x4d0208
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d0208(float param_1,float param_2,float param_3,undefined4 param_4,undefined8 param_5,
                 uint param_6)

{
  long lVar1;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((param_6 & 0xff000000) != 0) {
    local_38 = param_1 + 0.5;
    fStack_34 = param_3 + 0.5;
    local_30 = param_2 + 0.5;
    fStack_2c = fStack_34;
    FUN_004cd500(param_4,param_5,&local_38,2,param_6,0);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

