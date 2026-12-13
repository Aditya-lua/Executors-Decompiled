// function: FUN_0085fed8
// address: 0x85fed8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0085fed8(long param_1,ulong param_2,long *param_3,uint param_4)

{
  bool bVar1;
  undefined *__src;
  ulong uVar2;
  undefined *__dest;
  long *plVar3;
  size_t __n;
  long lVar4;
  byte bVar5;
  undefined1 auStack_6e8 [32];
  undefined8 local_6c8;
  long local_6b0;
  undefined4 uStack_6a8;
  long local_698;
  long local_690;
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  uint local_670;
  
  if (((param_4 == 0) ||
      (uVar2 = FUN_008603fc(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],
                            param_3[2] + (ulong)param_4,&local_6b0,auStack_6e8), (uVar2 & 1) == 0))
     && ((param_3[4] == 0 ||
         (uVar2 = FUN_008605c4(*(undefined8 *)(param_1 + 8),param_2,param_3[4],(int)param_3[5],
                               &local_6b0,auStack_6e8), (uVar2 & 1) == 0)))) {
    lVar4 = *param_3;
    pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_00885754);
    if (PTR_DAT_00880920 < PTR_DAT_00880928) {
      plVar3 = (long *)PTR_DAT_00880920;
      if (lVar4 == -1) {
        do {
          if (((ulong)plVar3[1] <= param_2) && (param_2 < (ulong)plVar3[2])) goto LAB_0085ffe0;
          plVar3 = plVar3 + 4;
        } while (plVar3 < PTR_DAT_00880928);
      }
      else {
        do {
          if (((*plVar3 == lVar4) && ((ulong)plVar3[1] <= param_2)) && (param_2 < (ulong)plVar3[2]))
          goto LAB_0085ffe0;
          plVar3 = plVar3 + 4;
        } while (plVar3 < PTR_DAT_00880928);
      }
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00885754);
    goto LAB_00860028;
  }
LAB_00860048:
  bVar5 = 1;
LAB_0086004c:
  lVar4 = *param_3;
  memset(auStack_680,0,0x618);
  uVar2 = FUN_0085e104(*(undefined8 *)(param_1 + 8),&local_6b0,auStack_6e8,param_2,4,auStack_680);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  *(undefined8 *)(param_1 + 0x230) = uStack_688;
  *(long *)(param_1 + 0x228) = local_690;
  *(undefined8 *)(param_1 + 0x238) = local_6c8;
  bVar1 = (bool)(bVar5 ^ 1);
  *(ulong *)(param_1 + 0x240) = (ulong)local_670;
  *(undefined4 *)(param_1 + 0x250) = 0x3000000;
  *(long *)(param_1 + 0x220) = local_698;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x254) = uStack_6a8;
  if (param_4 != 0) {
    bVar1 = true;
  }
  *(long *)(param_1 + 600) = local_6b0;
  *(long *)(param_1 + 0x260) = lVar4;
  if (bVar1) {
    return 1;
  }
  if (param_3[4] != 0) {
    return 1;
  }
  lVar4 = *param_3;
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_00885754);
  __src = PTR_DAT_00880920;
  if (DAT_00880930 <= PTR_DAT_00880928) {
    __n = (long)DAT_00880930 - (long)PTR_DAT_00880920;
    __dest = malloc(__n * 4);
    memcpy(__dest,__src,__n);
    if ((undefined8 *)__src != &DAT_00885790) {
      free(__src);
    }
    DAT_00880930 = __dest + ((long)__n >> 3) * 0x20;
    PTR_DAT_00880928 = __dest + __n;
    PTR_DAT_00880920 = __dest;
  }
  *(long *)PTR_DAT_00880928 = lVar4;
  *(long *)((long)PTR_DAT_00880928 + 8) = local_698;
  *(long *)((long)PTR_DAT_00880928 + 0x18) = local_6b0;
  *(long *)((long)PTR_DAT_00880928 + 0x10) = local_690;
  PTR_DAT_00880928 = (undefined *)((long)PTR_DAT_00880928 + 0x20);
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00885754);
  return 1;
LAB_0085ffe0:
  lVar4 = plVar3[3];
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00885754);
  if ((lVar4 != 0) &&
     (uVar2 = FUN_008603fc(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],lVar4,
                           &local_6b0,auStack_6e8), (uVar2 & 1) != 0)) {
    bVar5 = 0;
    goto LAB_0086004c;
  }
LAB_00860028:
  uVar2 = FUN_008603fc(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],0,&local_6b0,
                       auStack_6e8);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  goto LAB_00860048;
}

