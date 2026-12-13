// function: FUN_0053085c
// address: 0x53085c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0053085c(long param_1,ulong *param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 local_58 [2];
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  undefined8 local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ulong)((*(long *)(param_1 + 0x398) - *(long *)(param_1 + 0x390) >> 4) * -0x5555555555555555)
      < *(ulong *)(*(long *)(param_1 + 0x10) + 0x70)) {
    uStack_48 = param_2[1];
    local_50 = *param_2;
    *(undefined2 *)param_2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x398);
    local_40 = (void *)param_2[2];
    local_58[0] = 2;
    local_38 = param_3;
    uStack_30 = param_4;
    uStack_2c = param_5;
    if (puVar3 < *(undefined4 **)(param_1 + 0x3a0)) {
      *puVar3 = 2;
      *(void **)(puVar3 + 6) = local_40;
      *(ulong *)(puVar3 + 4) = uStack_48;
      *(ulong *)(puVar3 + 2) = local_50;
      *(ulong *)(puVar3 + 10) = CONCAT44(param_5,param_4);
      *(undefined8 *)(puVar3 + 8) = param_3;
      *(undefined4 **)(param_1 + 0x398) = puVar3 + 0xc;
    }
    else {
                    /* try { // try from 00530900 to 0053090f has its CatchHandler @ 0053094c */
      uVar2 = FUN_0051fa70(param_1 + 0x390,local_58);
      *(undefined8 *)(param_1 + 0x398) = uVar2;
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

