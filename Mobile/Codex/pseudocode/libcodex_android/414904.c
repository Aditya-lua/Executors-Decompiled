// function: FUN_00414904
// address: 0x414904
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00414904(byte *param_1,uint param_2,char *param_3)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  lVar7 = *(long *)(param_1 + 0x38);
  puVar6 = *(undefined8 **)(param_1 + 0x60);
  puVar8 = *(undefined8 **)(lVar7 + 0x10);
  if (puVar8 < puVar6 + 2) {
    if (0x1f3f0 < (long)puVar6 - *(long *)(param_1 + 0x58)) {
LAB_00414a7c:
      uVar5 = FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_38) {
        uVar5 = FUN_004122f0(param_1);
      }
      goto LAB_00414aa4;
    }
    if (*(long *)(param_1 + 0x40) - (long)puVar6 < 0x11) {
      local_3c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
      if (iVar2 != 0) goto LAB_00414a7c;
      lVar7 = *(long *)(param_1 + 0x38);
      puVar6 = *(undefined8 **)(param_1 + 0x60);
      puVar8 = *(undefined8 **)(lVar7 + 0x10);
    }
    if (puVar8 < puVar6 + 2) {
      *(undefined8 **)(lVar7 + 0x10) = puVar6 + 2;
    }
  }
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      puVar8 = (undefined8 *)FUN_004161e0(param_1,param_2);
    }
    else {
      puVar8 = puVar6 + (long)(int)param_2 * 2;
    }
  }
  else {
    puVar8 = (undefined8 *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (puVar6 <= puVar8) {
      puVar8 = DAT_008822d0;
    }
  }
  sVar3 = strlen(param_3);
  uVar4 = FUN_00423320(param_1,param_3,sVar3);
  puVar6 = (undefined8 *)FUN_00424344(*puVar8,uVar4);
  puVar8 = *(undefined8 **)(param_1 + 0x60);
  uVar4 = *puVar6;
  puVar8[1] = puVar6[1];
  *puVar8 = uVar4;
  uVar5 = (ulong)*(uint *)(*(long *)(param_1 + 0x60) + 0xc);
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00414aa4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

