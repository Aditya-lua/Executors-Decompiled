// function: FUN_0059dcf0
// address: 0x59dcf0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0059dcf0(undefined8 *param_1,long param_2,uint param_3,undefined8 param_4)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *local_70;
  ulong *puStack_68;
  ulong local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  if (param_2 == 0) goto LAB_0059de40;
  uVar4 = (ulong)(float)*(ulong *)(param_2 + 0x28);
  if (uVar4 - 1 == 0) {
    uVar4 = 2;
LAB_0059dde8:
    FUN_0059e438(param_1,uVar4);
  }
  else {
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar5 = 0;
      bVar2 = true;
      if (uVar4 == 0) goto LAB_0059dd88;
      goto LAB_0059dde8;
    }
                    /* try { // try from 0059dd60 to 0059ddf3 has its CatchHandler @ 0059de6c */
    uVar4 = FUN_00819c08(uVar4);
    uVar5 = param_1[1];
    bVar2 = uVar5 <= uVar4;
    if (uVar5 < uVar4) goto LAB_0059dde8;
LAB_0059dd88:
    if (!bVar2) {
      uVar3 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar5 < 3) || ((uVar5 & uVar5 - 1) != 0)) {
        uVar3 = FUN_00819c08();
      }
      else if (1 < uVar3) {
        uVar3 = 1L << (-LZCOUNT(uVar3 - 1) & 0x3fU);
      }
      if (uVar4 <= uVar3) {
        uVar4 = uVar3;
      }
      if (uVar4 < uVar5) goto LAB_0059dde8;
    }
  }
  local_60 = 0;
  if (*(long *)(param_2 + 0x28) != 0) {
    do {
                    /* try { // try from 0059de14 to 0059de27 has its CatchHandler @ 0059de70 */
      local_70 = param_1;
      puStack_68 = &local_60;
      FUN_0059de98(*(undefined8 *)(*(long *)(param_2 + 0x20) + local_60 * 8),&local_70,param_3 & 1,0
                   ,param_4);
      local_60 = local_60 + 1;
    } while (local_60 < *(ulong *)(param_2 + 0x28));
  }
LAB_0059de40:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

