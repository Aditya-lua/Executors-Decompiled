// function: FUN_004a7074
// address: 0x4a7074
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a7074(int param_1)

{
  long lVar1;
  
  lVar1 = DAT_008833b0;
  *(int *)(DAT_008833b0 + 0x151c) = param_1;
  *(undefined1 *)(lVar1 + 0x1530) = 0;
  if ((param_1 != 0) && (*(int *)(lVar1 + 0x1520) != param_1)) {
    *(undefined8 *)(lVar1 + 0x1528) = 0;
  }
  return;
}

