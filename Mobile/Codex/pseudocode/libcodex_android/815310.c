// function: FUN_00815310
// address: 0x815310
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00815310(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  
  if ((param_3 != 0) && (lVar1 = *(long *)(param_1 + 0x74c0), lVar1 != param_2)) {
    lVar2 = *(long *)(param_1 + 0x74c8);
    *(long *)(param_1 + 0x74d8) = lVar1;
    *(long *)(param_1 + 0x74c8) = param_2;
    *(long *)(param_1 + 0x74c0) = param_2;
    *(long *)(param_1 + 0x74d0) = param_2 + (lVar2 - lVar1);
  }
  return;
}

