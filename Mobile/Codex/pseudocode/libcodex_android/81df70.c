// function: FUN_0081df70
// address: 0x81df70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081df70(long *param_1)

{
  int iVar1;
  pthread_t *ppVar2;
  ulong *puVar3;
  int *piVar4;
  timespec tStack_50;
  undefined1 *puStack_40;
  code *pcStack_38;
  undefined1 *puStack_30;
  code *pcStack_28;
  
  if (*param_1 == 0) {
    return;
  }
  ppVar2 = (pthread_t *)FUN_00841250();
  pcStack_28 = FUN_0081df90;
  if (*ppVar2 == 0) {
    iVar1 = 0x16;
    puStack_30 = (undefined1 *)((long)register0x00000008 + -0x10);
  }
  else {
    puStack_30 = (undefined1 *)((long)register0x00000008 + -0x10);
    iVar1 = pthread_detach(*ppVar2);
    if (iVar1 == 0) {
      *ppVar2 = 0;
      return;
    }
  }
  puVar3 = (ulong *)FUN_0081dbb8(iVar1,"thread::detach failed");
  tStack_50.tv_nsec = *puVar3;
  if (0 < tStack_50.tv_nsec) {
    pcStack_38 = FUN_0081dfd8;
    tStack_50.tv_sec = (ulong)tStack_50.tv_nsec / 1000000000;
    tStack_50.tv_nsec = (ulong)tStack_50.tv_nsec % 1000000000;
    puStack_40 = (undefined1 *)&puStack_30;
    do {
      iVar1 = nanosleep(&tStack_50,&tStack_50);
      if (iVar1 != -1) {
        return;
      }
      piVar4 = (int *)__errno();
    } while (*piVar4 == 4);
  }
  return;
}

