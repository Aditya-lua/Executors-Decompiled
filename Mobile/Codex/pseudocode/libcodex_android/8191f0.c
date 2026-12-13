// function: FUN_008191f0
// address: 0x8191f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

int FUN_008191f0(byte *param_1,undefined8 param_2,undefined8 param_3)

{
  size_t sVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  ulong uStack_78;
  byte local_70;
  byte *local_68;
  ulong uStack_60;
  char *local_58;
  ulong uStack_50;
  byte local_48;
  
  local_68 = *(byte **)(param_1 + 0x10);
  bVar3 = (*param_1 & 1) == 0;
  local_58 = (char *)0x0;
  uStack_50 = 0;
  if (bVar3) {
    local_68 = param_1 + 1;
  }
  local_48 = 1;
  uStack_60 = (ulong)(*param_1 >> 1);
  if (!bVar3) {
    uStack_60 = *(ulong *)(param_1 + 8);
  }
  FUN_008197ec(&local_68);
  local_80 = (char *)0x0;
  uStack_78 = 0;
  local_70 = 1;
  local_90 = param_2;
  uStack_88 = param_3;
  FUN_008197ec(&local_90);
  bVar2 = local_48;
  bVar7 = local_70;
  if (local_48 == 2) {
    pcVar5 = local_58;
    uVar8 = uStack_50;
    if (local_70 == 2) goto LAB_0081929c;
    pcVar6 = "";
    uVar9 = 0;
LAB_008192a4:
    sVar1 = uVar9;
    if (uVar8 <= uVar9) {
      sVar1 = uVar8;
    }
    iVar4 = memcmp(pcVar5,pcVar6,sVar1);
    if (iVar4 == 0) {
      if (uVar8 == uVar9) {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
        if (uVar8 < uVar9) {
          iVar4 = -1;
        }
      }
    }
    while (bVar2 < 3) {
      FUN_008197ec(&local_68);
      bVar7 = local_70;
      bVar2 = local_48;
    }
    while (bVar7 < 3) {
      FUN_008197ec(&local_90);
      bVar7 = local_70;
    }
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  else if (local_70 == 2) {
    uVar8 = 0;
    pcVar5 = "";
LAB_0081929c:
    bVar7 = 2;
    pcVar6 = local_80;
    uVar9 = uStack_78;
    goto LAB_008192a4;
  }
  if (local_48 != 3) {
    if (bVar7 != 3) goto joined_r0x00819360;
    return -1;
  }
  if (bVar7 == 3) {
    do {
      FUN_008197ec(&local_68);
      bVar7 = local_70;
joined_r0x00819360:
    } while (local_48 < 4);
    while (bVar7 < 4) {
      FUN_008197ec(&local_90);
      bVar7 = local_70;
    }
    while ((((local_48 != 1 && (local_48 != 6)) && (local_70 != 1)) && (local_70 != 6))) {
      pcVar5 = local_58;
      uVar8 = uStack_50;
      if (local_48 < 4) {
        if (local_48 != 2) {
          uVar8 = 1;
          pcVar5 = "\\";
          if (*local_58 != '\\') {
            pcVar5 = "/";
          }
        }
joined_r0x00819428:
        if (3 < local_70) goto LAB_00819404;
LAB_0081942c:
        if (local_70 == 2) goto LAB_00819434;
        uVar9 = 1;
        pcVar6 = "\\";
        if (*local_80 != '\\') {
          pcVar6 = "/";
        }
      }
      else {
        if (local_48 == 4) goto joined_r0x00819428;
        uVar8 = 0;
        pcVar5 = "";
        if (local_70 < 4) goto LAB_0081942c;
LAB_00819404:
        if (local_70 == 4) {
LAB_00819434:
          pcVar6 = local_80;
          uVar9 = uStack_78;
        }
        else {
          pcVar6 = "";
          uVar9 = 0;
        }
      }
      sVar1 = uVar9;
      if (uVar8 <= uVar9) {
        sVar1 = uVar8;
      }
      iVar4 = memcmp(pcVar5,pcVar6,sVar1);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (uVar8 != uVar9) {
        iVar4 = 1;
        if (uVar8 < uVar9) {
          iVar4 = -1;
        }
        return iVar4;
      }
      FUN_008197ec(&local_68);
      FUN_008197ec(&local_90);
    }
    if (local_48 == 6) {
      if (local_70 != 6) {
        return -1;
      }
    }
    else if (local_70 == 6) goto LAB_008194b4;
    iVar4 = 0;
  }
  else {
LAB_008194b4:
    iVar4 = 1;
  }
  return iVar4;
}

