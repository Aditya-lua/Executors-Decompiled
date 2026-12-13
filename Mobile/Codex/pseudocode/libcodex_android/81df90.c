// function: FUN_0081df90
// address: 0x81df90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081df90(pthread_t *param_1)

{
  int iVar1;
  ulong *puVar2;
  int *piVar3;
  timespec tStack_40;
  undefined1 *puStack_30;
  undefined8 uStack_28;
  
  if (*param_1 == 0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = pthread_detach(*param_1);
    if (iVar1 == 0) {
      *param_1 = 0;
      return;
    }
  }
  puVar2 = (ulong *)FUN_0081dbb8(iVar1,"thread::detach failed");
  tStack_40.tv_nsec = *puVar2;
  if (0 < tStack_40.tv_nsec) {
    uStack_28 = FUN_0081dfd8;
    tStack_40.tv_sec = (ulong)tStack_40.tv_nsec / 1000000000;
    tStack_40.tv_nsec = (ulong)tStack_40.tv_nsec % 1000000000;
    puStack_30 = (undefined1 *)((long)register0x00000008 + -0x20);
    do {
      iVar1 = nanosleep(&tStack_40,&tStack_40);
      if (iVar1 != -1) {
        return;
      }
      piVar3 = (int *)__errno();
    } while (*piVar3 == 4);
  }
  return;
}

