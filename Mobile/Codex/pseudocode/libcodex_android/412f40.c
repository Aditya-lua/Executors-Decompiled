// function: FUN_00412f40
// address: 0x412f40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00412f40(long param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auStack_38 [16];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      uVar5 = FUN_004161e0();
      iVar1 = *(int *)(uVar5 + 0xc);
    }
    else {
      uVar5 = *(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10;
      iVar1 = *(int *)(uVar5 + 0xc);
    }
  }
  else {
    uVar5 = (*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10;
    if (*(ulong *)(param_1 + 0x60) <= uVar5) {
      uVar5 = DAT_008822d0;
    }
    iVar1 = *(int *)(uVar5 + 0xc);
  }
  if (iVar1 == 3) {
    bVar3 = true;
  }
  else {
    lVar4 = FUN_0043559c(uVar5,auStack_38);
    bVar3 = lVar4 != 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}

