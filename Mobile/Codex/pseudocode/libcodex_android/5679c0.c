// function: FUN_005679c0
// address: 0x5679c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005679c0(long param_1,ulong *param_2,uint param_3,ulong param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  ulong local_28;
  
  lVar1 = tpidr_el0;
  param_4 = param_4 & 0xffffffff;
  local_28 = *(ulong *)(lVar1 + 0x28);
  lVar3 = *(long *)(param_1 + 0x358) + (ulong)param_3 * 0x118;
  uVar2 = *(ulong *)(*(long *)(param_1 + 0x378) + (ulong)param_3 * 0x38 + 0x10);
  if ((param_4 <= (ulong)(*(long *)(lVar3 + 0x70) - *(long *)(lVar3 + 0x68) >> 2)) &&
     (param_4 <= ~uVar2 >> 2)) {
    uVar2 = uVar2 + param_4 * 4;
  }
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_30 = (void *)param_2[2];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
                    /* try { // try from 00567a44 to 00567a4b has its CatchHandler @ 00567aa0 */
  FUN_0053085c(param_1,&local_40,uVar2,param_3);
  if ((local_40 & 1) == 0) {
    uVar2 = *(ulong *)(lVar1 + 0x28);
    if (*(ulong *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else {
    uVar2 = local_40;
    if (*(ulong *)(lVar1 + 0x28) == local_28) {
      free(local_30);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}

