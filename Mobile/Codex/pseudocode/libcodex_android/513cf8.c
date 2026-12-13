// function: FUN_00513cf8
// address: 0x513cf8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00513cf8(long param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  undefined1 auStack_458 [1024];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00513fc0(*(undefined8 *)(param_1 + 0x28));
  plVar3 = (long *)FUN_00860984(0x20);
  lVar6 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(lVar6 + 0x10);
  *(long **)(param_1 + 0x10) = plVar3;
  plVar3[2] = uVar2 & 0xffffffff;
  plVar3[3] = lVar5;
  *plVar3 = lVar5;
  plVar3[1] = lVar5 + (uVar2 & 0xffffffff);
  puVar4 = (undefined8 *)FUN_00860984(0x20);
  *(undefined8 **)(param_1 + 0x18) = puVar4;
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  FUN_00515194(*(undefined8 *)(lVar6 + 0x10),plVar3,puVar4);
  lVar5 = *(long *)(*(long *)(param_1 + 0x18) + 0x10);
  if (lVar5 != 0) {
    lVar6 = *(long *)(param_1 + 8);
    *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x18);
    memcpy((void *)(lVar6 + 0x2c),*(void **)(*(long *)(param_1 + 0x10) + 0x18),
           *(size_t *)(*(long *)(param_1 + 0x10) + 0x10));
    uVar7 = *(uint *)(*(long *)(param_1 + 0x10) + 0x10);
    *(uint *)(*(long *)(param_1 + 8) + 300) = uVar7;
    memset(auStack_458,0,0x400);
    if (uVar7 != 0) {
      if (0x3ff < uVar7) {
        uVar7 = 0x400;
      }
      uVar2 = (ulong)uVar7;
      do {
        lVar6 = __strlen_chk(auStack_458,0x400);
        FUN_00513c54(auStack_458 + lVar6,0xffffffffffffffff);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar7 = *(uint *)(*(long *)(param_1 + 0x18) + 0x10);
    memset(auStack_458,0,0x400);
    if (uVar7 != 0) {
      if (0x3ff < uVar7) {
        uVar7 = 0x400;
      }
      uVar2 = (ulong)uVar7;
      do {
        lVar6 = __strlen_chk(auStack_458,0x400);
        FUN_00513c54(auStack_458 + lVar6,0xffffffffffffffff);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar5 != 0);
  }
  return;
}

