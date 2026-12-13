// function: FUN_0083d71c
// address: 0x83d71c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083d71c(long param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = *(char **)(param_2 + 4);
  if (((pcVar1 == *(char **)(param_2 + 6)) || (*pcVar1 == '\r')) || (*pcVar1 == '\n')) {
    *(undefined8 *)(param_2 + 0x14) = 0;
    *param_2 = 0xfffffc1f;
    return;
  }
  uVar2 = *(undefined8 *)(param_1 + 8);
  *param_2 = 0xfffffc1d;
  *(char **)(param_2 + 4) = pcVar1 + 1;
  *(undefined8 *)(param_2 + 0x14) = uVar2;
  return;
}

