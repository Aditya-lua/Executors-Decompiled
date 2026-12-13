// function: FUN_00414fc4
// address: 0x414fc4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00414fc4(byte *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  lVar5 = *(long *)(param_1 + 0x38);
  plVar4 = *(long **)(param_1 + 0x60);
  plVar6 = *(long **)(lVar5 + 0x10);
  if (plVar6 < plVar4 + 2) {
    if (0x1f3f0 < (long)plVar4 - *(long *)(param_1 + 0x58)) {
LAB_0041519c:
      uVar3 = FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_38) {
        uVar3 = FUN_004122f0(param_1);
      }
      goto LAB_004151c4;
    }
    if (*(long *)(param_1 + 0x40) - (long)plVar4 < 0x11) {
      local_3c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
      if (iVar2 != 0) goto LAB_0041519c;
      lVar5 = *(long *)(param_1 + 0x38);
      plVar4 = *(long **)(param_1 + 0x60);
      plVar6 = *(long **)(lVar5 + 0x10);
    }
    if (plVar6 < plVar4 + 2) {
      *(long **)(lVar5 + 0x10) = plVar4 + 2;
    }
  }
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      plVar6 = (long *)FUN_004161e0(param_1,param_2);
      iVar2 = *(int *)((long)plVar6 + 0xc);
      goto joined_r0x0041513c;
    }
    plVar6 = plVar4 + (long)(int)param_2 * 2;
    iVar2 = *(int *)((long)plVar6 + 0xc);
    if (iVar2 == 0xc) goto LAB_00415140;
LAB_004150d4:
    if (iVar2 == 8) {
      lVar5 = *(long *)(*plVar6 + 8);
    }
    else if (iVar2 == 6) {
      lVar5 = *(long *)(*plVar6 + 0x10);
    }
    else {
      lVar5 = *(long *)(*(long *)(param_1 + 0x48) + (long)iVar2 * 8 + 0x330);
    }
  }
  else {
    plVar6 = (long *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (plVar4 <= plVar6) {
      plVar6 = DAT_008822d0;
    }
    iVar2 = *(int *)((long)plVar6 + 0xc);
joined_r0x0041513c:
    if (iVar2 != 0xc) goto LAB_004150d4;
LAB_00415140:
    lVar5 = *(long *)(*(long *)(*plVar6 + 0x10) + 0x50);
  }
  if (lVar5 != 0) {
    plVar4 = *(long **)(param_1 + 0x60);
    *plVar4 = lVar5;
    lVar7 = *(long *)(param_1 + 0x60);
    *(undefined4 *)((long)plVar4 + 0xc) = 6;
    *(long *)(param_1 + 0x60) = lVar7 + 0x10;
  }
  uVar3 = (ulong)(lVar5 != 0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_004151c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}

