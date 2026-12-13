// function: FUN_00414b54
// address: 0x414b54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00414b54(byte *param_1,uint param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  lVar5 = *(long *)(param_1 + 0x38);
  puVar4 = *(undefined8 **)(param_1 + 0x60);
  puVar6 = *(undefined8 **)(lVar5 + 0x10);
  if (puVar6 < puVar4 + 2) {
    if (0x1f3f0 < (long)puVar4 - *(long *)(param_1 + 0x58)) {
LAB_00414cac:
      uVar3 = FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_38) {
        uVar3 = FUN_004122f0(param_1);
      }
      goto LAB_00414cd4;
    }
    if (*(long *)(param_1 + 0x40) - (long)puVar4 < 0x11) {
      local_3c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
      if (iVar2 != 0) goto LAB_00414cac;
      lVar5 = *(long *)(param_1 + 0x38);
      puVar4 = *(undefined8 **)(param_1 + 0x60);
      puVar6 = *(undefined8 **)(lVar5 + 0x10);
    }
    if (puVar6 < puVar4 + 2) {
      *(undefined8 **)(lVar5 + 0x10) = puVar4 + 2;
    }
  }
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      puVar6 = (undefined8 *)FUN_004161e0(param_1,param_2);
    }
    else {
      puVar6 = puVar4 + (long)(int)param_2 * 2;
    }
  }
  else {
    puVar6 = (undefined8 *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (puVar4 <= puVar6) {
      puVar6 = DAT_008822d0;
    }
  }
  puVar4 = (undefined8 *)FUN_00424278(*puVar6,param_3);
  puVar6 = *(undefined8 **)(param_1 + 0x60);
  uVar7 = *puVar4;
  puVar6[1] = puVar4[1];
  *puVar6 = uVar7;
  uVar3 = (ulong)*(uint *)(*(long *)(param_1 + 0x60) + 0xc);
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00414cd4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}

