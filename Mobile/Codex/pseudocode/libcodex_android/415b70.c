// function: FUN_00415b70
// address: 0x415b70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00415b70(byte *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  lVar4 = *(long *)(param_1 + 0x38);
  puVar3 = *(undefined8 **)(param_1 + 0x60);
  puVar5 = *(undefined8 **)(lVar4 + 0x10);
  if (puVar5 < puVar3 + 2) {
    if (0x1f3f0 < (long)puVar3 - *(long *)(param_1 + 0x58)) {
LAB_00415cc8:
      FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_38) {
        FUN_004122f0(param_1);
      }
      goto LAB_00415cf0;
    }
    if (*(long *)(param_1 + 0x40) - (long)puVar3 < 0x11) {
      local_3c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
      if (iVar2 != 0) goto LAB_00415cc8;
      lVar4 = *(long *)(param_1 + 0x38);
      puVar3 = *(undefined8 **)(param_1 + 0x60);
      puVar5 = *(undefined8 **)(lVar4 + 0x10);
    }
    if (puVar5 < puVar3 + 2) {
      *(undefined8 **)(lVar4 + 0x10) = puVar3 + 2;
    }
  }
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      puVar5 = (undefined8 *)FUN_004161e0(param_1,param_2);
      puVar3 = *(undefined8 **)(param_1 + 0x60);
    }
    else {
      puVar5 = puVar3 + (long)(int)param_2 * 2;
    }
  }
  else {
    puVar5 = (undefined8 *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (puVar3 <= puVar5) {
      puVar5 = DAT_008822d0;
    }
  }
  iVar2 = FUN_0042382c(param_1,*puVar5,puVar3 + -2);
  lVar4 = 0x10;
  if (iVar2 == 0) {
    lVar4 = -0x10;
  }
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + lVar4;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00415cf0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

