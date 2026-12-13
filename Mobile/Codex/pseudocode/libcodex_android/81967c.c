// function: FUN_0081967c
// address: 0x81967c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0081967c(ulong *param_1)

{
  long lVar1;
  ulong uVar2;
  byte bVar3;
  bool bVar4;
  void *__dest;
  ulong *puVar5;
  char *pcVar6;
  byte *pbVar7;
  char *pcVar8;
  ulong uVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  size_t __n;
  byte *local_70;
  ulong uStack_68;
  char *local_60;
  ulong uStack_58;
  byte local_50;
  ulong local_48;
  ulong uStack_40;
  void *local_38;
  
  pbVar7 = (byte *)param_1[3];
  uStack_58 = param_1[5];
  local_60 = (char *)param_1[4];
  local_70 = *(byte **)(pbVar7 + 0x10);
  bVar4 = (*pbVar7 & 1) == 0;
  if (bVar4) {
    local_70 = pbVar7 + 1;
  }
  local_50 = (byte)param_1[6];
  uStack_68 = (ulong)(*pbVar7 >> 1);
  if (!bVar4) {
    uStack_68 = *(ulong *)(pbVar7 + 8);
  }
  FUN_008197ec(&local_70);
  uVar9 = uStack_58;
  pcVar6 = local_60;
  *(byte *)(param_1 + 6) = local_50;
  uVar11 = 1 << (ulong)(local_50 & 0x1f);
  param_1[5] = uStack_58;
  param_1[4] = (ulong)local_60;
  pcVar10 = "";
  __n = 0;
  if ((uVar11 & 0x62) == 0) {
    if ((uVar11 & 0x14) == 0) {
      __n = 1;
      pcVar10 = "\\";
      if (*local_60 != '\\') {
        pcVar10 = "/";
      }
      goto LAB_00819784;
    }
    if (0xfffffffffffffff7 < uStack_58) {
      puVar5 = (ulong *)FUN_001f3b50(&local_48);
      bVar3 = (byte)puVar5[4];
      pcVar10 = (char *)*puVar5;
      if (bVar3 - 2 < 3) {
        pcVar6 = (char *)(puVar5[2] + puVar5[3]);
      }
      else {
        pcVar6 = pcVar10;
        if (bVar3 - 5 < 2) goto LAB_00819884;
      }
      pcVar8 = pcVar10 + puVar5[1];
      if (pcVar6 == pcVar8) {
LAB_00819884:
        puVar5[2] = 0;
        puVar5[3] = 0;
        *(undefined1 *)(puVar5 + 4) = 6;
        return puVar5;
      }
      uVar11 = (uint)bVar3;
      if (uVar11 - 1 < 2) {
        if (pcVar6 == (char *)0x0) {
LAB_008198e0:
          pcVar10 = (char *)0x0;
        }
        else {
          lVar1 = -1;
          if (pcVar6 < pcVar8) {
            lVar1 = 1;
          }
          if (*pcVar6 == '/') {
            pcVar12 = pcVar6;
            do {
              pcVar12 = pcVar12 + lVar1;
              if (pcVar12 == pcVar8) {
                pcVar12 = pcVar8;
                if (pcVar10 == (char *)0x0) goto LAB_00819984;
                break;
              }
            } while (*pcVar12 == '/');
            *(undefined1 *)(puVar5 + 4) = 3;
            uVar9 = (long)pcVar12 - (long)pcVar6;
            goto LAB_008199a4;
          }
          pcVar10 = pcVar6;
          do {
            pcVar10 = pcVar10 + lVar1;
            if (pcVar10 == pcVar8) goto LAB_00819980;
          } while (*pcVar10 != '/');
        }
      }
      else {
        if (uVar11 != 3) {
          if (uVar11 != 4) {
            return puVar5;
          }
          if (pcVar6 == (char *)0x0) {
            pcVar12 = (char *)0x0;
LAB_0081990c:
            if (pcVar12 != pcVar8) {
LAB_0081993c:
              if (pcVar12 == (char *)0x0) {
                pcVar8 = (char *)0x0;
              }
              else {
                if (*pcVar12 != '/') {
                  lVar1 = -1;
                  if (pcVar12 < pcVar8) {
                    lVar1 = 1;
                  }
                  pcVar13 = pcVar12;
                  do {
                    pcVar13 = pcVar13 + lVar1;
                    if (pcVar13 == pcVar8) {
                      pcVar13 = pcVar8;
                      if (pcVar10 == (char *)0x0) goto LAB_0081994c;
                      break;
                    }
                  } while (*pcVar13 != '/');
                  *(undefined1 *)(puVar5 + 4) = 4;
                  puVar5[2] = (ulong)pcVar12;
                  puVar5[3] = (long)pcVar13 - (long)pcVar12;
                  return puVar5;
                }
LAB_0081994c:
                pcVar8 = pcVar12;
              }
            }
          }
          else {
            if (*pcVar6 == '/') {
              lVar1 = -1;
              if (pcVar6 < pcVar8) {
                lVar1 = 1;
              }
              pcVar12 = pcVar6;
              do {
                pcVar12 = pcVar12 + lVar1;
                if (pcVar12 == pcVar8) goto LAB_00819998;
              } while (*pcVar12 == '/');
              goto LAB_0081990c;
            }
            pcVar12 = (char *)0x0;
            if (pcVar8 != (char *)0x0) goto LAB_0081993c;
          }
LAB_00819998:
          uVar9 = (long)pcVar8 - (long)pcVar6;
          *(undefined1 *)(puVar5 + 4) = 5;
          goto LAB_008199a4;
        }
        if ((pcVar6 == (char *)0x0) || (*pcVar6 == '/')) goto LAB_008198e0;
        lVar1 = -1;
        if (pcVar6 < pcVar8) {
          lVar1 = 1;
        }
        pcVar10 = pcVar6;
        do {
          pcVar10 = pcVar10 + lVar1;
          if (pcVar10 == pcVar8) goto LAB_00819980;
        } while (*pcVar10 != '/');
      }
LAB_00819984:
      *(undefined1 *)(puVar5 + 4) = 4;
      uVar9 = (long)pcVar10 - (long)pcVar6;
LAB_008199a4:
      puVar5[2] = (ulong)pcVar6;
      puVar5[3] = uVar9;
      return puVar5;
    }
    pcVar10 = local_60;
    __n = uStack_58;
    if (uStack_58 < 0x17) goto LAB_00819784;
    uVar2 = (uStack_58 & 0xfffffffffffffff8) + 8;
    if ((uStack_58 | 7) != 0x17) {
      uVar2 = uStack_58 | 7;
    }
    __dest = (void *)FUN_00860984(uVar2 + 1);
    local_48 = uVar2 + 1 | 1;
    uStack_40 = uVar9;
    __n = uVar9;
    local_38 = __dest;
  }
  else {
LAB_00819784:
    pcVar6 = pcVar10;
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_008197a4;
  }
  memmove(__dest,pcVar6,__n);
LAB_008197a4:
  *(undefined1 *)((long)__dest + __n) = 0;
  if ((*param_1 & 1) != 0) {
    free((void *)param_1[2]);
  }
  param_1[1] = uStack_40;
  *param_1 = local_48;
  param_1[2] = (ulong)local_38;
  return param_1;
LAB_00819980:
  pcVar10 = pcVar8;
  goto LAB_00819984;
}

