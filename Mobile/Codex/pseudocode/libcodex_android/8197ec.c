// function: FUN_008197ec
// address: 0x8197ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008197ec(ulong *param_1)

{
  long lVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  
  bVar2 = (byte)param_1[4];
  pcVar6 = (char *)*param_1;
  if (bVar2 - 2 < 3) {
    pcVar3 = (char *)(param_1[2] + param_1[3]);
  }
  else {
    pcVar3 = pcVar6;
    if (bVar2 - 5 < 2) goto LAB_00819884;
  }
  pcVar4 = pcVar6 + param_1[1];
  if (pcVar3 == pcVar4) {
LAB_00819884:
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 4) = 6;
    return;
  }
  uVar7 = (uint)bVar2;
  if (uVar7 - 1 < 2) {
    if (pcVar3 == (char *)0x0) {
LAB_008198e0:
      pcVar6 = (char *)0x0;
    }
    else {
      lVar1 = -1;
      if (pcVar3 < pcVar4) {
        lVar1 = 1;
      }
      if (*pcVar3 == '/') {
        pcVar8 = pcVar3;
        do {
          pcVar8 = pcVar8 + lVar1;
          if (pcVar8 == pcVar4) {
            pcVar8 = pcVar4;
            if (pcVar6 == (char *)0x0) goto LAB_00819984;
            break;
          }
        } while (*pcVar8 == '/');
        *(undefined1 *)(param_1 + 4) = 3;
        uVar5 = (long)pcVar8 - (long)pcVar3;
        goto LAB_008199a4;
      }
      pcVar6 = pcVar3;
      do {
        pcVar6 = pcVar6 + lVar1;
        if (pcVar6 == pcVar4) goto LAB_00819980;
      } while (*pcVar6 != '/');
    }
  }
  else {
    if (uVar7 != 3) {
      if (uVar7 != 4) {
        return;
      }
      if (pcVar3 == (char *)0x0) {
        pcVar8 = (char *)0x0;
LAB_0081990c:
        if (pcVar8 != pcVar4) {
LAB_0081993c:
          if (pcVar8 == (char *)0x0) {
            pcVar4 = (char *)0x0;
          }
          else {
            if (*pcVar8 != '/') {
              lVar1 = -1;
              if (pcVar8 < pcVar4) {
                lVar1 = 1;
              }
              pcVar9 = pcVar8;
              do {
                pcVar9 = pcVar9 + lVar1;
                if (pcVar9 == pcVar4) {
                  pcVar9 = pcVar4;
                  if (pcVar6 == (char *)0x0) goto LAB_0081994c;
                  break;
                }
              } while (*pcVar9 != '/');
              *(undefined1 *)(param_1 + 4) = 4;
              param_1[2] = (ulong)pcVar8;
              param_1[3] = (long)pcVar9 - (long)pcVar8;
              return;
            }
LAB_0081994c:
            pcVar4 = pcVar8;
          }
        }
      }
      else {
        if (*pcVar3 == '/') {
          lVar1 = -1;
          if (pcVar3 < pcVar4) {
            lVar1 = 1;
          }
          pcVar8 = pcVar3;
          do {
            pcVar8 = pcVar8 + lVar1;
            if (pcVar8 == pcVar4) goto LAB_00819998;
          } while (*pcVar8 == '/');
          goto LAB_0081990c;
        }
        pcVar8 = (char *)0x0;
        if (pcVar4 != (char *)0x0) goto LAB_0081993c;
      }
LAB_00819998:
      uVar5 = (long)pcVar4 - (long)pcVar3;
      *(undefined1 *)(param_1 + 4) = 5;
      goto LAB_008199a4;
    }
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '/')) goto LAB_008198e0;
    lVar1 = -1;
    if (pcVar3 < pcVar4) {
      lVar1 = 1;
    }
    pcVar6 = pcVar3;
    do {
      pcVar6 = pcVar6 + lVar1;
      if (pcVar6 == pcVar4) goto LAB_00819980;
    } while (*pcVar6 != '/');
  }
LAB_00819984:
  *(undefined1 *)(param_1 + 4) = 4;
  uVar5 = (long)pcVar6 - (long)pcVar3;
LAB_008199a4:
  param_1[2] = (ulong)pcVar3;
  param_1[3] = uVar5;
  return;
LAB_00819980:
  pcVar6 = pcVar4;
  goto LAB_00819984;
}

