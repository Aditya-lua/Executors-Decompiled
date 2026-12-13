// function: FUN_004c74bc
// address: 0x4c74bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c74bc(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar8 = DAT_008833b0;
  if ((((*(byte *)(DAT_008833b0 + 0x28a4) >> 3 & 1) != 0) &&
      (FUN_0049b298("[popup] ClosePopupToLevel(%d), restore_under=%d\n",(ulong)param_1,param_2 & 1),
      (*(byte *)(lVar8 + 0x28a4) >> 3 & 1) != 0)) &&
     (iVar3 = *(int *)(lVar8 + 0x1fd8), (int)param_1 < iVar3)) {
    lVar9 = (long)(int)param_1;
    lVar10 = (-(ulong)(param_1 >> 0x1f) & 0xffffffc000000000 | (ulong)param_1 << 6) +
             (long)(int)param_1 * -8;
    do {
      if ((*(byte *)(lVar8 + 0x28a4) >> 3 & 1) != 0) {
        puVar1 = (undefined4 *)(*(long *)(lVar8 + 0x1fe0) + lVar10);
        lVar6 = *(long *)(puVar1 + 2);
        if (lVar6 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined8 *)(lVar6 + 8);
        }
        FUN_0049b298("[popup] - Closing PopupID 0x%08X Window \"%s\"\n",*puVar1,uVar2);
        iVar3 = *(int *)(lVar8 + 0x1fd8);
      }
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x38;
    } while (lVar9 < iVar3);
  }
  lVar10 = *(long *)(lVar8 + 0x1fe0) + (long)(int)param_1 * 0x38;
  iVar3 = *(int *)(lVar8 + 0x1fdc);
  lVar9 = *(long *)(lVar10 + 8);
  lVar10 = *(long *)(lVar10 + 0x10);
  if (iVar3 < (int)param_1) {
    if (iVar3 == 0) {
      uVar4 = 8;
    }
    else {
      uVar4 = iVar3 + iVar3 / 2;
    }
    if ((int)uVar4 <= (int)param_1) {
      uVar4 = param_1;
    }
    FUN_004cb198(lVar8 + 0x1fd8,uVar4);
  }
  *(uint *)(lVar8 + 0x1fd8) = param_1;
  if (((param_2 & 1) == 0) || (lVar9 == 0)) {
    return;
  }
  if ((*(uint *)(lVar9 + 0x14) >> 0x1c & 1) != 0) {
    lVar10 = *(long *)(lVar9 + 0x3b0);
  }
  if (lVar10 == 0) {
    FUN_004aabf4(0,*(int *)(lVar8 + 0x202c) == 0);
    return;
  }
  if (*(char *)(lVar10 + 0xcd) == '\x01') {
    FUN_004aabf4(lVar10,*(int *)(lVar8 + 0x202c) == 0);
    return;
  }
  if ((*(uint *)(lVar9 + 0x14) >> 0x18 & 1) == 0) {
    uVar4 = (int)*(short *)(lVar9 + 0xe2) - 1;
    uVar7 = (ulong)uVar4;
    if ((int)uVar4 < 0) goto LAB_004c76d0;
  }
  else {
    do {
      lVar9 = *(long *)(lVar9 + 0x3b0);
    } while ((*(byte *)(lVar9 + 0x17) & 1) != 0);
    uVar7 = (long)*(short *)(lVar9 + 0xe2) & 0xffffffff;
    if (*(short *)(lVar9 + 0xe2) < 0) goto LAB_004c76d0;
  }
  lVar8 = uVar7 + 1;
  plVar5 = (long *)(*(long *)(DAT_008833b0 + 0x1478) + uVar7 * 8);
  do {
    lVar9 = *plVar5;
    if (((lVar9 != 0) && (*(char *)(lVar9 + 0xcd) == '\x01')) &&
       (((*(uint *)(lVar9 + 0x14) ^ 0xffffffff) & 0x10200) != 0)) goto LAB_004c76d4;
    lVar8 = lVar8 + -1;
    plVar5 = plVar5 + -1;
  } while (0 < lVar8);
LAB_004c76d0:
  lVar9 = 0;
LAB_004c76d4:
  FUN_004aabf4(lVar9,1);
  return;
}

