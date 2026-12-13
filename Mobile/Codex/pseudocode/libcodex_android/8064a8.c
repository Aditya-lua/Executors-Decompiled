// function: FUN_008064a8
// address: 0x8064a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_008064a8(long param_1)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x20);
  local_2c[0] = *(undefined1 *)(**(long **)(param_1 + 0x10) + **(long **)(param_1 + 0x18));
  if (plVar3 == (long *)0x0) {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      FUN_0045d7fc();
    }
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x30))(plVar3,local_2c);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return uVar2 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

