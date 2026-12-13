// function: FUN_006a3b6c
// address: 0x6a3b6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a3b6c(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  ulong uVar1;
  byte bVar2;
  long *__ptr;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1[1] != 0) {
    memset((void *)*param_1,0,param_1[1] << 3);
    __ptr = (long *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while (__ptr != (long *)0x0) {
      if (param_2 == param_3) goto LAB_006a3c50;
      *(undefined1 *)(__ptr + 2) = *(undefined1 *)(param_2 + 2);
      if (__ptr != param_2) {
        bVar2 = *(byte *)(param_2 + 3);
        if ((*(byte *)(__ptr + 3) & 1) == 0) {
          if ((bVar2 & 1) == 0) {
            uVar6 = param_2[4];
            uVar5 = param_2[3];
            __ptr[5] = param_2[5];
            __ptr[4] = uVar6;
            __ptr[3] = uVar5;
          }
          else {
            FUN_0026a954(__ptr + 3,param_2[5],param_2[4]);
          }
        }
        else {
          uVar1 = (ulong)(bVar2 >> 1);
          lVar3 = (long)param_2 + 0x19;
          if ((bVar2 & 1) != 0) {
            uVar1 = param_2[4];
            lVar3 = param_2[5];
          }
                    /* try { // try from 006a3c04 to 006a3c1b has its CatchHandler @ 006a3c9c */
          FUN_0026a9fc(__ptr + 3,lVar3,uVar1);
        }
      }
      lVar3 = *__ptr;
                    /* try { // try from 006a3c20 to 006a3c2b has its CatchHandler @ 006a3ca0 */
      FUN_006a3cc8(param_1,__ptr);
      param_2 = (long *)*param_2;
      __ptr = (long *)lVar3;
    }
  }
LAB_006a3c80:
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    FUN_006a4258(param_1,param_2 + 2);
  }
  return;
LAB_006a3c50:
  do {
    pvVar4 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 3) & 1) != 0) {
      free((void *)__ptr[5]);
    }
    free(__ptr);
    __ptr = pvVar4;
  } while (pvVar4 != (void *)0x0);
  goto LAB_006a3c80;
}

