// function: FUN_0060f4f4
// address: 0x60f4f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0060f4f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  undefined1 auStack_130 [196];
  undefined1 local_6c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_005dad10(auStack_130);
  local_6c = 0;
                    /* try { // try from 0060f530 to 0060f543 has its CatchHandler @ 0060f574 */
  FUN_0060a64c(param_1,param_2,auStack_130,param_4);
  FUN_00526810(auStack_130);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

