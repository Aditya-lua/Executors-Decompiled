// function: FUN_004cd0d0
// address: 0x4cd0d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cd0d0(int *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  void *__dest;
  int iVar3;
  long lVar4;
  
  iVar3 = param_1[0x2c];
  if (iVar3 == param_1[0x2d]) {
    uVar2 = 8;
    if (iVar3 != 0) {
      uVar2 = iVar3 + iVar3 / 2;
    }
    if ((int)uVar2 <= (int)(iVar3 + 1U)) {
      uVar2 = iVar3 + 1U;
    }
    __dest = (void *)FUN_0049b3c4(-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4);
    if (*(void **)(param_1 + 0x2e) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 0x2e),(long)param_1[0x2c] << 4);
      FUN_0049b670(*(undefined8 *)(param_1 + 0x2e));
    }
    iVar3 = param_1[0x2c];
    *(void **)(param_1 + 0x2e) = __dest;
    param_1[0x2d] = uVar2;
  }
  else {
    __dest = *(void **)(param_1 + 0x2e);
  }
  puVar1 = (undefined8 *)((long)__dest + (long)iVar3 * 0x10);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  iVar3 = *param_1;
  *(undefined8 *)(param_1 + 0x1c) = param_2;
  *(undefined8 *)(param_1 + 0x1e) = param_3;
  lVar4 = *(long *)(param_1 + 2) + (long)iVar3 * 0x48;
  param_1[0x2c] = param_1[0x2c] + 1;
  if ((*(int *)(lVar4 + -0x20) != 0) &&
     ((*(long *)(lVar4 + -0x30) != *(long *)(param_1 + 0x1e) ||
      (*(long *)(lVar4 + -0x38) != *(long *)(param_1 + 0x1c))))) {
    FUN_004ccd1c(param_1);
    return;
  }
  if (*(long *)(lVar4 + -0x18) != 0) {
    return;
  }
  if ((((iVar3 < 2) || (*(int *)(lVar4 + -0x20) != 0)) ||
      ((((*(long *)(param_1 + 0x18) != *(long *)(lVar4 + -0x90) ||
         *(long *)(param_1 + 0x1a) != *(long *)(lVar4 + -0x88)) ||
        *(long *)(param_1 + 0x1c) != *(long *)(lVar4 + -0x80)) ||
       *(long *)(param_1 + 0x1e) != *(long *)(lVar4 + -0x78)) ||
       param_1[0x20] != *(int *)(lVar4 + -0x70))) ||
     ((*(int *)(lVar4 + -0x68) + *(int *)(lVar4 + -0x6c) != *(int *)(lVar4 + -0x24) ||
      (*(long *)(lVar4 + -0x60) != 0)))) {
    *(undefined8 *)(lVar4 + -0x38) = param_2;
    *(undefined8 *)(lVar4 + -0x30) = param_3;
    return;
  }
  *param_1 = iVar3 + -1;
  return;
}

