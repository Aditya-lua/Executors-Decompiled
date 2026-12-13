// function: FUN_002f4c80
// address: 0x2f4c80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_002f4c80(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long *__ptr;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  void *local_d0;
  void *pvStack_c8;
  undefined8 local_c0;
  undefined1 uStack_b8;
  undefined7 local_b7;
  undefined1 uStack_b0;
  undefined8 uStack_af;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78;
  undefined1 local_70;
  undefined8 local_68;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  puVar7 = (undefined8 *)(param_1 + 0x20);
  __ptr = (long *)*puVar7;
  uVar4 = *(uint *)(param_1 + 0x18);
  uVar9 = uVar4 | 0x800;
  *(uint *)(param_1 + 0x18) = uVar9;
  plVar1 = (long *)(param_1 + 0x38);
  if (*(long **)(param_1 + 0x28) != __ptr) {
    plVar1 = __ptr;
  }
  lVar3 = plVar1[1];
  if (*plVar1 == lVar3) {
    lVar8 = *(long *)(param_1 + 8);
    if (lVar8 != lVar3) {
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      local_70 = 0;
      local_68 = 0;
      pvStack_c8 = (void *)0x0;
      local_d0 = (void *)0x0;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_af = 0;
      local_b7 = 0;
      uStack_b0 = 0;
                    /* try { // try from 002f4dac to 002f4ddb has its CatchHandler @ 002f4e80 */
      uVar6 = FUN_002f1d04(*(undefined8 *)(param_1 + 0x10),lVar3,lVar8,&local_d0,uVar4 | 0x860);
      FUN_002f4ec0(puVar7,lVar3,lVar8,&local_d0,1);
      if (local_d0 != (void *)0x0) {
        pvStack_c8 = local_d0;
        free(local_d0);
      }
      if ((uVar6 & 1) != 0) goto LAB_002f4e48;
      uVar9 = *(uint *)(param_1 + 0x18);
      lVar8 = lVar3 + 1;
      goto LAB_002f4ce0;
    }
  }
  else {
    lVar8 = lVar3;
LAB_002f4ce0:
    uVar2 = *(undefined8 *)(param_1 + 8);
    local_a0 = 0;
    uStack_98 = 0;
    *(uint *)(param_1 + 0x18) = uVar9 | 0x80;
    local_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    pvStack_c8 = (void *)0x0;
    local_d0 = (void *)0x0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_af = 0;
    local_b7 = 0;
    uStack_b0 = 0;
                    /* try { // try from 002f4d10 to 002f4d3f has its CatchHandler @ 002f4e84 */
    uVar6 = FUN_002f1d04(*(undefined8 *)(param_1 + 0x10),lVar8,uVar2,&local_d0,uVar9 | 0x80);
    FUN_002f4ec0(puVar7,lVar8,uVar2,&local_d0,uVar9 >> 0xb & 1);
    if (local_d0 != (void *)0x0) {
      pvStack_c8 = local_d0;
      free(local_d0);
    }
    if ((uVar6 & 1) != 0) {
      *(long *)(param_1 + 0x50) = lVar3;
      *(bool *)(param_1 + 0x60) = *(long *)(param_1 + 0x58) != lVar3;
      goto LAB_002f4e48;
    }
    __ptr = (long *)*puVar7;
  }
  if (__ptr != (long *)0x0) {
    *(long **)(param_1 + 0x28) = __ptr;
    free(__ptr);
    *puVar7 = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *puVar7 = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x41) = 0;
  *(undefined8 *)(param_1 + 0x39) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
LAB_002f4e48:
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

