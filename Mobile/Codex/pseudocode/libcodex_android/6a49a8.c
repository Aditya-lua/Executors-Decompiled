// function: FUN_006a49a8
// address: 0x6a49a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a49a8(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  long *__ptr;
  long lVar3;
  void *pvVar4;
  
  if (param_1[1] != 0) {
    memset((void *)*param_1,0,param_1[1] << 3);
    __ptr = (long *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while (__ptr != (long *)0x0) {
      if (param_2 == param_3) goto LAB_006a4a24;
      lVar3 = *__ptr;
      *(undefined1 *)(__ptr + 2) = *(undefined1 *)(param_2 + 2);
      *(undefined4 *)((long)__ptr + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
                    /* try { // try from 006a4a08 to 006a4a13 has its CatchHandler @ 006a4a88 */
      FUN_006a4ad4(param_1,__ptr);
      param_2 = (long *)*param_2;
      __ptr = (long *)lVar3;
    }
  }
LAB_006a4a6c:
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    puVar1 = (undefined8 *)FUN_00860984(0x18);
    *puVar1 = 0;
    uVar2 = param_2[2];
    puVar1[1] = uVar2 & 0xff;
    puVar1[2] = uVar2;
                    /* try { // try from 006a4a5c to 006a4a67 has its CatchHandler @ 006a4abc */
    FUN_006a4ad4(param_1,puVar1);
  }
  return;
LAB_006a4a24:
  do {
    pvVar4 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar4;
  } while (pvVar4 != (void *)0x0);
  goto LAB_006a4a6c;
}

