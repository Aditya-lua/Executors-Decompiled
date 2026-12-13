// function: FUN_00444210
// address: 0x444210
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00444210(long param_1,undefined4 param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  byte local_80;
  undefined1 auStack_7f [15];
  undefined1 *local_70;
  byte local_60;
  undefined1 auStack_5f [15];
  undefined1 *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_90 = 0;
  uStack_88 = 0;
  FUN_0043c2fc(&local_80,&local_90,param_2);
  FUN_0043c368(&local_60,&local_80);
                    /* try { // try from 00444260 to 0044426f has its CatchHandler @ 0044436c */
  FUN_0043c368(&local_80,param_1 + 0x90);
  puVar1 = local_50;
  if ((local_60 & 1) == 0) {
    puVar1 = auStack_5f;
  }
  puVar2 = local_70;
  if ((local_80 & 1) == 0) {
    puVar2 = auStack_7f;
  }
  if (param_3 == 0) {
    FUN_0044c204(param_1,param_1 + 0x94,"Expected %s, got %s",puVar1,puVar2);
  }
  else {
                    /* try { // try from 00444294 to 004442c7 has its CatchHandler @ 0044432c */
    FUN_0044c204(param_1,param_1 + 0x94,"Expected %s when parsing %s, got %s",puVar1,param_3);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_60 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
  else {
    free(local_50);
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

