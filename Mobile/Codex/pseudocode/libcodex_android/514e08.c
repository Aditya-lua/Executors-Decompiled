// function: FUN_00514e08
// address: 0x514e08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00514e08(undefined8 param_1,long param_2,long *param_3,undefined4 param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long lStack_a8;
  long lStack_a0;
  long local_98;
  undefined8 local_90;
  void *local_88;
  ulong local_80;
  ulong local_78;
  undefined8 local_70;
  void *local_68;
  ulong local_60;
  ulong local_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  local_90 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  lStack_a8 = 0;
  local_b0 = 0;
  local_98 = 0;
  lStack_a0 = 0;
  pvVar5 = (void *)FUN_00860984(0x48);
  free((void *)0x0);
  local_80 = (long)pvVar5 + 0x48;
  uVar1 = local_80;
  if (local_80 <= (long)pvVar5 + 8U) {
    uVar1 = (long)pvVar5 + 8U;
  }
  local_88 = pvVar5;
  local_78 = local_80;
  memset(pvVar5,0,(uVar1 + ~(ulong)pvVar5 & 0xfffffffffffffff8) + 8);
  local_70 = 0;
  pvVar5 = (void *)FUN_00860984(0x48);
  free((void *)0x0);
  local_60 = (long)pvVar5 + 0x48;
  uVar1 = local_60;
  if (local_60 <= (long)pvVar5 + 8U) {
    uVar1 = (long)pvVar5 + 8U;
  }
  local_68 = pvVar5;
  local_58 = local_60;
  memset(pvVar5,0,(uVar1 + ~(ulong)pvVar5 & 0xfffffffffffffff8) + 8);
  local_b0 = *(undefined8 *)(param_2 + 0x18);
  uStack_b8 = *(undefined8 *)(param_2 + 0x10);
  lStack_a8 = param_3[3];
  uStack_c8 = param_1;
  uStack_c0 = param_1;
  lStack_a0 = param_2;
  FUN_00514638(&local_d0,param_4);
  lVar2 = *(long *)(local_98 + 0x10);
  lVar3 = *(long *)(local_98 + 0x18);
  param_3[2] = lVar2;
  param_3[3] = lVar3;
  *param_3 = lVar3;
  param_3[1] = lVar2 + lVar3;
  FUN_00514f4c(&local_d0);
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

