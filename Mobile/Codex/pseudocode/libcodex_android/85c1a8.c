// function: FUN_0085c1a8
// address: 0x85c1a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_0085c1a8(size_t *param_1)

{
  pthread_key_t __key;
  undefined8 *__ptr;
  void *pvVar1;
  void *__s;
  size_t __n;
  ulong uVar2;
  size_t sVar3;
  long lVar4;
  
  sVar3 = param_1[2];
  if (sVar3 == 0) {
    pthread_once((pthread_once_t *)&DAT_00885708,FUN_0085c3d0);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00885718);
    sVar3 = param_1[2];
    if (sVar3 == 0) {
      sVar3 = DAT_00885710 + 1;
      DAT_00885710 = sVar3;
      param_1[2] = sVar3;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885718);
    __ptr = pthread_getspecific(DAT_00885704);
    if (__ptr == (undefined8 *)0x0) goto LAB_0085c288;
LAB_0085c1dc:
    uVar2 = __ptr[1];
    if (sVar3 <= uVar2) goto LAB_0085c2d0;
    lVar4 = (sVar3 + 0x11 & 0xfffffffffffffff0) - 2;
    __ptr = realloc(__ptr,lVar4 * 8 + 0x10);
    if (__ptr == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    memset(__ptr + uVar2 + 2,0,(lVar4 - uVar2) * 8);
  }
  else {
    __ptr = pthread_getspecific(DAT_00885704);
    if (__ptr != (undefined8 *)0x0) goto LAB_0085c1dc;
LAB_0085c288:
    lVar4 = (sVar3 + 0x11 & 0xfffffffffffffff0) - 2;
    __ptr = malloc(lVar4 * 8 + 0x10);
    if (__ptr == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    memset(__ptr + 2,0,lVar4 * 8);
    *__ptr = 1;
  }
  __key = DAT_00885704;
  __ptr[1] = lVar4;
  pthread_setspecific(__key,__ptr);
LAB_0085c2d0:
  if ((void *)__ptr[sVar3 + 1] != (void *)0x0) {
    return (void *)__ptr[sVar3 + 1];
  }
  uVar2 = param_1[1];
  if (uVar2 < 9) {
    uVar2 = 8;
  }
  if ((uVar2 & uVar2 - 1) != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __n = *param_1;
  pvVar1 = malloc(uVar2 + 7 + __n);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s = (void *)((long)pvVar1 + uVar2 + 7 & -uVar2);
  *(void **)((long)__s + -8) = pvVar1;
  if ((void *)param_1[3] == (void *)0x0) {
    memset(__s,0,__n);
  }
  else {
    memcpy(__s,(void *)param_1[3],__n);
  }
  __ptr[sVar3 + 1] = __s;
  return __s;
}

