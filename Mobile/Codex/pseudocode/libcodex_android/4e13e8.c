// function: FUN_004e13e8
// address: 0x4e13e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004e13e8(float param_1,float param_2,float param_3,long param_4,undefined4 param_5,
                 int param_6)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  fVar4 = 0.0;
  fVar5 = 0.0;
  local_40 = 0.0;
  local_28 = *(long *)(lVar1 + 0x28);
  fVar2 = *(float *)(*(long *)(param_4 + 0x38) + 0x20);
  fVar3 = param_3 * fVar2 * 0.4;
  if (param_6 < 2) {
    if (param_6 == 0) {
      fVar3 = -fVar3;
    }
    else {
      fStack_3c = 0.0;
      local_38 = 0.0;
      fStack_34 = 0.0;
      if (param_6 != 1) goto LAB_004e14e8;
    }
    local_38 = fVar3 * -0.75;
    fVar4 = fVar3 * 0.75;
    fVar5 = fVar3 * 0.0;
    fStack_34 = fVar3 * 0.866;
    fStack_3c = fVar3 * -0.866;
    local_40 = local_38;
  }
  else {
    if (param_6 != 3) {
      local_38 = 0.0;
      fStack_34 = 0.0;
      fStack_3c = 0.0;
      if (param_6 != 2) goto LAB_004e14e8;
      fVar3 = -fVar3;
    }
    fStack_34 = fVar3 * -0.75;
    fVar4 = fVar3 * 0.0;
    fVar5 = fVar3 * 0.75;
    local_38 = fVar3 * -0.866;
    local_40 = fVar3 * 0.866;
    fStack_3c = fStack_34;
  }
LAB_004e14e8:
  fVar2 = fVar2 * 0.5;
  param_1 = param_1 + fVar2;
  param_2 = param_2 + param_3 * fVar2;
  local_38 = param_1 + local_38;
  local_40 = param_1 + local_40;
  fStack_34 = param_2 + fStack_34;
  fStack_3c = param_2 + fStack_3c;
  local_30 = CONCAT44(param_2 + fVar5,param_1 + fVar4);
  FUN_004d1ca4(param_4,&local_30,&local_38,&local_40,param_5);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

