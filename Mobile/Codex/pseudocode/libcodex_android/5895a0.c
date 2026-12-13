// function: FUN_005895a0
// address: 0x5895a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005895a0(long param_1,long param_2,int param_3,uint param_4)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long local_68;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 == DAT_00880e38) {
    if (*(long *)(param_2 + 0x28) == 0) {
      return;
    }
    lVar10 = *(long *)(param_2 + 0x28) << 3;
    lVar9 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
    puVar7 = *(undefined8 **)(param_2 + 0x20);
    do {
      FUN_005895a0(param_1,*puVar7,1,param_4 & 1);
      lVar10 = lVar10 + -8;
      puVar7 = puVar7 + 1;
    } while (lVar10 != 0);
    lVar10 = *(long *)(param_1 + 0x18);
    uVar4 = *(long *)(param_1 + 0x20) - lVar10 >> 4;
    bVar2 = uVar4 <= (ulong)(lVar9 >> 4);
    lVar5 = (lVar9 >> 4) - uVar4;
    if (!bVar2 || lVar5 == 0) {
LAB_00589b54:
      if (!bVar2) {
        *(long *)(param_1 + 0x20) = lVar10 + lVar9;
      }
      return;
    }
  }
  else {
    if (iVar1 == DAT_00880e48) {
      FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x20),param_4 & 1);
      plVar12 = (long *)(param_1 + 0x18);
      lVar11 = *(long *)(param_1 + 0x20) - *plVar12;
      uVar4 = lVar11 >> 4;
      FUN_0058a87c(param_1,*(undefined8 *)(param_2 + 0x60));
      lVar5 = *(long *)(param_2 + 0x28);
      lVar10 = *(long *)(param_1 + 0x20);
      lVar9 = *plVar12;
      if ((lVar5 != 0) && (*(long *)(lVar5 + 0x28) != 0)) {
        lVar8 = lVar10 - lVar9;
        lVar10 = *(long *)(lVar5 + 0x28) << 3;
        uVar13 = lVar8 >> 4;
        puVar7 = *(undefined8 **)(lVar5 + 0x20);
        do {
          FUN_005895a0(param_1,*puVar7,1,param_4 & 1);
          lVar10 = lVar10 + -8;
          puVar7 = puVar7 + 1;
        } while (lVar10 != 0);
        lVar9 = *(long *)(param_1 + 0x18);
        lVar10 = *(long *)(param_1 + 0x20);
        uVar6 = lVar10 - lVar9 >> 4;
        if (uVar13 < uVar6 || uVar13 - uVar6 == 0) {
          if (uVar13 < uVar6) {
            lVar10 = lVar9 + lVar8;
            *(long *)(param_1 + 0x20) = lVar10;
          }
        }
        else {
          FUN_00467f90(plVar12,uVar13 - uVar6);
          lVar9 = *(long *)(param_1 + 0x18);
          lVar10 = *(long *)(param_1 + 0x20);
        }
      }
      uVar13 = lVar10 - lVar9 >> 4;
      lVar10 = uVar4 - uVar13;
      if (uVar13 <= uVar4 && lVar10 != 0) goto LAB_00589c7c;
      if (uVar13 <= uVar4) goto LAB_00589b8c;
      lVar9 = lVar9 + lVar11;
      do {
        *(long *)(param_1 + 0x20) = lVar9;
LAB_00589b8c:
        do {
          local_68 = param_1 + 0x18;
          param_2 = *(long *)(param_2 + 0x30);
          if (param_2 == 0) {
            return;
          }
          if (*(int *)(param_2 + 8) != DAT_00880e48) {
            if (*(int *)(param_2 + 8) != DAT_00880e38) {
              return;
            }
            if (*(long *)(param_2 + 0x28) == 0) {
              return;
            }
            lVar10 = *(long *)(param_2 + 0x28) << 3;
            lVar9 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
            puVar7 = *(undefined8 **)(param_2 + 0x20);
            do {
              FUN_005895a0(param_1,*puVar7,1,param_4 & 1);
              lVar10 = lVar10 + -8;
              puVar7 = puVar7 + 1;
            } while (lVar10 != 0);
            lVar10 = *(long *)(param_1 + 0x18);
            uVar4 = *(long *)(param_1 + 0x20) - lVar10 >> 4;
            bVar2 = uVar4 <= (ulong)(lVar9 >> 4);
            lVar5 = (lVar9 >> 4) - uVar4;
            if (bVar2 && lVar5 != 0) goto LAB_0058963c;
            goto LAB_00589b54;
          }
          FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x20),param_4 & 1);
          lVar10 = *(long *)(param_1 + 0x18);
          lVar5 = *(long *)(param_1 + 0x20);
          FUN_0058a87c(param_1,*(undefined8 *)(param_2 + 0x60));
          lVar9 = *(long *)(param_1 + 0x18);
          lVar11 = *(long *)(param_1 + 0x20);
          lVar8 = *(long *)(param_2 + 0x28);
          if ((lVar8 == 0) || (*(long *)(lVar8 + 0x28) == 0)) {
LAB_00589c30:
            lVar5 = lVar5 - lVar10;
            uVar4 = lVar11 - lVar9 >> 4;
            bVar2 = uVar4 <= (ulong)(lVar5 >> 4);
            lVar10 = (lVar5 >> 4) - uVar4;
            if (bVar2 && lVar10 != 0) {
LAB_00589c7c:
              FUN_00467f90(param_1 + 0x18,lVar10);
              goto LAB_00589b8c;
            }
          }
          else {
            lVar11 = lVar11 - lVar9;
            uVar4 = lVar11 >> 4;
            lVar9 = *(long *)(lVar8 + 0x28) << 3;
            puVar7 = *(undefined8 **)(lVar8 + 0x20);
            do {
              FUN_005895a0(param_1,*puVar7,1,param_4 & 1);
              lVar9 = lVar9 + -8;
              puVar7 = puVar7 + 1;
            } while (lVar9 != 0);
            lVar9 = *(long *)(param_1 + 0x18);
            lVar8 = *(long *)(param_1 + 0x20);
            uVar13 = lVar8 - lVar9 >> 4;
            if (uVar4 >= uVar13 && uVar4 - uVar13 != 0) {
              FUN_00467f90(local_68,uVar4 - uVar13);
              lVar9 = *(long *)(param_1 + 0x18);
              lVar11 = *(long *)(param_1 + 0x20);
              goto LAB_00589c30;
            }
            if (uVar4 < uVar13) {
              lVar8 = lVar9 + lVar11;
              *(long *)(param_1 + 0x20) = lVar8;
            }
            lVar5 = lVar5 - lVar10;
            uVar4 = lVar8 - lVar9 >> 4;
            bVar2 = uVar4 <= (ulong)(lVar5 >> 4);
            lVar10 = (lVar5 >> 4) - uVar4;
            if (bVar2 && lVar10 != 0) goto LAB_00589c7c;
          }
        } while (bVar2);
        lVar9 = lVar9 + lVar5;
      } while( true );
    }
    if (iVar1 == DAT_00880e58) {
      FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x20),param_4 & 1);
      lVar10 = *(long *)(param_2 + 0x28);
      if (lVar10 == 0) {
        return;
      }
      if (*(long *)(lVar10 + 0x28) == 0) {
        return;
      }
      lVar9 = *(long *)(lVar10 + 0x28) << 3;
      lVar11 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
      uVar4 = lVar11 >> 4;
      puVar7 = *(undefined8 **)(lVar10 + 0x20);
      do {
        FUN_005895a0(param_1,*puVar7,1,param_4 & 1);
        lVar9 = lVar9 + -8;
        puVar7 = puVar7 + 1;
      } while (lVar9 != 0);
      uVar13 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 4;
      lVar5 = uVar4 - uVar13;
      if (uVar13 > uVar4 || lVar5 == 0) {
        if (uVar13 <= uVar4) {
          return;
        }
        *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x18) + lVar11;
        return;
      }
    }
    else {
      if (iVar1 != DAT_00880e68) {
        if (iVar1 == DAT_00880e98) {
          if (*(long *)(param_2 + 0x28) == 0) {
            return;
          }
          lVar10 = *(long *)(param_2 + 0x28) << 3;
          puVar7 = *(undefined8 **)(param_2 + 0x20);
          do {
            FUN_00589cf8(param_1,*puVar7,param_4 & 1);
            lVar10 = lVar10 + -8;
            puVar7 = puVar7 + 1;
          } while (lVar10 != 0);
          return;
        }
        if (iVar1 == DAT_00880ea8) {
          uVar3 = *(undefined8 *)(param_2 + 0x20);
LAB_00589898:
          FUN_00589cf8(param_1,uVar3,param_4 & 1);
          return;
        }
        if (iVar1 == DAT_00880eb8) {
          if (*(long *)(param_2 + 0x38) != 0) {
            lVar10 = *(long *)(param_2 + 0x38) << 3;
            puVar7 = *(undefined8 **)(param_2 + 0x30);
            do {
              FUN_00589cf8(param_1,*puVar7,param_4 & 1);
              lVar10 = lVar10 + -8;
              puVar7 = puVar7 + 1;
            } while (lVar10 != 0);
          }
          if (param_3 == 0) {
            return;
          }
          if (*(long *)(param_2 + 0x28) == 0) {
            return;
          }
          lVar10 = *(long *)(param_2 + 0x28) << 3;
          puVar7 = *(undefined8 **)(param_2 + 0x20);
          do {
            FUN_0058a87c(param_1,*puVar7);
            lVar10 = lVar10 + -8;
            puVar7 = puVar7 + 1;
          } while (lVar10 != 0);
          return;
        }
        if (iVar1 == DAT_00880ec8) {
          FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x28),param_4 & 1);
          FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x30),param_4 & 1);
          FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x38),param_4 & 1);
          lVar10 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 4;
          FUN_0058a87c(param_1,*(undefined8 *)(param_2 + 0x20));
        }
        else {
          if (iVar1 != DAT_00880ed8) {
            if (iVar1 == DAT_00880ee8) {
              if (*(long *)(param_2 + 0x28) != 0) {
                lVar10 = *(long *)(param_2 + 0x28) << 3;
                puVar7 = *(undefined8 **)(param_2 + 0x20);
                do {
                  FUN_00589cf8(param_1,*puVar7,param_4 & 1);
                  lVar10 = lVar10 + -8;
                  puVar7 = puVar7 + 1;
                } while (lVar10 != 0);
              }
              if (*(long *)(param_2 + 0x38) == 0) {
                return;
              }
              lVar10 = *(long *)(param_2 + 0x38) << 3;
              puVar7 = *(undefined8 **)(param_2 + 0x30);
              do {
                FUN_00589cf8(param_1,*puVar7,param_4 & 1);
                lVar10 = lVar10 + -8;
                puVar7 = puVar7 + 1;
              } while (lVar10 != 0);
              return;
            }
            if (iVar1 != DAT_00880ef8) {
              if (iVar1 == DAT_00880f08) {
                FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x20),param_4 & 1);
              }
              else {
                if (iVar1 != DAT_00880f18) {
                  return;
                }
                if (param_3 != 0) {
                  FUN_0058a87c(param_1,*(undefined8 *)(param_2 + 0x20));
                }
              }
              FUN_0058a9a8(param_1,*(undefined8 *)(param_2 + 0x28));
              return;
            }
            FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x28),param_4 & 1);
            uVar3 = *(undefined8 *)(param_2 + 0x30);
            goto LAB_00589898;
          }
          if (*(long *)(param_2 + 0x38) != 0) {
            lVar10 = *(long *)(param_2 + 0x38) << 3;
            puVar7 = *(undefined8 **)(param_2 + 0x30);
            do {
              FUN_00589cf8(param_1,*puVar7,param_4 & 1);
              lVar10 = lVar10 + -8;
              puVar7 = puVar7 + 1;
            } while (lVar10 != 0);
          }
          lVar10 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 4;
          if (*(long *)(param_2 + 0x28) != 0) {
            lVar9 = *(long *)(param_2 + 0x28) << 3;
            puVar7 = *(undefined8 **)(param_2 + 0x20);
            do {
              FUN_0058a87c(param_1,*puVar7);
              lVar9 = lVar9 + -8;
              puVar7 = puVar7 + 1;
            } while (lVar9 != 0);
          }
        }
        FUN_0058a7c8(param_1,*(undefined8 *)(param_2 + 0x40),param_4 & 1);
        FUN_0058a97c(param_1 + 0x18,lVar10);
        return;
      }
      lVar9 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
      lVar10 = *(long *)(param_2 + 0x28);
      if ((lVar10 != 0) && (*(long *)(lVar10 + 0x28) != 0)) {
        lVar5 = *(long *)(lVar10 + 0x28) << 3;
        puVar7 = *(undefined8 **)(lVar10 + 0x20);
        do {
          FUN_005895a0(param_1,*puVar7,1,param_4 & 1);
          lVar5 = lVar5 + -8;
          puVar7 = puVar7 + 1;
        } while (lVar5 != 0);
      }
      FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x20),param_4 & 1);
      lVar10 = *(long *)(param_1 + 0x18);
      uVar4 = *(long *)(param_1 + 0x20) - lVar10 >> 4;
      bVar2 = uVar4 <= (ulong)(lVar9 >> 4);
      lVar5 = (lVar9 >> 4) - uVar4;
      if (!bVar2 || lVar5 == 0) goto LAB_00589b54;
    }
  }
LAB_0058963c:
  FUN_00467f90(param_1 + 0x18,lVar5);
  return;
}

