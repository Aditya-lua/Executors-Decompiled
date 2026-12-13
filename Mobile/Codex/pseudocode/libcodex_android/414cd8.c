// function: FUN_00414cd8
// address: 0x414cd8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00414cd8(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar4 = *(ulong **)(param_1 + 0x48);
  if ((*(char *)((long)puVar4 + 0x46) == '\0') && (*puVar4 <= puVar4[1])) {
    FUN_0041ded4(param_1,1);
  }
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  lVar5 = *(long *)(param_1 + 0x38);
  puVar7 = *(undefined8 **)(param_1 + 0x60);
  puVar6 = *(undefined8 **)(lVar5 + 0x10);
  if (puVar6 < puVar7 + 2) {
    if (0x1f3f0 < (long)puVar7 - *(long *)(param_1 + 0x58)) {
LAB_00414e10:
      FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_48) {
        FUN_004122f0(param_1);
      }
      goto LAB_00414e38;
    }
    if (*(long *)(param_1 + 0x40) - (long)puVar7 < 0x11) {
      local_4c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_4c);
      if (iVar2 != 0) goto LAB_00414e10;
      lVar5 = *(long *)(param_1 + 0x38);
      puVar7 = *(undefined8 **)(param_1 + 0x60);
      puVar6 = *(undefined8 **)(lVar5 + 0x10);
    }
    if (puVar6 < puVar7 + 2) {
      *(undefined8 **)(lVar5 + 0x10) = puVar7 + 2;
    }
  }
  uVar3 = FUN_00424024(param_1,param_2,param_3);
  *puVar7 = uVar3;
  lVar5 = *(long *)(param_1 + 0x60);
  *(undefined4 *)((long)puVar7 + 0xc) = 6;
  *(long *)(param_1 + 0x60) = lVar5 + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00414e38:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

