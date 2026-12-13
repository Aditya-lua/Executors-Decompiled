// function: FUN_0081791c
// address: 0x81791c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0081791c(long *param_1,undefined8 param_2,code *param_3)

{
  int iVar1;
  long lVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00884590);
  lVar2 = *param_1;
  while (lVar2 == 1) {
    pthread_cond_wait((pthread_cond_t *)&DAT_008845b8,(pthread_mutex_t *)&DAT_00884590);
    lVar2 = *param_1;
  }
  if (*param_1 == 0) {
    *param_1 = 1;
                    /* try { // try from 008179c0 to 008179ff has its CatchHandler @ 00817a1c */
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00884590);
    (*param_3)(param_2);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00884590);
    *param_1 = -1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00884590);
    iVar1 = pthread_cond_broadcast((pthread_cond_t *)&DAT_008845b8);
    return iVar1;
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00884590);
  return iVar1;
}

