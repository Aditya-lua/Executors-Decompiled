// function: FUN_003809c4
// address: 0x3809c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003809c4(undefined8 *param_1)

{
  long lVar1;
  undefined8 *__ptr;
  long *plVar2;
  void *__ptr_00;
  
  __ptr = (undefined8 *)*param_1;
  *param_1 = 0;
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  plVar2 = (long *)__ptr[3];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_0081a3bc(plVar2);
  }
  __ptr_00 = (void *)*__ptr;
  *__ptr = 0;
  if (__ptr_00 != (void *)0x0) {
    FUN_0081e218(__ptr_00);
    free(__ptr_00);
  }
  free(__ptr);
  return;
}

