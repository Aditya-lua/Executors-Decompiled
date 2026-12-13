// function: FUN_004d6638
// address: 0x4d6638
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_004d6638(void)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_40 [24];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00883410 & 1) == 0) {
    iVar2 = FUN_00840f6c(&DAT_00883410);
    if (iVar2 != 0) {
      uRam00000000008834a0 = 0;
      DAT_00883498 = (undefined1 *)0x0;
      DAT_00883490 = 0;
      DAT_00883488 = (undefined1 *)0x0;
      DAT_00883480 = (code *)0x0;
      DAT_00883478 = (code *)0x0;
      DAT_00883470 = (code *)0x0;
      _DAT_00883468 = 0;
      uRam0000000000883460 = 0;
      DAT_00883458 = (undefined1 *)0x0;
      FUN_008410b0(&DAT_00883410);
    }
  }
  DAT_00883458 = auStack_40;
  DAT_00883470 = FUN_004d7970;
  DAT_00883478 = FUN_004dda54;
  DAT_00883480 = FUN_004dda80;
  DAT_00883488 = &LAB_004ddaac;
  DAT_00883490 = 0;
  DAT_00883498 = &LAB_004ddb38;
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return &DAT_00883458;
}

