// function: FUN_006bd0a0
// address: 0x6bd0a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006bd0a0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  uVar3 = param_2[1];
  if (uVar3 < (ulong)param_1[1]) {
    if ((ulong)param_3[1] < uVar3) {
      uVar6 = *param_3;
      uVar4 = param_3[2];
      uVar8 = param_1[1];
      uVar7 = *param_1;
      uVar5 = param_1[2];
      param_1[1] = param_3[1];
      *param_1 = uVar6;
      param_1[2] = uVar4;
    }
    else {
      uVar6 = *param_2;
      uVar4 = param_2[2];
      uVar8 = param_1[1];
      uVar7 = *param_1;
      uVar5 = param_1[2];
      param_1[1] = param_2[1];
      *param_1 = uVar6;
      param_1[2] = uVar4;
      param_2[1] = uVar8;
      *param_2 = uVar7;
      param_2[2] = uVar5;
      if ((ulong)param_2[1] <= (ulong)param_3[1]) goto LAB_006bd1a0;
      uVar6 = *param_3;
      uVar4 = param_3[2];
      uVar8 = param_2[1];
      uVar7 = *param_2;
      uVar5 = param_2[2];
      param_2[1] = param_3[1];
      *param_2 = uVar6;
      param_2[2] = uVar4;
    }
    param_3[1] = uVar8;
    *param_3 = uVar7;
    param_3[2] = uVar5;
  }
  else if ((ulong)param_3[1] < uVar3) {
    uVar6 = *param_3;
    uVar4 = param_3[2];
    uVar8 = param_2[1];
    uVar7 = *param_2;
    uVar5 = param_2[2];
    param_2[1] = param_3[1];
    *param_2 = uVar6;
    param_2[2] = uVar4;
    param_3[1] = uVar8;
    *param_3 = uVar7;
    param_3[2] = uVar5;
    if ((ulong)param_2[1] < (ulong)param_1[1]) {
      uVar6 = *param_2;
      uVar4 = param_2[2];
      uVar8 = param_1[1];
      uVar7 = *param_1;
      uVar5 = param_1[2];
      param_1[1] = param_2[1];
      *param_1 = uVar6;
      param_1[2] = uVar4;
      param_2[1] = uVar8;
      *param_2 = uVar7;
      param_2[2] = uVar5;
    }
  }
LAB_006bd1a0:
  if ((ulong)param_4[1] < (ulong)param_3[1]) {
    uVar6 = *param_4;
    uVar4 = param_4[2];
    uVar8 = param_3[1];
    uVar7 = *param_3;
    uVar5 = param_3[2];
    param_3[1] = param_4[1];
    *param_3 = uVar6;
    param_3[2] = uVar4;
    param_4[1] = uVar8;
    *param_4 = uVar7;
    param_4[2] = uVar5;
    if ((ulong)param_3[1] < (ulong)param_2[1]) {
      uVar6 = *param_3;
      uVar4 = param_3[2];
      uVar8 = param_2[1];
      uVar7 = *param_2;
      uVar5 = param_2[2];
      param_2[1] = param_3[1];
      *param_2 = uVar6;
      param_2[2] = uVar4;
      param_3[1] = uVar8;
      *param_3 = uVar7;
      param_3[2] = uVar5;
      if ((ulong)param_2[1] < (ulong)param_1[1]) {
        uVar6 = *param_2;
        uVar4 = param_2[2];
        uVar8 = param_1[1];
        uVar7 = *param_1;
        uVar5 = param_1[2];
        param_1[1] = param_2[1];
        *param_1 = uVar6;
        param_1[2] = uVar4;
        param_2[1] = uVar8;
        *param_2 = uVar7;
        param_2[2] = uVar5;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

