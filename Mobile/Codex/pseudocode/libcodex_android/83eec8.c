// function: FUN_0083eec8
// address: 0x83eec8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083eec8(undefined8 *param_1,byte *param_2,byte *param_3,int *param_4)

{
  undefined8 uVar1;
  long extraout_x1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
    uVar1 = FUN_0081d804();
    *(undefined8 *)(param_4 + 2) = uVar1;
  }
  FUN_008183a0(param_2);
  if (extraout_x1 == 0) {
    FUN_0083fee8(&local_48,param_4);
    if ((*param_3 & 1) != 0) {
      free(*(void **)(param_3 + 0x10));
    }
    *(undefined8 *)(param_3 + 8) = uStack_40;
    *(undefined8 *)param_3 = local_48;
    *(undefined8 *)(param_3 + 0x10) = local_38;
    if ((param_4 == (int *)0x0) || (*param_4 == 0)) {
      if ((*param_3 & 1) == 0) {
        uVar2 = *(undefined8 *)param_3;
        uVar1 = *(undefined8 *)(param_3 + 0x10);
        param_1[1] = *(undefined8 *)(param_3 + 8);
        *param_1 = uVar2;
        param_1[2] = uVar1;
      }
      else {
        FUN_0024a7cc(param_1,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
      }
                    /* try { // try from 0083efb4 to 0083efbf has its CatchHandler @ 0083efd8 */
      FUN_0026a86c(param_1,param_2);
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
  }
  else {
    if ((*param_2 & 1) != 0) {
      FUN_0024a7cc(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      return;
    }
    uVar2 = *(undefined8 *)param_2;
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = *(undefined8 *)(param_2 + 8);
    *param_1 = uVar2;
    param_1[2] = uVar1;
  }
  return;
}

