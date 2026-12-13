// function: FUN_002e319c
// address: 0x2e319c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_002e319c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long *plStack_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002e3284(auStack_78);
  FUN_008375b4(param_1,auStack_78);
  plVar3 = plStack_48;
  uVar2 = local_50;
  plVar5 = *(long **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x10) = uStack_68;
  *(undefined8 *)(param_1 + 8) = local_70;
  *(undefined8 *)(param_1 + 0x20) = uStack_58;
  *(undefined8 *)(param_1 + 0x18) = uStack_60;
  local_50 = 0;
  plStack_48 = (long *)0x0;
  *(long **)(param_1 + 0x30) = plVar3;
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_0081a3bc(plVar5);
  }
  plVar3 = plStack_48;
  *(undefined8 *)(param_1 + 0x38) = uStack_40;
  if ((plStack_48 != (long *)0x0) &&
     (lVar4 = FUN_0085c9a0(0xffffffffffffffff,plStack_48 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_0081a3bc(plVar3);
  }
  FUN_00837554(auStack_78);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

