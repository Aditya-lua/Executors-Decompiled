// function: FUN_0081de60
// address: 0x81de60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0081de60(pthread_mutex_t *param_1)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  
  iVar1 = pthread_mutex_lock(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  __mutex = (pthread_mutex_t *)FUN_0081dbb8(iVar1,"mutex lock failed");
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

