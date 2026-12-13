// function: FUN_004ca390
// address: 0x4ca390
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004ca390(int param_1)

{
  undefined7 *puVar1;
  long lVar2;
  undefined7 *puVar3;
  undefined7 uStack_30;
  undefined1 local_29;
  undefined7 uStack_28;
  long local_18;
  
  lVar2 = tpidr_el0;
  local_18 = *(long *)(lVar2 + 0x28);
  uStack_28 = 0xadea121afd43;
  uStack_30 = 0xcfe769137f09b3;
  local_29 = 0xf4;
  puVar3 = *(undefined7 **)(DAT_008833b0 + (long)param_1 * 8 + 0x27b8);
  puVar1 = &uStack_30;
  if (puVar3 != (undefined7 *)0x0) {
    puVar1 = puVar3;
  }
  if (*(long *)(lVar2 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar1);
  }
  return;
}

