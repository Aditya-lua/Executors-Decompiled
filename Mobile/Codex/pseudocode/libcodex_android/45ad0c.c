// function: FUN_0045ad0c
// address: 0x45ad0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045ad0c(long param_1,long param_2)

{
  undefined1 *puVar1;
  long lVar2;
  byte local_50;
  undefined1 auStack_4f [15];
  undefined1 *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_2 == 0) {
    FUN_0043c368(&local_50,param_1 + 0x90);
    puVar1 = local_40;
    if ((local_50 & 1) == 0) {
      puVar1 = auStack_4f;
    }
                    /* try { // try from 0045ad98 to 0045adab has its CatchHandler @ 0045ade0 */
    FUN_0044c204(param_1,param_1 + 0x94,"Expected identifier, got %s",puVar1);
  }
  else {
    FUN_0043c368(&local_50,param_1 + 0x90);
    puVar1 = local_40;
    if ((local_50 & 1) == 0) {
      puVar1 = auStack_4f;
    }
                    /* try { // try from 0045ad58 to 0045ad6f has its CatchHandler @ 0045ade4 */
    FUN_0044c204(param_1,param_1 + 0x94,"Expected identifier when parsing %s, got %s",param_2,puVar1
                );
  }
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

