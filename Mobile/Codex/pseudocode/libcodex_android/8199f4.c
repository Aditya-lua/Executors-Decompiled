// function: FUN_008199f4
// address: 0x8199f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008199f4(ulong *param_1)

{
  long lVar1;
  byte bVar2;
  undefined1 uVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  bVar2 = (byte)param_1[4];
  uVar9 = *param_1;
  if (bVar2 - 3 < 3) {
    uVar5 = param_1[2];
    uVar10 = uVar5 - uVar9;
  }
  else {
    if (bVar2 - 1 < 2) goto LAB_00819a28;
    uVar5 = uVar9 + param_1[1];
    uVar10 = uVar5 - uVar9;
  }
  if (uVar10 == 0) {
LAB_00819a28:
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 4) = 1;
    return;
  }
  pcVar4 = (char *)(uVar9 - 1);
  pcVar7 = (char *)(uVar5 - 1);
  if (4 < bVar2) {
    if (bVar2 == 5) {
      if (*pcVar7 == '/') {
        pcVar7 = (char *)0x0;
      }
      else {
        lVar1 = -1;
        if (uVar5 < uVar9) {
          lVar1 = 1;
        }
        do {
          pcVar7 = pcVar7 + lVar1;
          if (pcVar7 == pcVar4) goto LAB_00819bb4;
        } while (*pcVar7 != '/');
      }
    }
    else {
      if (bVar2 != 6) {
        return;
      }
      uVar10 = uVar5 - uVar9;
      lVar1 = -1;
      if (uVar5 < uVar9) {
        lVar1 = 1;
      }
      if (*(char *)(uVar5 - 1) == '/') {
        lVar8 = 0;
        lVar11 = lVar1 + uVar5 + -1;
        while ((char *)(lVar11 + lVar8) != pcVar4) {
          pcVar7 = (char *)(lVar11 + lVar8);
          lVar8 = lVar8 + lVar1;
          if (*pcVar7 != '/') {
            *(undefined1 *)(param_1 + 4) = 5;
            param_1[2] = uVar5 + lVar8;
            param_1[3] = -lVar8;
            return;
          }
        }
        uVar3 = 3;
        goto LAB_00819be4;
      }
      do {
        pcVar7 = pcVar7 + lVar1;
        if (pcVar7 == pcVar4) goto LAB_00819bb4;
      } while (*pcVar7 != '/');
    }
LAB_00819bb8:
    *(undefined1 *)(param_1 + 4) = 4;
    param_1[2] = (ulong)(pcVar7 + 1);
    param_1[3] = uVar5 - (long)(pcVar7 + 1);
    return;
  }
  if (bVar2 != 3) {
    if (bVar2 != 4) {
      return;
    }
    if (*pcVar7 == '/') {
      lVar1 = -1;
      if (uVar5 < uVar9) {
        lVar1 = 1;
      }
      do {
        pcVar7 = pcVar7 + lVar1;
        if (pcVar7 == pcVar4) {
          param_1[2] = uVar9;
          param_1[3] = uVar5 - uVar9;
          *(undefined1 *)(param_1 + 4) = 3;
          return;
        }
      } while (*pcVar7 == '/');
      lVar1 = -1;
      if (pcVar7 < pcVar4) {
        lVar1 = 1;
      }
      pcVar6 = pcVar7;
      do {
        pcVar6 = pcVar6 + lVar1;
        if (pcVar6 == pcVar4) goto LAB_00819b70;
      } while (*pcVar6 != '/');
      pcVar4 = pcVar6;
    }
    else {
      pcVar7 = (char *)0x0;
      pcVar4 = (char *)0x0;
    }
LAB_00819b70:
    *(undefined1 *)(param_1 + 4) = 4;
    param_1[2] = (ulong)(pcVar4 + 1);
    param_1[3] = (ulong)(pcVar7 + (1 - (long)(pcVar4 + 1)));
    return;
  }
  uVar3 = 2;
LAB_00819be4:
  *(undefined1 *)(param_1 + 4) = uVar3;
  param_1[2] = uVar9;
  param_1[3] = uVar10;
  return;
LAB_00819bb4:
  pcVar7 = pcVar4;
  goto LAB_00819bb8;
}

