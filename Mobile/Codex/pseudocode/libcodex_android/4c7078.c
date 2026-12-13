// function: FUN_004c7078
// address: 0x4c7078
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c7078(undefined1 param_1 [16],undefined4 param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined8 local_80;
  undefined8 local_78;
  int local_70;
  long local_68;
  
  lVar5 = DAT_008833b0;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  iVar11 = *(int *)(DAT_008833b0 + 0x1fe8);
  if (((param_4 >> 7 & 1) != 0) && (iVar11 < *(int *)(DAT_008833b0 + 0x1fd8))) {
    uVar8 = 0;
    if (*(long *)(lVar4 + 0x28) == local_68) {
      return;
    }
    goto LAB_004c7290;
  }
  uVar12 = *(undefined8 *)(DAT_008833b0 + 0x2020);
  iVar2 = *(int *)(DAT_008833b0 + 4);
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  iVar3 = *(int *)(*(long *)(*(long *)(DAT_008833b0 + 0x14c0) + 0x110) +
                   (long)*(int *)(*(long *)(DAT_008833b0 + 0x14c0) + 0x108) * 4 + -4);
  uVar14 = FUN_004c7294(0x4000000);
  local_80 = CONCAT44(param_2,uVar14);
  bVar6 = true;
  bVar7 = false;
  if (-256000.0 <= *(float *)(lVar5 + 0x114)) {
    bVar6 = false;
    bVar7 = true;
    if (!NAN(*(float *)(lVar5 + 0x110))) {
      bVar6 = *(float *)(lVar5 + 0x110) < -256000.0;
      bVar7 = false;
    }
  }
  puVar1 = (undefined8 *)(lVar5 + 0x110);
  if (bVar6 != bVar7) {
    puVar1 = &local_80;
  }
  uVar13 = *puVar1;
  if ((*(byte *)(lVar5 + 0x28a4) >> 3 & 1) != 0) {
    FUN_0049b298("[popup] OpenPopupEx(0x%08X)\n",param_3);
  }
  iVar9 = *(int *)(lVar5 + 0x1fd8);
  if (iVar11 < iVar9) {
    piVar10 = (int *)(*(long *)(lVar5 + 0x1fe0) + (long)iVar11 * 0x38);
    if ((*piVar10 == param_3) &&
       (((param_4 >> 5 & 1) != 0 || (piVar10[7] == *(int *)(lVar5 + 4) + -1)))) {
      uVar8 = 0;
      piVar10[7] = iVar2;
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_004c7290;
    }
    FUN_004c74bc(iVar11,1);
    iVar9 = *(int *)(lVar5 + 0x1fd8);
    if (iVar9 == *(int *)(lVar5 + 0x1fdc)) {
      iVar11 = iVar9 + 1;
      if (iVar9 != 0) goto LAB_004c71dc;
LAB_004c71c0:
      iVar9 = 8;
      goto LAB_004c71e4;
    }
  }
  else if (iVar9 == *(int *)(lVar5 + 0x1fdc)) {
    iVar11 = iVar9 + 1;
    if (iVar9 == 0) goto LAB_004c71c0;
LAB_004c71dc:
    iVar9 = iVar9 + iVar9 / 2;
LAB_004c71e4:
    if (iVar9 <= iVar11) {
      iVar9 = iVar11;
    }
    FUN_004cb198(lVar5 + 0x1fd8,iVar9);
    iVar9 = *(int *)(lVar5 + 0x1fd8);
  }
  uVar8 = 1;
  piVar10 = (int *)(*(long *)(lVar5 + 0x1fe0) + (long)iVar9 * 0x38);
  *(undefined8 *)(piVar10 + 1) = local_78;
  piVar10[6] = -1;
  piVar10[7] = iVar2;
  *piVar10 = param_3;
  piVar10[3] = local_70;
  *(undefined8 *)(piVar10 + 4) = uVar12;
  piVar10[8] = iVar3;
  *(undefined8 *)(piVar10 + 9) = local_80;
  *(undefined8 *)(piVar10 + 0xb) = uVar13;
  piVar10[0xd] = 0;
  *(int *)(lVar5 + 0x1fd8) = *(int *)(lVar5 + 0x1fd8) + 1;
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_004c7290:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}

