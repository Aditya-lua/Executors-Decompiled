// function: FUN_005ebbd4
// address: 0x5ebbd4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005ebbd4(long param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    lVar2 = **(long **)(param_1 + 8);
    for (lVar3 = **(long **)(param_1 + 0x10); lVar3 != lVar2; lVar3 = lVar3 + -0x48) {
      if ((*(byte *)(lVar3 + -0x20) & 1) == 0) {
        bVar1 = *(byte *)(lVar3 + -0x48);
      }
      else {
        free(*(void **)(lVar3 + -0x10));
        bVar1 = *(byte *)(lVar3 + -0x48);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)(lVar3 + -0x38));
      }
    }
  }
  return;
}

