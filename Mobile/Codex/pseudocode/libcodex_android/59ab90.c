// function: FUN_0059ab90
// address: 0x59ab90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_0059ab90(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5,
            undefined8 param_6)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  void *local_78;
  void *local_70;
  undefined8 local_68;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = 0;
                    /* try { // try from 0059abd0 to 0059abf3 has its CatchHandler @ 0059ad3c */
  uVar5 = FUN_0059ad6c(param_1,&local_60,0,0);
  if (((uVar5 & 1) == 0) || (uVar5 = FUN_0059b340(param_2,&local_60,param_3), (uVar5 & 1) == 0)) {
    uVar6 = 0;
    pvVar3 = local_70;
    goto LAB_0059ac74;
  }
  FUN_0059b48c(&local_60,param_6);
  uVar6 = *(undefined8 *)(*(long *)(param_2 + 0x38) + param_5 * 8);
  *(undefined8 *)(*(long *)(param_2 + 0x38) + param_5 * 8) = param_4;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = 0;
                    /* try { // try from 0059ac18 to 0059ac27 has its CatchHandler @ 0059acf0 */
  uVar5 = FUN_0059b340(param_2,&local_78,0);
  if ((uVar5 & 1) == 0) {
    *(undefined8 *)(*(long *)(param_2 + 0x38) + param_5 * 8) = uVar6;
    pvVar2 = local_78;
joined_r0x0059acc8:
    uVar6 = 0;
    pvVar3 = local_70;
  }
  else {
    FUN_0059b48c(&local_78,param_6);
    pvVar2 = local_78;
    if (((long)local_58 - (long)local_60 != (long)local_70 - (long)local_78) ||
       (iVar4 = memcmp(local_60,local_78,(long)local_58 - (long)local_60), iVar4 != 0)) {
      *(undefined8 *)(*(long *)(param_2 + 0x38) + param_5 * 8) = uVar6;
      goto joined_r0x0059acc8;
    }
    uVar6 = 1;
    pvVar3 = local_70;
  }
  local_70 = pvVar2;
  if (local_70 != (void *)0x0) {
    free(local_70);
    pvVar3 = local_70;
  }
LAB_0059ac74:
  local_70 = pvVar3;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}

