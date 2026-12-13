// function: FUN_004ff168
// address: 0x4ff168
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004ff168(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 *local_60;
  undefined1 *puStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar2 + 0xce) = 1;
  local_b8 = param_2;
  uStack_b0 = param_3;
  local_a8 = param_4;
  uStack_a0 = param_5;
  local_98 = param_6;
  uStack_90 = param_7;
  local_88 = param_8;
  if ((*(byte *)(lVar2 + 0xd1) & 1) == 0) {
    uStack_48 = 0xffffff80ffffffc8;
    local_60 = (undefined1 *)register0x00000008;
    puStack_58 = auStack_c0 + 0x40;
    puStack_50 = auStack_c0;
    FUN_0049b85c(&uStack_30,&local_38,param_1,&local_60);
    FUN_004fedec(uStack_30,local_38,1);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

