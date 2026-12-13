// function: FUN_004e1558
// address: 0x4e1558
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004e1558(undefined4 param_1,undefined4 param_2,long param_3,uint param_4)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  fVar5 = *(float *)(*(long *)(param_3 + 0x38) + 0x20);
  uVar3 = 0xc;
  if (40.0 <= fVar5) {
    uVar3 = 0;
  }
  uVar4 = 8;
  if (22.0 <= fVar5) {
    uVar4 = uVar3;
  }
  local_40 = param_1;
  uStack_3c = param_2;
  if (((param_4 & 0xff000000) != 0) && (0.5 <= fVar5 * 0.2)) {
    if (uVar4 == 0) {
      FUN_004cf1ec(param_3,&local_40,0,0x30,0);
      iVar1 = *(int *)(param_3 + 0x50) + -1;
      *(int *)(param_3 + 0x50) = iVar1;
    }
    else {
      if (uVar4 < 4) {
        uVar4 = 3;
      }
      FUN_004cf8c0(fVar5 * 0.2,0,((float)(uVar4 - 1) * 6.2831855) / (float)uVar4,param_3,&local_40);
      iVar1 = *(int *)(param_3 + 0x50);
    }
    FUN_004ced9c(param_3,*(undefined8 *)(param_3 + 0x58),iVar1,param_4);
    *(undefined4 *)(param_3 + 0x50) = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

