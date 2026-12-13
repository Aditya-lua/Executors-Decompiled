// function: FUN_004b6aa4
// address: 0x4b6aa4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b6aa4(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  *(undefined1 *)(param_1 + 0xcc) = 1;
  if (*(int *)(param_1 + 0x1b0) != 0) {
    plVar2 = *(long **)(param_1 + 0x1b8);
    lVar3 = (long)*(int *)(param_1 + 0x1b0) << 3;
    do {
      lVar1 = *plVar2;
      if ((*(byte *)(lVar1 + 0xd4) & 1) == 0) {
        *(undefined1 *)(lVar1 + 0xd2) = 1;
        *(undefined1 *)(lVar1 + 0xcc) = 1;
        FUN_004b6aa4();
      }
      lVar3 = lVar3 + -8;
      plVar2 = plVar2 + 1;
    } while (lVar3 != 0);
  }
  return;
}

