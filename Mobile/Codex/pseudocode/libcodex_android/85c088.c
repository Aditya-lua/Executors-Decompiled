// function: FUN_0085c088
// address: 0x85c088
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_0085c088(ulong param_1,long param_2,ulong param_3,undefined8 param_4,long param_5,
                   long param_6,undefined8 param_7)

{
  byte bVar1;
  pthread_key_t __key;
  long *plVar2;
  ulong uVar3;
  size_t *psVar4;
  undefined8 *__ptr;
  void *pvVar5;
  ulong uVar6;
  void *__s;
  ulong uVar7;
  ulong uVar8;
  size_t __n;
  size_t sVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar13;
  byte *pbVar12;
  long local_68;
  
  if (param_2 != 0) {
    uVar11 = param_3 & 0xf;
    uVar6 = 0;
    uVar7 = 0;
    pbVar13 = (byte *)(param_2 + ~param_1);
    do {
      do {
        pbVar12 = pbVar13 + 1;
        bVar1 = *pbVar13;
        uVar8 = uVar6 & 0x3f;
        uVar6 = uVar6 + 7;
        uVar8 = ((ulong)bVar1 & 0x7f) << uVar8 | uVar7;
        uVar7 = uVar8;
        pbVar13 = pbVar12;
      } while ((char)bVar1 < '\0');
      if (uVar8 == 0) break;
      if ((0xc < (uint)uVar11) || ((0x1c1dU >> uVar11 & 1) == 0)) {
        FUN_0085b230(param_6);
        FUN_008412a4(*(undefined8 *)(param_6 + -0x38));
        goto LAB_0085c19c;
      }
      local_68 = param_2 + *(long *)(&DAT_00196d40 + uVar11 * 8) * uVar8;
      plVar2 = (long *)FUN_0085bee0(&local_68,param_3 & 0xffffffff,param_7);
      local_68 = param_5;
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2,param_4,&local_68);
      uVar6 = 0;
      uVar7 = 0;
    } while ((uVar3 & 1) == 0);
    return (void *)(ulong)(uVar8 == 0);
  }
LAB_0085c19c:
  FUN_0085b230(param_6);
  psVar4 = (size_t *)FUN_00841250();
  sVar9 = psVar4[2];
  if (sVar9 == 0) {
    pthread_once((pthread_once_t *)&DAT_00885708,FUN_0085c3d0);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00885718);
    sVar9 = psVar4[2];
    if (sVar9 == 0) {
      sVar9 = DAT_00885710 + 1;
      DAT_00885710 = sVar9;
      psVar4[2] = sVar9;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00885718);
    __ptr = pthread_getspecific(DAT_00885704);
    if (__ptr == (undefined8 *)0x0) goto LAB_0085c288;
LAB_0085c1dc:
    uVar6 = __ptr[1];
    if (sVar9 <= uVar6) goto LAB_0085c2d0;
    lVar10 = (sVar9 + 0x11 & 0xfffffffffffffff0) - 2;
    __ptr = realloc(__ptr,lVar10 * 8 + 0x10);
    if (__ptr == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    memset(__ptr + uVar6 + 2,0,(lVar10 - uVar6) * 8);
  }
  else {
    __ptr = pthread_getspecific(DAT_00885704);
    if (__ptr != (undefined8 *)0x0) goto LAB_0085c1dc;
LAB_0085c288:
    lVar10 = (sVar9 + 0x11 & 0xfffffffffffffff0) - 2;
    __ptr = malloc(lVar10 * 8 + 0x10);
    if (__ptr == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    memset(__ptr + 2,0,lVar10 * 8);
    *__ptr = 1;
  }
  __key = DAT_00885704;
  __ptr[1] = lVar10;
  pthread_setspecific(__key,__ptr);
LAB_0085c2d0:
  if ((void *)__ptr[sVar9 + 1] != (void *)0x0) {
    return (void *)__ptr[sVar9 + 1];
  }
  uVar6 = psVar4[1];
  if (uVar6 < 9) {
    uVar6 = 8;
  }
  if ((uVar6 & uVar6 - 1) != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __n = *psVar4;
  pvVar5 = malloc(uVar6 + 7 + __n);
  if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s = (void *)((long)pvVar5 + uVar6 + 7 & -uVar6);
  *(void **)((long)__s + -8) = pvVar5;
  if ((void *)psVar4[3] == (void *)0x0) {
    memset(__s,0,__n);
  }
  else {
    memcpy(__s,(void *)psVar4[3],__n);
  }
  __ptr[sVar9 + 1] = __s;
  return __s;
}

