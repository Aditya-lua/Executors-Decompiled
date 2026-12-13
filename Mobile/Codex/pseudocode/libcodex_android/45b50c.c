// function: FUN_0045b50c
// address: 0x45b50c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045b50c(long param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 local_c0 [8];
  undefined8 uStack_b8;
  void *local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  byte local_78 [8];
  undefined8 uStack_70;
  void *local_68;
  byte local_60 [8];
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(param_1 + 0x1d8);
  if ((((*(long *)(param_1 + 0x1d0) == lVar2) || (param_2[1] != *(int *)(lVar2 + -0x24))) ||
      (*param_2 != *(int *)(lVar2 + -0x28))) ||
     ((param_2[3] != *(int *)(lVar2 + -0x1c) || (param_2[2] != *(int *)(lVar2 + -0x20))))) {
    uStack_98 = param_4[1];
    local_a0 = *param_4;
    uStack_88 = param_4[3];
    uStack_90 = param_4[2];
    FUN_00469910(local_78,param_3,&local_a0);
    if (DAT_00882da0 == 1) {
      param_1 = FUN_0085b1e0(0x30);
      if ((local_78[0] & 1) != 0) goto LAB_0045b6d0;
      uStack_b8 = uStack_70;
      local_b0 = local_68;
    }
    else {
      uVar4 = *(ulong *)(param_1 + 0x1d8);
      if (uVar4 < *(ulong *)(param_1 + 0x1e0)) {
        if ((local_78[0] & 1) == 0) {
          local_60[0] = local_78[0];
          uStack_58 = uStack_70;
          local_50 = local_68;
        }
        else {
                    /* try { // try from 0045b5f0 to 0045b5f7 has its CatchHandler @ 0045b71c */
          FUN_0024a7cc(local_60,local_68,uStack_70);
        }
                    /* try { // try from 0045b5f8 to 0045b607 has its CatchHandler @ 0045b72c */
        FUN_004428b0(uVar4,param_2,local_60);
        if ((local_60[0] & 1) != 0) {
          free(local_50);
        }
        lVar2 = uVar4 + 0x30;
        *(long *)(param_1 + 0x1d8) = lVar2;
      }
      else {
                    /* try { // try from 0045b5d8 to 0045b5e7 has its CatchHandler @ 0045b77c */
        lVar2 = FUN_0045d184(param_1 + 0x1d0,param_2,local_78);
      }
      uVar4 = (ulong)DAT_00882da0;
      *(long *)(param_1 + 0x1d8) = lVar2;
      if (((ulong)((lVar2 - *(long *)(param_1 + 0x1d0) >> 4) * -0x5555555555555555) < uVar4) ||
         (*(char *)(param_1 + 0x69) != '\0')) {
        if ((local_78[0] & 1) != 0) {
          free(local_68);
        }
        goto LAB_0045b660;
      }
      if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_0045b7a8;
                    /* try { // try from 0045b6c0 to 0045b6cf has its CatchHandler @ 0045b77c */
      FUN_00442904(param_2,"Reached error limit (%d)");
LAB_0045b6d0:
                    /* try { // try from 0045b6d4 to 0045b6db has its CatchHandler @ 0045b724 */
      FUN_0024a7cc(local_c0,local_68,uStack_70);
    }
                    /* try { // try from 0045b6e0 to 0045b71b has its CatchHandler @ 0045b750 */
    FUN_004428b0(param_1,param_2,local_c0);
    if (*(long *)(lVar1 + 0x28) == local_48) {
      uVar3 = FUN_0085b3c8(param_1,&PTR_PTR_0086ace8,&LAB_00442a5c);
                    /* catch() { ... } // from try @ 0045b5f0 with catch @ 0045b71c */
      *(undefined8 *)(param_1 + 0x1d8) = 0;
      if ((local_78[0] & 1) != 0) {
        free(local_68);
      }
      if (*(long *)(lVar1 + 0x28) == local_48) {
        FUN_0085cbfc(uVar3);
      }
    }
  }
  else {
LAB_0045b660:
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
LAB_0045b7a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

