// function: FUN_004ccd1c
// address: 0x4ccd1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004ccd1c(int *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  void *__dest;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  iVar5 = *param_1;
  uVar11 = *(undefined8 *)(param_1 + 0x1a);
  uVar10 = *(undefined8 *)(param_1 + 0x18);
  uVar9 = *(undefined8 *)(param_1 + 0x1e);
  uVar8 = *(undefined8 *)(param_1 + 0x1c);
  iVar1 = param_1[0x20];
  iVar2 = param_1[4];
  if (iVar5 == param_1[1]) {
    if (iVar5 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar5 + iVar5 / 2;
    }
    if (iVar4 <= iVar5 + 1) {
      iVar4 = iVar5 + 1;
    }
    __dest = (void *)FUN_0049b3c4((long)iVar4 * 0x48);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 * 0x48);
      FUN_0049b670(*(undefined8 *)(param_1 + 2));
    }
    iVar5 = *param_1;
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = iVar4;
  }
  else {
    __dest = *(void **)(param_1 + 2);
  }
  puVar7 = (undefined8 *)((long)__dest + (long)iVar5 * 0x48);
  puVar7[1] = uVar11;
  *puVar7 = uVar10;
  puVar7[3] = uVar9;
  puVar7[2] = uVar8;
  *(int *)(puVar7 + 4) = iVar1;
  *(int *)((long)puVar7 + 0x24) = iVar2;
  puVar7[6] = 0;
  puVar7[5] = 0;
  puVar7[8] = 0;
  puVar7[7] = 0;
  *param_1 = *param_1 + 1;
  if (*(long *)(lVar3 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

