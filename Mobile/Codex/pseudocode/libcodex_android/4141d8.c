// function: FUN_004141d8
// address: 0x4141d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004141d8(byte *param_1,undefined8 param_2,char *param_3,int param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  size_t sVar4;
  undefined8 uVar5;
  ulong *puVar6;
  long lVar7;
  byte *pbVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined4 local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  puVar6 = *(ulong **)(param_1 + 0x48);
  if ((*(char *)((long)puVar6 + 0x46) == '\0') && (*puVar6 <= puVar6[1])) {
    FUN_0041ded4(param_1,1);
  }
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  lVar7 = *(long *)(param_1 + 0x38);
  lVar11 = *(long *)(param_1 + 0x60);
  uVar12 = *(ulong *)(lVar7 + 0x10);
  if (uVar12 < lVar11 + 0x10U) {
    if (0x1f3f0 < lVar11 - *(long *)(param_1 + 0x58)) {
LAB_004143c8:
      uVar5 = FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar2 + 0x28) == local_58) {
        uVar5 = FUN_004122f0(param_1);
      }
      goto LAB_004143f0;
    }
    if (*(long *)(param_1 + 0x40) - lVar11 < 0x11) {
      local_5c = 1;
      iVar3 = FUN_0041b884(param_1,&LAB_00412414,&local_5c);
      if (iVar3 != 0) goto LAB_004143c8;
      lVar7 = *(long *)(param_1 + 0x38);
      lVar11 = *(long *)(param_1 + 0x60);
      uVar12 = *(ulong *)(lVar7 + 0x10);
    }
    if (uVar12 < lVar11 + 0x10U) {
      *(ulong *)(lVar7 + 0x10) = lVar11 + 0x10U;
    }
  }
  if (lVar7 == *(long *)(param_1 + 0x70)) {
    pbVar8 = param_1 + 0x78;
  }
  else {
    pbVar8 = (byte *)(**(long **)(lVar7 + 8) + 0x10);
  }
  lVar7 = FUN_0041da90(param_1,param_4,*(undefined8 *)pbVar8);
  *(undefined8 *)(lVar7 + 0x18) = param_2;
  *(undefined8 *)(lVar7 + 0x20) = param_5;
  if (param_3 == (char *)0x0) {
    uVar5 = 0;
    *(undefined8 *)(lVar7 + 0x28) = 0;
    plVar9 = (long *)(*(long *)(param_1 + 0x60) + (long)param_4 * -0x10);
    *(long **)(param_1 + 0x60) = plVar9;
  }
  else {
    sVar4 = strlen(param_3);
    uVar5 = FUN_00423320(param_1,param_3,sVar4);
    *(undefined8 *)(lVar7 + 0x28) = uVar5;
    plVar9 = (long *)(*(long *)(param_1 + 0x60) + (long)param_4 * -0x10);
    *(long **)(param_1 + 0x60) = plVar9;
  }
  if (param_4 != 0) {
    lVar11 = (long)param_4;
    lVar10 = lVar11 << 4;
    do {
      lVar11 = lVar11 + -1;
      uVar13 = *(undefined8 *)(*(long *)(param_1 + 0x60) + lVar10 + -0x10);
      puVar1 = (undefined8 *)(lVar7 + 0x20 + lVar10);
      puVar1[1] = *(undefined8 *)(*(long *)(param_1 + 0x60) + lVar10 + -8);
      *puVar1 = uVar13;
      lVar10 = lVar10 + -0x10;
    } while ((int)lVar11 != 0);
    plVar9 = *(long **)(param_1 + 0x60);
  }
  *plVar9 = lVar7;
  lVar7 = *(long *)(param_1 + 0x60);
  *(undefined4 *)((long)plVar9 + 0xc) = 7;
  *(long *)(param_1 + 0x60) = lVar7 + 0x10;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_004143f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

