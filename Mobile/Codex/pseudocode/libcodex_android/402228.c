// function: FUN_00402228
// address: 0x402228
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00402228(int param_1,ulong *param_2)

{
  int *piVar1;
  long lVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar2 = DAT_00880940;
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if (DAT_00880940 != 0) {
    uVar6 = 3;
    if (param_1 < 2) {
      uVar6 = 0;
    }
    uVar3 = 2;
    if (param_1 != 1) {
      uVar3 = uVar6;
    }
    if ((*param_2 & 1) == 0) {
      uStack_58 = param_2[1];
      local_60 = *param_2;
      local_50 = (void *)param_2[2];
    }
    else {
      FUN_0024a7cc(uVar6,&local_60,param_2[2],param_2[1]);
    }
                    /* try { // try from 0040229c to 004022ab has its CatchHandler @ 0040246c */
    FUN_0050f644(lVar2,&local_60,uVar3);
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
  }
  FUN_0081de60(&DAT_00882228);
  uVar9 = param_2[2];
  uVar11 = param_2[1];
  uVar10 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar4 = 0;
  if (DAT_00882290 != DAT_00882288) {
    uVar4 = ((long)DAT_00882290 - (long)DAT_00882288) * 0x10 - 1;
  }
  uVar7 = DAT_008822a8 + DAT_008822a0;
  if (uVar4 == uVar7) {
                    /* try { // try from 00402314 to 0040231f has its CatchHandler @ 00402448 */
    FUN_0040ff20(&DAT_00882280);
    uVar7 = DAT_008822a8 + DAT_008822a0;
  }
  piVar1 = (int *)(DAT_00882288[uVar7 >> 7] + (uVar7 & 0x7f) * 0x20);
  *(ulong *)(piVar1 + 4) = uVar11;
  *(ulong *)(piVar1 + 2) = uVar10;
  *(ulong *)(piVar1 + 6) = uVar9;
  *piVar1 = param_1;
  DAT_008822a8 = DAT_008822a8 + 1;
  if (0x100 < DAT_008822a8) {
    puVar8 = DAT_00882288;
    do {
      lVar2 = puVar8[DAT_008822a0 >> 7] + (DAT_008822a0 & 0x7f) * 0x20;
      if ((*(byte *)(lVar2 + 8) & 1) != 0) {
        free(*(void **)(lVar2 + 0x18));
        puVar8 = DAT_00882288;
      }
      DAT_008822a0 = DAT_008822a0 + 1;
      DAT_008822a8 = DAT_008822a8 - 1;
      if (0xff < DAT_008822a0) {
        free((void *)*puVar8);
        puVar8 = DAT_00882288 + 1;
        DAT_008822a0 = DAT_008822a0 - 0x80;
        DAT_00882288 = puVar8;
      }
    } while (0x100 < DAT_008822a8);
  }
  FUN_0081de8c(&DAT_00882228);
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

