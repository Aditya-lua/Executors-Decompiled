// function: FUN_001ea0a4
// address: 0x1ea0a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_001ea0a4(undefined4 param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 *local_58;
  undefined1 *puStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  puStack_50 = auStack_60;
  local_58 = auStack_5c;
  uStack_38 = 0;
  local_40 = 0;
  local_68 = 0;
  local_30 = 0x100000000;
  uStack_70 = 0;
  local_48 = param_1;
  uStack_44 = param_2;
  FUN_001f4850(&DAT_00880950,0x1d,&local_48,&local_68,&uStack_70,&local_58,0,0xf0c2faba,7,0,0,1,
               &PTR_LAB_00865540);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uStack_38._4_4_);
  }
  return;
}

