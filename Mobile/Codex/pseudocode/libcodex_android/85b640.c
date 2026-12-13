// function: FUN_0085b640
// address: 0x85b640
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0085b640(size_t param_1)

{
  void *local_8;
  
  local_8 = (void *)0x0;
  if (param_1 < 2) {
    param_1 = 1;
  }
  posix_memalign(&local_8,0x10,param_1);
  if (local_8 == (void *)0x0) {
    FUN_0085b68c(param_1);
  }
  return;
}

