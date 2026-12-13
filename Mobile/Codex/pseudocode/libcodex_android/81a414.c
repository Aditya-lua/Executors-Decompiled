// function: FUN_0081a414
// address: 0x81a414
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0081a414(long param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  
  lVar1 = *(long *)(param_1 + 8);
  do {
    if (lVar1 == -1) {
      return 0;
    }
    lVar3 = FUN_0085c870(lVar1,lVar1 + 1,param_1 + 8);
    bVar2 = lVar3 != lVar1;
    lVar1 = lVar3;
  } while (bVar2);
  return param_1;
}

