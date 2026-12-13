// function: FUN_0045c5f8
// address: 0x45c5f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0045c5f8(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  void *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == param_2) goto LAB_0045c6f0;
  FUN_0045c3d4(&local_70);
  pvVar4 = (void *)*param_1;
  if (&local_70 == param_1) {
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
      *param_1 = 0;
      free((void *)param_1[3]);
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      free((void *)0x0);
      puVar5 = param_1 + 6;
      param_1[4] = 0;
      goto LAB_0045c6e0;
    }
  }
  else {
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
      *param_1 = 0;
      free((void *)param_1[3]);
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      free((void *)0x0);
      param_1[4] = 0;
      *(undefined1 *)(param_1 + 6) = 0x40;
    }
    *param_1 = local_70;
    free((void *)param_1[3]);
    pvVar4 = local_58;
    uVar3 = uStack_60;
    uVar2 = local_68;
    uStack_60 = 0;
    local_58 = (void *)0x0;
    local_70 = 0;
    local_68 = 0;
    param_1[3] = pvVar4;
    param_1[2] = uVar3;
    param_1[1] = uVar2;
    *(undefined1 *)(param_1 + 6) = local_40[0];
    param_1[5] = uStack_48;
    param_1[4] = local_50;
    puVar5 = (undefined8 *)local_40;
    local_50 = 0;
    uStack_48 = 0;
LAB_0045c6e0:
    *(undefined1 *)puVar5 = 0x40;
  }
  free(local_58);
LAB_0045c6f0:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

