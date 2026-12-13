// function: FUN_00318c18
// address: 0x318c18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00318c18(long *param_1,undefined8 param_2,byte *param_3)

{
  long lVar1;
  ulong extraout_x1;
  long lVar2;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((((((param_3 != (byte *)0x0) && (param_3[1] == 9)) &&
        ((*(byte *)(*param_1 + 0x44) & 3 ^ *param_3 & 0xb) != 3)) &&
       ((*(long *)(param_3 + 0x48) == *param_1 && (*(long *)(param_3 + 0x78) != 0)))) &&
      ((lVar2 = *(long *)(param_3 + 0x10), lVar2 != 0 &&
       ((local_40 = *(long *)(lVar2 + 0x78), local_40 != 0 && (*(long *)(lVar2 + 0x80) != 0)))))) &&
     ((FUN_00318da4(param_1 + 1,&local_40,&local_40), (extraout_x1 & 1) != 0 &&
      ((*(long *)(lVar2 + 0x80) != 0 && (*(long *)(*(long *)(lVar2 + 0x80) + 8) != -1)))))) {
    local_50 = 0;
    local_48 = FUN_0081a414();
    if (local_48 != 0) {
      local_50 = *(long *)(lVar2 + 0x78);
      if (local_50 != 0) {
                    /* try { // try from 00318d0c to 00318d17 has its CatchHandler @ 00318d24 */
        FUN_00318d50(param_1 + 6,&local_50);
      }
    }
    FUN_002f70bc(&local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

