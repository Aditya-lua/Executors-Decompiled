// function: FUN_005ca62c
// address: 0x5ca62c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005ca62c(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  if (*(char *)(param_1 + 0x30) == '\x01') {
    plVar3 = *(long **)(param_1 + 0x28);
    if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)
       ) {
      bVar1 = *(byte *)(param_1 + 8);
    }
    else {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_0081a3bc(plVar3);
      bVar1 = *(byte *)(param_1 + 8);
    }
    if ((bVar1 & 1) != 0) {
      free(*(void **)(param_1 + 0x18));
      return;
    }
  }
  return;
}

