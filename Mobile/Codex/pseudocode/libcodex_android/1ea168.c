// function: FUN_001ea168
// address: 0x1ea168
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_001ea168(undefined4 param_1)

{
  long lVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 *local_78;
  undefined1 *puStack_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined8 local_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = auStack_7c;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_5c = 0;
  local_64 = 0;
  uStack_4c = 0;
  local_54 = 0;
  puStack_70 = auStack_80;
  local_90 = 0;
  uStack_88 = 0;
  uStack_3c = 0x118251ec;
  uStack_38 = 0x5a;
  local_44 = 0x10000002a;
  local_68 = param_1;
  FUN_001f4850(&DAT_00880970,0x3f,&local_68,&uStack_88,&local_90,&local_78,0,0x31c6e6e4,0xf,0,0,1,
               &PTR_LAB_00865c50);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uStack_4c._4_4_);
  }
  return;
}

