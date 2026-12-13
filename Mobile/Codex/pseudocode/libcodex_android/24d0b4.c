// function: FUN_0024d0b4
// address: 0x24d0b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0024d0b4(undefined8 param_1)

{
  long lVar1;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined *local_f0;
  undefined *puStack_e8;
  undefined *local_e0;
  undefined4 local_d8;
  undefined **local_d0;
  undefined **ppuStack_c8;
  undefined **local_c0;
  code *pcStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined2 local_98 [4];
  void *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  void *local_78;
  undefined8 local_70;
  undefined1 local_60;
  void *local_58;
  void *local_50;
  char local_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  DAT_00882e40 = 0;
  DAT_00882a80 = 0;
  local_a0 = &DAT_00866410;
  local_f0 = &DAT_0087bf27;
  puStack_e8 = &DAT_0015484c;
  local_e0 = &DAT_0087bf27;
  local_d0 = &PTR_DAT_00866358;
  ppuStack_c8 = &PTR_DAT_00866398;
  uStack_f8 = 0;
  local_100 = 0x100000001;
  local_c0 = &PTR_DAT_008663e8;
  pcStack_b8 = FUN_0024d21c;
  local_d8 = 0;
  local_b0 = &LAB_0024e910;
  uStack_a8 = 0;
  local_98[0] = 0;
  local_90 = (void *)((ulong)local_90 & 0xffffffffffffff00);
  local_38 = '\0';
  local_30 = 0;
                    /* try { // try from 0024d160 to 0024d16f has its CatchHandler @ 0024d1f0 */
  FUN_0046f48c(param_1,&local_100,local_98,&local_a0);
  if (local_38 == '\x01') {
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      free(local_58);
    }
    if (local_90 != (void *)0x0) {
      free(local_90);
      local_90 = (void *)0x0;
      free(local_78);
      local_88 = 0;
      uStack_80 = 0;
      local_78 = (void *)0x0;
      free((void *)0x0);
      local_70 = 0;
      local_60 = 0x40;
    }
    free(local_78);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

