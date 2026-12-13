// function: FUN_00506c90
// address: 0x506c90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00506c90(int *param_1,byte param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined2 local_4a;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  if (param_1[1] < 0) {
    pvVar5 = (void *)FUN_0049b3c4(0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(pvVar5,*(void **)(param_1 + 2),(long)*param_1 * 0x18);
      FUN_0049b670(*(undefined8 *)(param_1 + 2));
    }
    param_1[0] = 0;
    param_1[1] = 0;
    *(void **)(param_1 + 2) = pvVar5;
  }
  else {
    *param_1 = 0;
    if (param_1[1] != 0) {
      pvVar5 = *(void **)(param_1 + 2);
      iVar2 = 0;
      goto LAB_00506d50;
    }
  }
  pvVar5 = (void *)FUN_0049b3c4(0xc0);
  if (*(void **)(param_1 + 2) != (void *)0x0) {
    memcpy(pvVar5,*(void **)(param_1 + 2),(long)*param_1 * 0x18);
    FUN_0049b670(*(undefined8 *)(param_1 + 2));
  }
  iVar2 = *param_1;
  *(void **)(param_1 + 2) = pvVar5;
  param_1[1] = 8;
LAB_00506d50:
  puVar4 = (undefined4 *)((long)pvVar5 + (long)iVar2 * 0x18);
  *puVar4 = 1;
  *(byte *)(puVar4 + 1) = param_2 & 1;
  *(undefined1 *)((long)puVar4 + 5) = 0;
  *(undefined8 *)((long)puVar4 + 0xe) = 0xffffffffffffffff;
  *(ulong *)((long)puVar4 + 6) = CONCAT62(0xffffffffffff,local_4a);
  *(undefined2 *)((long)puVar4 + 0x16) = 0xffff;
  *param_1 = *param_1 + 1;
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

