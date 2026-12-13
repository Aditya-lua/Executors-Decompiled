// function: FUN_00514cf4
// address: 0x514cf4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00514cf4(long param_1,long param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined4 local_50 [2];
  ulong local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar4 = *param_3;
  uVar2 = FUN_00513fc0(*(undefined8 *)(param_1 + 0x20));
  if (lVar4 == 0) {
    local_48 = (ulong)uVar2;
    local_50[0] = 0;
    FUN_005151a0(param_3 + 1,local_50);
    uVar2 = *(int *)(param_2 + 0xc) - 1;
    if (uVar2 < 8) {
      uVar2 = *(uint *)(&DAT_0015a280 + (ulong)uVar2 * 4);
    }
    else {
      uVar2 = 0x18000000;
    }
    FUN_00513fcc(*(undefined8 *)(param_1 + 0x20),uVar2 | *(uint *)(param_2 + 8));
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    uVar3 = *(int *)(param_2 + 0xc) - 1;
    if (uVar3 < 8) {
      uVar3 = (uint)*(undefined8 *)(&LAB_00173f30 + (ulong)uVar3 * 8);
    }
    else {
      uVar3 = 0x18000000;
    }
    if (*(long *)(lVar1 + 0x28) == local_38) {
      FUN_00513fcc(*(undefined8 *)(param_1 + 0x20),
                   *(uint *)(param_2 + 8) | uVar3 | ((int)lVar4 - uVar2) * 0x20 & 0x67ffffe0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

