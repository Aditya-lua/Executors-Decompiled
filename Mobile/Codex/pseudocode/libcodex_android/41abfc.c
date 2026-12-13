// function: FUN_0041abfc
// address: 0x41abfc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0041abfc(long param_1,long param_2)

{
  long lVar1;
  
  for (lVar1 = *(long *)(param_1 + 0x10); (lVar1 != param_2 && (lVar1 != 0));
      lVar1 = *(long *)(lVar1 + 0x20)) {
  }
  return lVar1 != 0;
}

