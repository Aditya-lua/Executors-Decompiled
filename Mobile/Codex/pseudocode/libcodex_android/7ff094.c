// function: FUN_007ff094
// address: 0x7ff094
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_007ff094(long param_1,undefined8 param_2,undefined8 param_3)

{
  ulong __n;
  void *__src;
  ulong uVar1;
  void *pvVar2;
  byte bVar3;
  long lVar4;
  undefined8 uVar5;
  void *local_68;
  ulong uStack_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (*(char *)(param_1 + 3) == '\x01') {
    uVar5 = FUN_0043849c(param_3,0x20);
    FUN_0043879c(uVar5,param_2,*(undefined1 *)(param_1 + 4));
    if (*(long *)(lVar4 + 0x28) == local_58) {
      return uVar5;
    }
  }
  else if ((*(char *)(param_1 + 1) == '\x01') && (*(char *)(param_1 + 2) == '\x01')) {
    uVar5 = FUN_0043849c(param_3,0x20);
    FUN_00438748(uVar5,param_2);
    if (*(long *)(lVar4 + 0x28) == local_58) {
      return uVar5;
    }
  }
  else if ((*(char *)(param_1 + 5) == '\x01') &&
          ((*(ulong *)(param_1 + 8) & 0x7fffffffffffffff) < 0x7ff0000000000000)) {
    uVar5 = FUN_0043849c(param_3,0x30);
    FUN_004387f4(*(undefined8 *)(param_1 + 8),uVar5,param_2,0);
    if (*(long *)(lVar4 + 0x28) == local_58) {
      return uVar5;
    }
  }
  else if (*(char *)(param_1 + 0x2a) == '\x01') {
    bVar3 = *(byte *)(param_1 + 0x30);
    pvVar2 = *(void **)(param_1 + 0x40);
    __n = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      __n = *(ulong *)(param_1 + 0x38);
    }
    uVar1 = __n;
    if (__n < 2) {
      uVar1 = 1;
    }
    local_68 = (void *)FUN_0043849c(param_3,uVar1);
    if (__n != 0) {
      __src = (void *)(param_1 + 0x31);
      if ((bVar3 & 1) != 0) {
        __src = pvVar2;
      }
      memcpy(local_68,__src,__n);
    }
    uStack_60 = __n;
    uVar5 = FUN_0043849c(param_3,0x38);
    FUN_00438850(uVar5,param_2,&local_68,0);
    if (*(long *)(lVar4 + 0x28) == local_58) {
      return uVar5;
    }
  }
  else if (*(long *)(lVar4 + 0x28) == local_58) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

