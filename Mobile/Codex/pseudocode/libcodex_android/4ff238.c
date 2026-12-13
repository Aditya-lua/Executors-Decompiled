// function: FUN_004ff238
// address: 0x4ff238
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004ff238(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar2 + 0xce) = 1;
  if ((*(byte *)(lVar2 + 0xd1) & 1) == 0) {
    uStack_58 = param_2[1];
    local_60 = *param_2;
    uStack_48 = param_2[3];
    uStack_50 = param_2[2];
    FUN_0049b85c(&uStack_30,&local_38,param_1,&local_60);
    FUN_004fedec(uStack_30,local_38,1);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

