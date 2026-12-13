// function: FUN_0043d814
// address: 0x43d814
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043d814(long param_1,char *param_2)

{
  long lVar1;
  size_t __n;
  undefined8 *puVar2;
  void *__dest;
  undefined4 uVar3;
  char *local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __n = strlen(param_2);
  local_50 = (undefined4)__n;
  uStack_4c = 0;
  local_58 = param_2;
  puVar2 = (undefined8 *)FUN_0043d4c8(param_1,&local_58);
  if (*(int *)((long)puVar2 + 0xc) == 0) {
    __dest = (void *)FUN_0043849c(*(undefined8 *)(param_1 + 0x38),__n + 1);
    memcpy(__dest,param_2,__n);
    *(undefined1 *)((long)__dest + __n) = 0;
    *puVar2 = __dest;
    uVar3 = 0x11c;
    if (*param_2 != '@') {
      uVar3 = 0x119;
    }
    *(undefined4 *)((long)puVar2 + 0xc) = uVar3;
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_0043d8e8;
  }
  else {
    __dest = (void *)*puVar2;
    if (*(long *)(lVar1 + 0x28) != local_48) {
LAB_0043d8e8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(__dest);
    }
  }
  return;
}

