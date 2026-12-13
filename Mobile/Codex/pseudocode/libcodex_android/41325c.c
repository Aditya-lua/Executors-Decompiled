// function: FUN_0041325c
// address: 0x41325c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041325c(long param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_38 [16];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      puVar3 = (undefined8 *)FUN_004161e0();
      iVar1 = *(int *)((long)puVar3 + 0xc);
    }
    else {
      puVar3 = (undefined8 *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
      iVar1 = *(int *)((long)puVar3 + 0xc);
    }
  }
  else {
    puVar3 = (undefined8 *)((*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10);
    if (*(undefined8 **)(param_1 + 0x60) <= puVar3) {
      puVar3 = DAT_008822d0;
    }
    iVar1 = *(int *)((long)puVar3 + 0xc);
  }
  if ((iVar1 == 3) ||
     (puVar3 = (undefined8 *)FUN_0043559c(puVar3,auStack_38), puVar3 != (undefined8 *)0x0)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 1;
    }
    uVar4 = *puVar3;
  }
  else {
    uVar4 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

