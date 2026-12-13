// function: FUN_003439fc
// address: 0x3439fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003439fc(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_b0 [24];
  long *local_98;
  long *local_88;
  undefined8 *local_60;
  undefined8 *puStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_00343b70(&local_60,param_1,param_2);
  for (puVar1 = local_60; puVar1 != puStack_58; puVar1 = puVar1 + 1) {
                    /* try { // try from 00343a90 to 00343a9b has its CatchHandler @ 00343b2c */
    FUN_00345370(auStack_b0,param_1,*puVar1);
                    /* try { // try from 00343a9c to 00343aaf has its CatchHandler @ 00343b34 */
    FUN_00346678(param_1,auStack_b0,param_3,0);
    plVar4 = local_88;
    plVar3 = local_98;
    if ((local_88 != (long *)0x0) &&
       (lVar5 = FUN_0085c9a0(0xffffffffffffffff,local_88 + 1), plVar3 = local_98, lVar5 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_0081a3bc(plVar4);
      plVar3 = local_98;
    }
    local_98 = plVar3;
    if ((plVar3 != (long *)0x0) && (lVar5 = FUN_0085c9a0(0xffffffffffffffff,plVar3 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_0081a3bc(plVar3);
    }
  }
  if (local_60 != (undefined8 *)0x0) {
    free(local_60);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

