// function: FUN_002a37b0
// address: 0x2a37b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002a37b0(void)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *local_360;
  undefined1 auStack_358 [672];
  byte local_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined8 local_a8;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_360 = &DAT_008675f0;
  FUN_0045ebd4(auStack_358,&local_360);
                    /* try { // try from 002a37e8 to 002a3813 has its CatchHandler @ 002a3930 */
  uVar2 = FUN_0045f408(auStack_358,0,1);
  FUN_00463144(auStack_358,1);
  FUN_00463160(auStack_358,1);
                    /* try { // try from 002a3814 to 002a3903 has its CatchHandler @ 002a3934 */
  uVar3 = FUN_00461724(0,auStack_358);
  FUN_004624a4(auStack_358,0x41,0,0,0);
  FUN_00462648(auStack_358,5,0,uVar3);
  FUN_004624a4(auStack_358,0x3f,1,0,0);
  FUN_004624a4(auStack_358,0x15,0,0,0);
  FUN_004624a4(auStack_358,0x16,0,0,0);
  FUN_0045f640(auStack_358,2,0,0,0);
  FUN_00461240(auStack_358,uVar2);
  FUN_00463654(auStack_358);
  if ((local_b8 & 1) == 0) {
    _DAT_008812a8 = CONCAT71(uStack_b7,local_b8);
    DAT_008812b0 = uStack_b0;
    DAT_008812b8 = local_a8;
  }
  else {
    FUN_0024a7cc(&DAT_008812a8,local_a8,uStack_b0);
  }
  FUN_002a395c(auStack_358);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

