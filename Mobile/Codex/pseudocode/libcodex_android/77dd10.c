// function: FUN_0077dd10
// address: 0x77dd10
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0077dd10(undefined8 param_1,long param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined8 param_5,long *param_6,undefined4 *param_7,undefined8 *param_8,
                 undefined4 *param_9,undefined1 *param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  void *__ptr;
  undefined8 *__ptr_00;
  ulong uVar5;
  void *pvVar6;
  void *local_50;
  ulong local_48;
  void *local_40;
  long lStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  uVar1 = *param_4;
  local_50 = (void *)*param_6;
  local_48 = param_6[1];
  uVar2 = *param_3;
  lStack_38 = param_6[3];
  local_40 = (void *)param_6[2];
  local_30 = (undefined4)param_6[4];
  *param_6 = 0;
  param_6[1] = 0;
  if (lStack_38 != 0) {
    uVar5 = *(ulong *)((long)local_40 + 8);
    if ((local_48 & local_48 - 1) == 0) {
      uVar5 = uVar5 & local_48 - 1;
    }
    else if (local_48 <= uVar5) {
      uVar3 = 0;
      if (local_48 != 0) {
        uVar3 = uVar5 / local_48;
      }
      uVar5 = uVar5 - uVar3 * local_48;
    }
    *(void ***)((long)local_50 + uVar5 * 8) = &local_40;
    param_6[2] = 0;
    param_6[3] = 0;
  }
                    /* try { // try from 0077ddb4 to 0077ddd3 has its CatchHandler @ 0077de28 */
  FUN_0077de7c(param_1,param_2 + 8,uVar2,uVar1,param_5,&local_50,*param_7,*param_8,*param_9,
               *param_10);
  __ptr = local_50;
  __ptr_00 = local_40;
  while (__ptr_00 != (void *)0x0) {
    pvVar6 = (void *)*__ptr_00;
    local_50 = __ptr;
    free(__ptr_00);
    __ptr = local_50;
    __ptr_00 = pvVar6;
  }
  local_50 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

