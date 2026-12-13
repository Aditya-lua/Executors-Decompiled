// function: FUN_0083736c
// address: 0x83736c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083736c(undefined8 *param_1)

{
  bool bVar1;
  undefined8 *__ptr;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  
  __ptr = (undefined8 *)param_1[3];
  *param_1 = &PTR_FUN_008714e0;
  if (__ptr != (undefined8 *)param_1[2]) {
    __ptr = (undefined8 *)param_1[2];
    uVar3 = 0;
    uVar5 = 1;
    do {
      plVar4 = (long *)__ptr[uVar3];
      if ((plVar4 != (long *)0x0) &&
         (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
      }
      __ptr = (undefined8 *)param_1[2];
      bVar1 = uVar5 < (ulong)(param_1[3] - (long)__ptr >> 3);
      uVar3 = uVar5;
      uVar5 = (ulong)((int)uVar5 + 1);
    } while (bVar1);
  }
  if ((*(byte *)(param_1 + 0x24) & 1) != 0) {
    free((void *)param_1[0x26]);
    __ptr = (undefined8 *)param_1[2];
  }
  if (__ptr != (undefined8 *)0x0) {
    param_1[3] = __ptr;
    if (__ptr == param_1 + 5) {
      *(undefined1 *)(__ptr + 0x1e) = 0;
    }
    else {
      free(__ptr);
    }
  }
  FUN_0081a3b4(param_1);
  return;
}

