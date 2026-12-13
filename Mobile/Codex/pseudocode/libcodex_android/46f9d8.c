// function: FUN_0046f9d8
// address: 0x46f9d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046f9d8(void)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_ac [16];
  undefined1 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 uStack_88;
  undefined1 auStack_84 [16];
  undefined1 uStack_74;
  undefined1 auStack_70 [16];
  undefined1 uStack_60;
  undefined1 auStack_5c [16];
  undefined1 uStack_4c;
  long lStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  auVar3 = FUN_001f47d0("vector");
  lVar2 = auVar3._0_8_;
  uStack_38 = FUN_0046f9ec;
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  uStack_c0 = 0;
  uStack_b8 = 0;
  auStack_5c[0] = 0;
  uStack_4c = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  puStack_40 = auStack_5c + 0x4c;
  FUN_0043a8e0(lVar2,&uStack_c0,0,0,"boolean",auStack_5c,&uStack_d0,0,&uStack_e0,0);
  uStack_c0 = 0;
  uStack_b8 = 0;
  auStack_70[0] = 0;
  uStack_60 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  FUN_0043a8e0(lVar2 + 0x78,&uStack_c0,0,0,"number",auStack_70,&uStack_d0,0,&uStack_e0,0);
  uStack_c0 = 0;
  uStack_b8 = 0;
  auStack_84[0] = 0;
  uStack_74 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  FUN_0043a8e0(lVar2 + 0xf0,&uStack_c0,0,0,"string",auStack_84,&uStack_d0,0,&uStack_e0,0);
  uStack_c0 = 0;
  uStack_b8 = 0;
  auStack_98[0] = 0;
  uStack_88 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  FUN_0043a8e0(lVar2 + 0x168,&uStack_c0,0,0,"vector",auStack_98,&uStack_d0,0,&uStack_e0,0);
  uStack_c0 = 0;
  uStack_b8 = 0;
  auStack_ac[0] = 0;
  uStack_9c = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  FUN_0043a8e0(lVar2 + 0x1e0,&uStack_c0,0,0,auVar3._8_8_,auStack_ac,&uStack_d0,0,&uStack_e0,0);
  if (*(long *)(lVar1 + 0x28) != lStack_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

