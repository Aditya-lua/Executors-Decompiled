// function: FUN_004bdf48
// address: 0x4bdf48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004bdf48(long param_1,long param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  
  if (param_1 == 0) {
    return param_2 == 0;
  }
  lVar1 = param_1;
  if ((param_3 & 1) == 0) {
    do {
      lVar2 = lVar1;
      lVar1 = *(long *)(lVar2 + 0x3c0);
    } while (lVar2 != *(long *)(lVar2 + 0x3c0));
  }
  else {
    do {
      lVar2 = lVar1;
      lVar1 = *(long *)(*(long *)(lVar2 + 0x3c0) + 0x3c8);
    } while (lVar2 != lVar1);
  }
  if (lVar2 == param_2) {
    return true;
  }
  while( true ) {
    if (param_1 == param_2) {
      return true;
    }
    if (param_1 == lVar2) break;
    param_1 = *(long *)(param_1 + 0x3b0);
    if (param_1 == 0) {
      return false;
    }
  }
  return false;
}

