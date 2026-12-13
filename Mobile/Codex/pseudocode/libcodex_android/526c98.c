// function: FUN_00526c98
// address: 0x526c98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00526c98(long param_1)

{
  long lVar1;
  byte *pbVar2;
  void *pvVar3;
  byte *pbVar4;
  byte *pbVar5;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pbVar4 = *(byte **)(param_1 + 0x100);
  if (pbVar4 != (byte *)0x0) {
    pbVar2 = pbVar4;
    if (pbVar4 != *(byte **)(param_1 + 0x108)) {
      pbVar2 = *(byte **)(param_1 + 0x108);
      do {
        pbVar5 = pbVar2 + -0x18;
        if ((*pbVar5 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar5;
      } while (pbVar5 != pbVar4);
      pbVar2 = *(byte **)(param_1 + 0x100);
    }
    *(byte **)(param_1 + 0x108) = pbVar4;
    free(pbVar2);
  }
  pbVar4 = *(byte **)(param_1 + 0xe8);
  if (pbVar4 != (byte *)0x0) {
    pbVar2 = pbVar4;
    if (pbVar4 != *(byte **)(param_1 + 0xf0)) {
      pbVar2 = *(byte **)(param_1 + 0xf0);
      do {
        pbVar5 = pbVar2 + -0x28;
        if ((*pbVar5 & 1) != 0) {
          free(*(void **)(pbVar2 + -0x18));
        }
        pbVar2 = pbVar5;
      } while (pbVar5 != pbVar4);
      pbVar2 = *(byte **)(param_1 + 0xe8);
    }
    *(byte **)(param_1 + 0xf0) = pbVar4;
    free(pbVar2);
  }
  pvVar3 = *(void **)(param_1 + 0xd0);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 0xd8) = pvVar3;
    free(pvVar3);
  }
  if ((*(byte *)(param_1 + 0xb8) & 1) != 0) {
    free(*(void **)(param_1 + 200));
  }
  pvVar3 = *(void **)(param_1 + 0x98);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 0xa0) = pvVar3;
    free(pvVar3);
  }
  local_40 = param_1 + 0x80;
  FUN_00526e6c(&local_40);
  pvVar3 = *(void **)(param_1 + 0x68);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 0x70) = pvVar3;
    free(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x50);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 0x58) = pvVar3;
    free(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x38);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 0x40) = pvVar3;
    free(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x20);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 0x28) = pvVar3;
    free(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 8);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 0x10) = pvVar3;
    free(pvVar3);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

