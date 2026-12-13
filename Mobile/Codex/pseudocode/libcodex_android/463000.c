// function: FUN_00463000
// address: 0x463000
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00463000(long param_1,void *param_2,ulong param_3)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  void *__dest;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_0046148c();
  uVar4 = *(ulong *)(param_1 + 0x318);
  lVar3 = *(long *)(param_1 + 0x310);
  *(undefined4 *)(*(long *)(param_1 + 8) + (ulong)*(uint *)(param_1 + 0x20) * 0x88 + 0x1c) = uVar2;
  if ((uVar4 & 1) != 0 || lVar3 != 0) {
    if (0xfffffffffffffff7 < param_3) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
        FUN_001f3b50(&local_60);
      }
      goto LAB_00463140;
    }
    if (param_3 < 0x17) {
      __dest = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)((int)param_3 << 1));
      if (param_3 != 0) goto LAB_004630b8;
    }
    else {
      uVar4 = (param_3 & 0xfffffffffffffff8) + 8;
      if ((param_3 | 7) != 0x17) {
        uVar4 = param_3 | 7;
      }
      __dest = (void *)FUN_00860984(uVar4 + 1);
      local_60 = uVar4 + 1 | 1;
      uStack_58 = param_3;
      local_50 = __dest;
LAB_004630b8:
      memmove(__dest,param_2,param_3);
    }
    *(undefined1 *)((long)__dest + param_3) = 0;
    lVar3 = *(long *)(param_1 + 8) + (ulong)*(uint *)(param_1 + 0x20) * 0x88;
    if ((*(byte *)(lVar3 + 0x40) & 1) != 0) {
      free(*(void **)(lVar3 + 0x50));
    }
    *(void **)(lVar3 + 0x50) = local_50;
    *(ulong *)(lVar3 + 0x48) = uStack_58;
    *(ulong *)(lVar3 + 0x40) = local_60;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00463140:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

