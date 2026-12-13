// function: FUN_004a8858
// address: 0x4a8858
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a8858(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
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
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puStack_58 = auStack_c0 + 0x40;
  puStack_50 = auStack_c0;
  uStack_48 = 0xffffff80ffffffc8;
  local_b8 = param_2;
  uStack_b0 = param_3;
  local_a8 = param_4;
  uStack_a0 = param_5;
  local_98 = param_6;
  uStack_90 = param_7;
  local_88 = param_8;
  local_60 = (undefined1 *)register0x00000008;
  FUN_004c6d98(2,0);
  FUN_004ff238(param_1,&local_60);
  FUN_004b33fc();
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

