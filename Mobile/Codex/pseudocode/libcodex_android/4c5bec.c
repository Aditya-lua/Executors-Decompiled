// function: FUN_004c5bec
// address: 0x4c5bec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c5bec(float param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = DAT_008833b0;
  lVar2 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar2 + 0xce) = 1;
  if (param_1 == 0.0) {
    param_1 = *(float *)(lVar1 + 0xd04);
  }
  param_1 = *(float *)(lVar2 + 0x15c) - param_1;
  *(float *)(lVar2 + 0x15c) = param_1;
  *(float *)(lVar2 + 0x118) = param_1 + *(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x160);
  return;
}

