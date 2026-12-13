// function: FUN_0081dfd8
// address: 0x81dfd8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081dfd8(ulong *param_1)

{
  int iVar1;
  int *piVar2;
  timespec local_20;
  
  local_20.tv_nsec = *param_1;
  if (0 < local_20.tv_nsec) {
    local_20.tv_sec = (ulong)local_20.tv_nsec / 1000000000;
    local_20.tv_nsec = (ulong)local_20.tv_nsec % 1000000000;
    do {
      iVar1 = nanosleep(&local_20,&local_20);
      if (iVar1 != -1) {
        return;
      }
      piVar2 = (int *)__errno();
    } while (*piVar2 == 4);
  }
  return;
}

