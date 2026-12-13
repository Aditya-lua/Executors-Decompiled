// function: FUN_002e3138
// address: 0x2e3138
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e3138(void)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  
                    /* catch(type#2 @ 00000000) { ... } // from try @ 002e3100 with catch @ 002e3138
                        */
  lVar1 = FUN_002446c0();
  plVar3 = *(long **)(lVar1 + 0x30);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    FUN_00837554(lVar1);
    return;
  }
  (**(code **)(*plVar3 + 0x10))(plVar3);
  FUN_0081a3bc(plVar3);
  FUN_00837554(lVar1);
  return;
}

