// function: FUN_006a434c
// address: 0x6a434c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a434c(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  long *__ptr;
  long lVar3;
  void *pvVar4;
  
  if (param_1[1] != 0) {
    memset((void *)*param_1,0,param_1[1] << 3);
    __ptr = (long *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while (__ptr != (long *)0x0) {
      if (param_2 == param_3) goto LAB_006a43c0;
      lVar3 = *__ptr;
      *(undefined1 *)(__ptr + 2) = *(undefined1 *)(param_2 + 2);
                    /* try { // try from 006a43a4 to 006a43af has its CatchHandler @ 006a4424 */
      FUN_006a4470(param_1,__ptr);
      param_2 = (long *)*param_2;
      __ptr = (long *)lVar3;
    }
  }
LAB_006a4408:
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    puVar2 = (undefined8 *)FUN_00860984(0x18);
    *puVar2 = 0;
    bVar1 = *(byte *)(param_2 + 2);
    *(byte *)(puVar2 + 2) = bVar1;
    puVar2[1] = (ulong)bVar1;
                    /* try { // try from 006a43f8 to 006a4403 has its CatchHandler @ 006a4458 */
    FUN_006a4470(param_1,puVar2);
  }
  return;
LAB_006a43c0:
  do {
    pvVar4 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar4;
  } while (pvVar4 != (void *)0x0);
  goto LAB_006a4408;
}

