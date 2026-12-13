// function: FUN_003112d4
// address: 0x3112d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003112d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,int *param_4,uint param_5
                 )

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  double dVar4;
  void *__ptr;
  long *plVar5;
  double dVar6;
  
  FUN_00414904();
  iVar1 = FUN_00412de0(param_1,0xffffffff);
  if (iVar1 == 0) {
LAB_0031139c:
    FUN_004127dc(param_1,0xfffffffe);
    return;
  }
  iVar1 = FUN_00412de0(param_1,0xffffffff);
  if (iVar1 == 3) {
    dVar6 = (double)FUN_0041325c(param_1,0xffffffff,0);
    dVar4 = ABS(dVar6);
    if (((((ulong)dVar4 < 0x7ff0000000000001 &&
          (dVar4 != INFINITY && (-1 < (long)dVar6 || 0xffffffffffffe < (long)dVar4 - 1U))) &&
          (-1 < (long)dVar6 || 0x3fe < (long)dVar4 + 0xfff0000000000000U >> 0x35)) &&
        (dVar6 <= (double)param_5)) && ((double)(long)dVar6 == dVar6)) {
      *param_4 = (int)dVar6;
      goto LAB_0031139c;
    }
  }
  else {
    FUN_00416384(param_1,"decompiler option \'%s\' must be a number",param_3);
  }
  puVar2 = (undefined8 *)
           FUN_00416384(param_1,"decompiler option \'%s\' must be an integer between 0 and %u",
                        param_3,param_5);
  __ptr = (void *)*puVar2;
  *puVar2 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (((*(char *)(puVar2 + 2) == '\x01') &&
      (plVar5 = *(long **)((long)__ptr + 0x20), plVar5 != (long *)0x0)) &&
     (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar3 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_0081a3bc(plVar5);
    free(__ptr);
    return;
  }
  free(__ptr);
  return;
}

