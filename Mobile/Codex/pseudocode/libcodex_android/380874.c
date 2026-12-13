// function: FUN_00380874
// address: 0x380874
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00380874(undefined8 *param_1)

{
  pthread_key_t __key;
  long lVar1;
  pthread_key_t *ppVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  undefined8 local_50;
  long *plStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0038089c to 003808af has its CatchHandler @ 0038099c */
  ppVar2 = (pthread_key_t *)FUN_0081e058();
  pvVar4 = (void *)*param_1;
  __key = *ppVar2;
  *param_1 = 0;
  pthread_setspecific(__key,pvVar4);
  plStack_48 = (long *)param_1[3];
  local_50 = param_1[2];
  param_1[2] = 0;
  param_1[3] = 0;
                    /* try { // try from 003808c0 to 003808c7 has its CatchHandler @ 00380988 */
  (*(code *)param_1[1])(&local_50);
  plVar5 = plStack_48;
  if ((plStack_48 != (long *)0x0) &&
     (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plStack_48 + 1), lVar3 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_0081a3bc(plVar5);
  }
  if (param_1 != (undefined8 *)0x0) {
    plVar5 = (long *)param_1[3];
    if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_0081a3bc(plVar5);
    }
    pvVar4 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar4 != (void *)0x0) {
      FUN_0081e218(pvVar4);
      free(pvVar4);
    }
    free(param_1);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

