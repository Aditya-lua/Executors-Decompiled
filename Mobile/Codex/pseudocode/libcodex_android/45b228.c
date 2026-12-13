// function: FUN_0045b228
// address: 0x45b228
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045b228(long param_1,ulong param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint local_58 [8];
  long local_38;
  
  lVar4 = tpidr_el0;
  param_2 = param_2 & 0xff;
  local_38 = *(long *)(lVar4 + 0x28);
  if ((param_4 & 1) == 0) {
    FUN_0043e5e8(local_58,param_1 + 0x70);
    if (local_58[0] == param_2) {
      FUN_00443ca4(param_1);
      goto LAB_0045b2c4;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x90);
    iVar2 = *(int *)(param_1 + 0x94);
    iVar3 = *(int *)(param_1 + 0xb8);
    while( true ) {
      uVar5 = (ulong)uVar1;
      if ((iVar3 != iVar2) || (uVar5 == param_2)) break;
      if (*(int *)(*(long *)(param_1 + 0x1e8) + uVar5 * 4) != 0) goto LAB_0045b2e4;
      FUN_00443ca4(param_1);
      uVar1 = *(uint *)(param_1 + 0x90);
      iVar2 = *(int *)(param_1 + 0x94);
    }
    if (uVar5 == param_2) {
LAB_0045b2c4:
      FUN_00443ca4(param_1);
      uVar6 = 1;
      if (*(long *)(lVar4 + 0x28) == local_38) {
        return;
      }
      goto LAB_0045b2e0;
    }
  }
LAB_0045b2e4:
  uVar6 = 0;
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
LAB_0045b2e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}

