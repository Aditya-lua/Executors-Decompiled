// function: FUN_006bec58
// address: 0x6bec58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006bec58(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  uint uVar1;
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
      if (param_2 == param_3) goto LAB_006beccc;
      lVar3 = *__ptr;
      *(undefined4 *)(__ptr + 2) = *(undefined4 *)(param_2 + 2);
                    /* try { // try from 006becb0 to 006becbb has its CatchHandler @ 006bed30 */
      FUN_006bed7c(param_1,__ptr);
      param_2 = (long *)*param_2;
      __ptr = (long *)lVar3;
    }
  }
LAB_006bed14:
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    puVar2 = (undefined8 *)FUN_00860984(0x18);
    *puVar2 = 0;
    uVar1 = *(uint *)(param_2 + 2);
    *(uint *)(puVar2 + 2) = uVar1;
    puVar2[1] = (ulong)uVar1;
                    /* try { // try from 006bed04 to 006bed0f has its CatchHandler @ 006bed64 */
    FUN_006bed7c(param_1,puVar2);
  }
  return;
LAB_006beccc:
  do {
    pvVar4 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar4;
  } while (pvVar4 != (void *)0x0);
  goto LAB_006bed14;
}

