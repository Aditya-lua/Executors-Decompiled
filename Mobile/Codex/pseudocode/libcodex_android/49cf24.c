// function: FUN_0049cf24
// address: 0x49cf24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049cf24(int param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar3 = DAT_008833b0;
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  lVar1 = DAT_008833b0 + (long)param_1 * 0x10;
  iVar5 = *(int *)(DAT_008833b0 + 0x1f78);
  uVar9 = *(undefined8 *)(lVar1 + 0xdd4);
  uVar8 = *(undefined8 *)(lVar1 + 0xdcc);
  if (iVar5 == *(int *)(DAT_008833b0 + 0x1f7c)) {
    if (iVar5 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar5 + iVar5 / 2;
    }
    if (iVar4 <= iVar5 + 1) {
      iVar4 = iVar5 + 1;
    }
    FUN_004cacb8(DAT_008833b0 + 0x1f78,iVar4);
    iVar5 = *(int *)(lVar3 + 0x1f78);
  }
  piVar7 = (int *)(*(long *)(lVar3 + 0x1f80) + (long)iVar5 * 0x14);
  *piVar7 = param_1;
  *(undefined8 *)(piVar7 + 3) = uVar9;
  *(undefined8 *)(piVar7 + 1) = uVar8;
  *(int *)(lVar3 + 0x1f78) = *(int *)(lVar3 + 0x1f78) + 1;
  if (*(int *)(lVar3 + 0x1f74) == param_1) {
    if (*(long *)(lVar2 + 0x28) == lVar6) {
      return;
    }
  }
  else if (*(long *)(lVar2 + 0x28) == lVar6) {
    uVar8 = *param_2;
    *(undefined8 *)(lVar1 + 0xdd4) = param_2[1];
    *(undefined8 *)(lVar1 + 0xdcc) = uVar8;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

