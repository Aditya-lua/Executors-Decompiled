// function: FUN_00416004
// address: 0x416004
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00416004(byte *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  ulong *puVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = *(ulong **)(param_1 + 0x48);
  if ((*(char *)((long)puVar3 + 0x46) == '\0') && (*puVar3 <= puVar3[1])) {
    FUN_0041ded4(param_1,1);
  }
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  lVar6 = *(long *)(param_1 + 0x38);
  plVar4 = *(long **)(param_1 + 0x60);
  plVar8 = *(long **)(lVar6 + 0x10);
  if (plVar8 < plVar4 + 2) {
    if (0x1f3f0 < (long)plVar4 - *(long *)(param_1 + 0x58)) {
LAB_004161b4:
      FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_38) {
        FUN_004122f0(param_1);
      }
      goto LAB_004161dc;
    }
    if (*(long *)(param_1 + 0x40) - (long)plVar4 < 0x11) {
      local_3c = 1;
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
      if (iVar2 != 0) goto LAB_004161b4;
      lVar6 = *(long *)(param_1 + 0x38);
      plVar4 = *(long **)(param_1 + 0x60);
      plVar8 = *(long **)(lVar6 + 0x10);
    }
    if (plVar8 < plVar4 + 2) {
      *(long **)(lVar6 + 0x10) = plVar4 + 2;
    }
  }
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      plVar8 = (long *)FUN_004161e0(param_1,param_2);
    }
    else {
      plVar8 = plVar4 + (long)(int)param_2 * 2;
    }
  }
  else {
    plVar8 = (long *)((*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10);
    if (plVar4 <= plVar8) {
      plVar8 = DAT_008822d0;
    }
  }
  lVar10 = *plVar8;
  lVar6 = FUN_0041d9a4(param_1,*(undefined1 *)(lVar10 + 6),*(undefined8 *)(param_1 + 0x78),
                       *(undefined8 *)(lVar10 + 0x18));
  if (*(char *)(lVar10 + 6) != '\0') {
    uVar5 = 0;
    puVar7 = (undefined8 *)(lVar10 + 0x20);
    puVar9 = (undefined8 *)(lVar6 + 0x20);
    do {
      uVar11 = *puVar7;
      uVar5 = uVar5 + 1;
      puVar9[1] = puVar7[1];
      *puVar9 = uVar11;
      puVar7 = puVar7 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar5 < *(byte *)(lVar10 + 6));
  }
  plVar4 = *(long **)(param_1 + 0x60);
  *plVar4 = lVar6;
  lVar6 = *(long *)(param_1 + 0x60);
  *(undefined4 *)((long)plVar4 + 0xc) = 7;
  *(long *)(param_1 + 0x60) = lVar6 + 0x10;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_004161dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

