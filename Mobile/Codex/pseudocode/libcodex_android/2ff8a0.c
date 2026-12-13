// function: FUN_002ff8a0
// address: 0x2ff8a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002ff8a0(void)

{
  long *plVar1;
  long lVar2;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 002ff840 with catch @ 002ff8a0
                        */
  plVar1 = (long *)FUN_002446c0();
  if ((plVar1 == (long *)0x0) || (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar1 + 1), lVar2 != 0))
  {
    return;
  }
  (**(code **)(*plVar1 + 0x10))(plVar1);
  FUN_0081a3bc(plVar1);
  return;
}

