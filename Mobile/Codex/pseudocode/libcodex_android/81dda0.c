// function: FUN_0081dda0
// address: 0x81dda0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0081dda0(pthread_cond_t *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  char *pcVar2;
  timespec local_20;
  
  if (*(char *)(param_2 + 1) == '\0') {
    pcVar2 = "condition_variable::timed wait: mutex not locked";
    iVar1 = 1;
  }
  else {
    if (0x59682f000000e940 < param_3) {
      param_3 = 0x59682f000000e941;
    }
    local_20.tv_sec = param_3 / 1000000000;
    local_20.tv_nsec = param_3 % 1000000000;
                    /* try { // try from 0081ddfc to 0081de3b has its CatchHandler @ 0081de3c */
    iVar1 = pthread_cond_timedwait(param_1,(pthread_mutex_t *)*param_2,&local_20);
    if ((iVar1 == 0) || (iVar1 == 0x6e)) {
      return iVar1;
    }
    pcVar2 = "condition_variable timed_wait failed";
  }
  FUN_0081dbb8(iVar1,pcVar2);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0081ddfc with catch @ 0081de3c
                        */
  __mutex = (pthread_mutex_t *)FUN_002446c0();
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}

