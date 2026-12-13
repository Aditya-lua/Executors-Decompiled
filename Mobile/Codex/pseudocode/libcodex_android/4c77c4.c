// function: FUN_004c77c4
// address: 0x4c77c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004c77c4(int param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_3c [20];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(int *)(DAT_008833b0 + 0x1fe8) < *(int *)(DAT_008833b0 + 0x1fd8)) &&
     (*(int *)(*(long *)(DAT_008833b0 + 0x1fe0) + (long)*(int *)(DAT_008833b0 + 0x1fe8) * 0x38) ==
      param_1)) {
    FUN_0049b710(auStack_3c,0x14,"##Popup_%08x",param_1);
    uVar2 = FUN_004acd50(auStack_3c,0,param_2 | 0x4000000);
    if ((uVar2 & 1) == 0) {
      FUN_004c7880();
    }
  }
  else {
    uVar2 = 0;
    *(undefined4 *)(DAT_008833b0 + 0x1ef8) = 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}

