// function: FUN_00499b1c
// address: 0x499b1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_00499b1c(void)

{
  long lVar1;
  byte local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 0;
  dl_iterate_phdr(&LAB_00499b78,local_2c);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_2c[0] & 1;
}

