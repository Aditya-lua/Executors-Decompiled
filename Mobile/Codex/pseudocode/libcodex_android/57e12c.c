// function: FUN_0057e12c
// address: 0x57e12c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0057e12c(long param_1)

{
  if (*(char *)(param_1 + 0x10) == '\x01') {
    FUN_0043846c(param_1);
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  FUN_00438440(param_1);
  *(undefined1 *)(param_1 + 0x10) = 1;
  return param_1;
}

