// function: FUN_0081dd54
// address: 0x81dd54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0081dd54(pthread_cond_t *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  char *pcVar2;
  undefined1 auVar3 [16];
  timespec tStack_30;
  undefined1 *puStack_20;
  undefined8 uStack_18;
  
  if (*(char *)(param_2 + 1) == '\0') {
    pcVar2 = "condition_variable::wait: mutex not locked";
    iVar1 = 1;
  }
  else {
                    /* try { // try from 0081dd6c to 0081dd9b has its CatchHandler @ 0081dd9c */
    iVar1 = pthread_cond_wait(param_1,(pthread_mutex_t *)*param_2);
    if (iVar1 == 0) {
      return 0;
    }
    pcVar2 = "condition_variable wait failed";
  }
  FUN_0081dbb8(iVar1,pcVar2);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0081dd6c with catch @ 0081dd9c
                        */
  auVar3 = FUN_002446c0();
  uStack_18 = FUN_0081dda0;
  if (*(char *)(auVar3._8_8_ + 1) == '\0') {
    pcVar2 = "condition_variable::timed wait: mutex not locked";
    iVar1 = 1;
    puStack_20 = (undefined1 *)((long)register0x00000008 + -0x10);
  }
  else {
    if (0x59682f000000e940 < param_3) {
      param_3 = 0x59682f000000e941;
    }
    tStack_30.tv_sec = param_3 / 1000000000;
    tStack_30.tv_nsec = param_3 % 1000000000;
    puStack_20 = (undefined1 *)((long)register0x00000008 + -0x10);
    iVar1 = pthread_cond_timedwait(auVar3._0_8_,(pthread_mutex_t *)*auVar3._8_8_,&tStack_30);
    if ((iVar1 == 0) || (iVar1 == 0x6e)) {
      return iVar1;
    }
    pcVar2 = "condition_variable timed_wait failed";
  }
  FUN_0081dbb8(iVar1,pcVar2);
  __mutex = (pthread_mutex_t *)FUN_002446c0();
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}

