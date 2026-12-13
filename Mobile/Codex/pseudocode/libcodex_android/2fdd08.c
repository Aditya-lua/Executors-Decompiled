// function: FUN_002fdd08
// address: 0x2fdd08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002fdd08(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = *(void **)(param_1 + 0x90);
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x68);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 0x70) = pvVar3;
    free(pvVar3);
  }
  puVar2 = *(void **)(param_1 + 0x50);
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = *(void **)(param_1 + 0x28);
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  local_40 = param_1;
  FUN_0030f164(&local_40);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

