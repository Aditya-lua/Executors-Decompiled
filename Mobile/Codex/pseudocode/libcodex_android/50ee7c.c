// function: FUN_0050ee7c
// address: 0x50ee7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0050ee7c(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[0xc0] & 1) == 0) {
    bVar1 = param_1[0xa8];
  }
  else {
    free(*(void **)(param_1 + 0xd0));
    bVar1 = param_1[0xa8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x90];
  }
  else {
    free(*(void **)(param_1 + 0xb8));
    bVar1 = param_1[0x90];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x78];
  }
  else {
    free(*(void **)(param_1 + 0xa0));
    bVar1 = param_1[0x78];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x60];
  }
  else {
    free(*(void **)(param_1 + 0x88));
    bVar1 = param_1[0x60];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x48];
  }
  else {
    free(*(void **)(param_1 + 0x70));
    bVar1 = param_1[0x48];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x30];
  }
  else {
    free(*(void **)(param_1 + 0x58));
    bVar1 = param_1[0x30];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x40));
    bVar1 = param_1[0x18];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}

