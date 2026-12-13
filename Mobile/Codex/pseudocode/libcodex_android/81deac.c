// function: FUN_0081deac
// address: 0x81deac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0081deac(pthread_mutex_t *param_1)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  int local_2c;
  pthread_mutexattr_t apStack_28 [2];
  
  local_2c = pthread_mutexattr_init(apStack_28);
  if (local_2c == 0) {
    local_2c = pthread_mutexattr_settype(apStack_28,1);
    if (local_2c == 0) {
      local_2c = pthread_mutex_init(param_1,apStack_28);
      iVar1 = pthread_mutexattr_destroy(apStack_28);
      if (local_2c == 0) {
        if (iVar1 == 0) {
          return 0;
        }
        pthread_mutex_destroy(param_1);
        local_2c = iVar1;
      }
    }
    else {
      pthread_mutexattr_destroy(apStack_28);
    }
  }
  __mutex = (pthread_mutex_t *)FUN_0081dbb8(local_2c,"recursive_mutex constructor failed");
                    /* try { // try from 0081df5c to 0081df5f has its CatchHandler @ 0081df6c */
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}

