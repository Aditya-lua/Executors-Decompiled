// function: FUN_004cc488
// address: 0x4cc488
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_004cc488(int *param_1)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (param_1[0x23] < 2) {
    iVar6 = param_1[1];
  }
  else {
    FUN_004cc7bc(param_1 + 0x22,param_1);
    iVar6 = param_1[1];
  }
  if (iVar6 < 0) {
    pvVar2 = (void *)FUN_0049b3c4(0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 2),(long)*param_1 * 0x48);
      FUN_0049b670(*(undefined8 *)(param_1 + 2));
    }
    param_1[0] = 0;
    param_1[1] = 0;
    *(void **)(param_1 + 2) = pvVar2;
    iVar6 = param_1[5];
  }
  else {
    iVar6 = param_1[5];
    *param_1 = 0;
  }
  if (iVar6 < 0) {
    pvVar2 = (void *)FUN_0049b3c4(0);
    if (*(void **)(param_1 + 6) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 6),(long)param_1[4] << 1);
      FUN_0049b670(*(undefined8 *)(param_1 + 6));
    }
    param_1[4] = 0;
    param_1[5] = 0;
    *(void **)(param_1 + 6) = pvVar2;
    iVar6 = param_1[9];
  }
  else {
    iVar6 = param_1[9];
    param_1[4] = 0;
  }
  if (iVar6 < 0) {
    pvVar2 = (void *)FUN_0049b3c4(0);
    if (*(void **)(param_1 + 10) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 10),(long)param_1[8] * 0x14);
      FUN_0049b670(*(undefined8 *)(param_1 + 10));
    }
    *(void **)(param_1 + 10) = pvVar2;
    param_1[9] = 0;
  }
  param_1[8] = 0;
  iVar6 = *(int *)(*(long *)(param_1 + 0xe) + 0x34);
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0xc] = iVar6;
  param_1[0xd] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  if (param_1[0x29] < 0) {
    pvVar2 = (void *)FUN_0049b3c4(0);
    if (*(void **)(param_1 + 0x2a) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 0x2a),(long)param_1[0x28] << 4);
      FUN_0049b670(*(undefined8 *)(param_1 + 0x2a));
    }
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    *(void **)(param_1 + 0x2a) = pvVar2;
    iVar6 = param_1[0x2d];
  }
  else {
    iVar6 = param_1[0x2d];
    param_1[0x28] = 0;
  }
  if (iVar6 < 0) {
    pvVar2 = (void *)FUN_0049b3c4(0);
    if (*(void **)(param_1 + 0x2e) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 0x2e),(long)param_1[0x2c] << 4);
      FUN_0049b670(*(undefined8 *)(param_1 + 0x2e));
    }
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    *(void **)(param_1 + 0x2e) = pvVar2;
    iVar6 = param_1[0x31];
  }
  else {
    iVar6 = param_1[0x31];
    param_1[0x2c] = 0;
  }
  if (iVar6 < 0) {
    pvVar2 = (void *)FUN_0049b3c4(0);
    if (*(void **)(param_1 + 0x32) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 0x32),(long)param_1[0x30]);
      FUN_0049b670(*(undefined8 *)(param_1 + 0x32));
    }
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    *(void **)(param_1 + 0x32) = pvVar2;
    iVar6 = param_1[0x15];
  }
  else {
    iVar6 = param_1[0x15];
    param_1[0x30] = 0;
  }
  if (iVar6 < 0) {
    pvVar2 = (void *)FUN_0049b3c4(0);
    if (*(void **)(param_1 + 0x16) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 0x16),(long)param_1[0x14] << 3);
      FUN_0049b670(*(undefined8 *)(param_1 + 0x16));
    }
    *(void **)(param_1 + 0x16) = pvVar2;
    param_1[0x15] = 0;
  }
  param_1[0x14] = 0;
  iVar6 = *param_1;
  param_1[0x22] = 0;
  param_1[0x23] = 1;
  if (iVar6 == param_1[1]) {
    if (iVar6 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar6 + iVar6 / 2;
    }
    if (iVar3 <= iVar6 + 1) {
      iVar3 = iVar6 + 1;
    }
    pvVar2 = (void *)FUN_0049b3c4((long)iVar3 * 0x48);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 2),(long)*param_1 * 0x48);
      FUN_0049b670(*(undefined8 *)(param_1 + 2));
    }
    iVar6 = *param_1;
    *(void **)(param_1 + 2) = pvVar2;
    param_1[1] = iVar3;
  }
  else {
    pvVar2 = *(void **)(param_1 + 2);
  }
  puVar5 = (undefined8 *)((long)pvVar2 + (long)iVar6 * 0x48);
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[7] = 0;
  puVar5[6] = 0;
  puVar5[8] = 0;
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  iVar6 = *(int *)(*(long *)(param_1 + 0xe) + 0x30);
  *param_1 = *param_1 + 1;
  param_1[0x34] = iVar6;
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

