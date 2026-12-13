// function: FUN_00583740
// address: 0x583740
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_00583740(long param_1,long param_2,uint param_3,ulong param_4,undefined1 *param_5)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  ulong uVar6;
  bool bVar7;
  bool bVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  byte *pbVar17;
  ulong uVar18;
  
  if (param_1 != 0) {
    if (param_4 < 0x181) {
      if (*(long *)(param_1 + 0x28) != 0) {
        uVar16 = 0;
        uVar18 = 1;
        do {
          lVar9 = *(long *)(*(long *)(param_1 + 0x20) + uVar16 * 8);
          if (lVar9 != 0) {
            pbVar17 = *(byte **)(param_2 + 8);
            if (((((((*pbVar17 != 1) || (pbVar17[1] != 1)) || (pbVar17[2] != 1)) ||
                  ((pbVar17[3] != 1 || (pbVar17[4] != 1)))) || (pbVar17[5] != 1)) ||
                ((pbVar17[6] != 1 || ((pbVar17[7] & 1) == 0)))) &&
               (iVar3 = *(int *)(lVar9 + 8), iVar3 == DAT_00880eb8)) {
              lVar11 = *(long *)(lVar9 + 0x28);
              if ((pbVar17[7] & 1) == 0) {
                if (lVar11 == 1) {
                  bVar7 = *(ulong *)(lVar9 + 0x38) < 2;
                }
                else {
                  bVar7 = false;
                }
                pbVar17[7] = bVar7;
              }
              if ((lVar11 == 1) && (*(long *)(lVar9 + 0x38) == 1)) {
                lVar11 = *(long *)(param_1 + 0x20);
                uVar2 = *(ulong *)(param_1 + 0x28);
                uVar6 = uVar18;
                do {
                  uVar12 = uVar6;
                  if (uVar2 <= uVar12) {
                    bVar5 = pbVar17[6];
                    uVar6 = uVar2;
                    goto joined_r0x005838e8;
                  }
                  uVar6 = uVar12 + 1;
                } while (*(long *)(lVar11 + uVar12 * 8) == 0);
                bVar5 = pbVar17[6];
                uVar6 = uVar12;
joined_r0x005838e8:
                if ((bVar5 & 1) == 0) {
                  pbVar17[6] = uVar6 < uVar2;
                }
                if ((((uVar6 < uVar2) && ((pbVar17[5] & 1) == 0)) &&
                    (lVar13 = *(long *)(lVar11 + uVar6 * 8), lVar13 != 0)) &&
                   (((*(int *)(lVar13 + 8) == iVar3 && (*(long *)(lVar13 + 0x28) == 1)) &&
                    (*(long *)(lVar13 + 0x38) == 1)))) {
                  uVar15 = uVar2;
                  if (uVar12 <= uVar2) {
                    uVar15 = uVar12;
                  }
                  do {
                    uVar15 = uVar15 + 1;
                    if (*(ulong *)(param_1 + 0x28) <= uVar15) break;
                  } while (*(long *)(*(long *)(param_1 + 0x20) + uVar15 * 8) == 0);
                  pbVar17[5] = uVar15 < *(ulong *)(param_1 + 0x28);
                }
                if (((*(byte *)(lVar9 + 0x40) & 1) == 0) && ((*(byte *)(lVar9 + 0x41) & 1) == 0)) {
                  for (lVar13 = **(long **)(lVar9 + 0x30);
                      (lVar13 != 0 && (*(int *)(lVar13 + 8) == DAT_00880d08));
                      lVar13 = *(long *)(lVar13 + 0x20)) {
                  }
                  if ((pbVar17[2] & 1) == 0) {
                    if (lVar13 == 0) {
                      pbVar17[2] = 0;
                      bVar5 = pbVar17[4];
                    }
                    else {
                      pbVar17[2] = *(int *)(lVar13 + 8) == DAT_00880d88;
                      bVar5 = pbVar17[4];
                    }
                  }
                  else {
                    bVar5 = pbVar17[4];
                  }
                  if ((bVar5 & 1) == 0) {
                    if (lVar13 == 0) {
                      pbVar17[4] = 0;
                    }
                    else {
                      pbVar17[4] = *(int *)(lVar13 + 8) == DAT_00880d58;
                    }
                  }
                  if (uVar6 != uVar2) {
                    if ((pbVar17[3] & 1) == 0) {
                      lVar14 = *(long *)(lVar11 + uVar6 * 8);
                      if (lVar14 == 0) {
                        bVar8 = false;
                        bVar7 = false;
                      }
                      else {
                        iVar4 = *(int *)(lVar14 + 8);
                        bVar8 = iVar4 == DAT_00880ee8;
                        bVar7 = bVar8;
                        if ((iVar4 == iVar3) && (*(long *)(lVar14 + 0x28) == 1)) {
                          bVar7 = iVar4 == DAT_00880ee8 || *(long *)(lVar14 + 0x38) == 1;
                        }
                      }
                      if (lVar13 != 0) {
                        bVar1 = false;
                        if (*(int *)(lVar13 + 8) == DAT_00880dc8) {
                          bVar1 = bVar7;
                        }
                        if (bVar1) {
                          bVar8 = true;
                        }
                      }
                      pbVar17[3] = bVar8;
                    }
                    if ((((*pbVar17 & 1) == 0) &&
                        (lVar13 = *(long *)(lVar11 + uVar6 * 8), lVar13 != 0)) &&
                       (*(int *)(lVar13 + 8) == DAT_00880e48)) {
                      if (*(long *)(lVar13 + 0x28) == 0) {
                        bVar7 = false;
                      }
                      else {
                        bVar7 = false;
                        if (*(long *)(lVar13 + 0x30) != 0) {
                          bVar7 = *(int *)(*(long *)(lVar13 + 0x30) + 8) == DAT_00880e38;
                        }
                      }
                      *pbVar17 = bVar7;
                    }
                    if ((pbVar17[1] & 1) == 0) {
                      lVar11 = *(long *)(lVar11 + uVar6 * 8);
                      if (((lVar11 == 0) || (*(int *)(lVar11 + 8) != iVar3)) ||
                         ((*(long *)(lVar11 + 0x28) != 1 || (*(long *)(lVar11 + 0x38) != 1)))) {
                        uVar10 = 0;
                        if ((lVar11 != 0) && (*(int *)(lVar11 + 8) == DAT_00880ee8)) {
                          if ((*(long *)(lVar11 + 0x28) == 1) && (*(long *)(lVar11 + 0x38) == 1))
                          goto LAB_00583b74;
                          uVar10 = 0;
                        }
                      }
                      else {
LAB_00583b74:
                        uVar10 = **(undefined8 **)(lVar11 + 0x30);
                      }
                      lVar11 = FUN_00584150(uVar10);
                      pbVar17[1] = lVar11 != 0;
                    }
                  }
                }
              }
            }
          }
          FUN_00583c2c(lVar9,param_2,param_3 & 1,param_4 + 1,param_5);
          uVar16 = uVar16 + 1;
          uVar18 = uVar18 + 1;
        } while (uVar16 < *(ulong *)(param_1 + 0x28));
      }
    }
    else {
      *param_5 = 1;
    }
  }
  return;
}

