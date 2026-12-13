// function: FUN_005de210
// address: 0x5de210
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005de210(undefined8 *param_1,uint *param_2,long *param_3,undefined8 param_4)

{
  uint uVar1;
  size_t sVar2;
  size_t sVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  bool bVar10;
  byte bVar11;
  int iVar12;
  char *pcVar13;
  int *piVar14;
  ulong uVar15;
  ulong uVar16;
  char *pcVar17;
  long *plVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long *plVar22;
  byte *pbVar23;
  ulong extraout_x15;
  ulong uVar24;
  uint uVar25;
  long lVar26;
  ulong uVar27;
  ulong local_88 [2];
  void *local_78;
  undefined1 local_6c [4];
  long local_68;
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  if (5 < param_2[2] - 0x1b) goto LAB_005deab0;
  uVar4 = param_2[3];
  uVar25 = param_2[4];
  uVar6 = uVar4 >> 8;
  local_6c[0] = (undefined1)(uVar4 >> 8);
  if ((uVar4 >> 8 & 0xff) == (uVar25 & 0xff)) goto LAB_005deab0;
  uVar27 = (ulong)(uVar4 >> 8) & 0xff;
  lVar26 = *param_3;
  uVar16 = param_1[0x77];
  piVar14 = (int *)(lVar26 + uVar27 * 0xe8);
  if (uVar16 != 0) {
    uVar20 = uVar16 - 1;
    if ((uVar16 & uVar20) == 0) {
      uVar15 = (uint)uVar16 - 1 & uVar27;
      plVar18 = *(long **)(param_1[0x76] + uVar15 * 8);
    }
    else {
      uVar15 = uVar27;
      if (uVar16 <= uVar27) {
        uVar7 = uVar4 >> 8 & 0xff;
        uVar1 = (uint)uVar16 & 0xff;
        uVar8 = 0;
        if ((uVar16 & 0xff) != 0) {
          uVar8 = uVar7 / uVar1;
        }
        uVar15 = (ulong)(uVar7 - uVar8 * uVar1);
      }
      plVar18 = *(long **)(param_1[0x76] + uVar15 * 8);
    }
    if ((plVar18 != (long *)0x0) && (plVar18 = (long *)*plVar18, plVar18 != (long *)0x0)) {
      if ((uVar16 & uVar20) == 0) {
        do {
          if (plVar18[1] == uVar27) {
            if ((uint)*(byte *)(plVar18 + 2) == (uVar6 & 0xff)) goto LAB_005de358;
          }
          else if ((plVar18[1] & uVar20) != uVar15) break;
          plVar18 = (long *)*plVar18;
        } while (plVar18 != (long *)0x0);
      }
      else {
        do {
          uVar20 = plVar18[1];
          if (uVar20 == uVar27) {
            if ((uint)*(byte *)(plVar18 + 2) == (uVar6 & 0xff)) goto LAB_005de358;
          }
          else {
            if (uVar16 <= uVar20) {
              uVar19 = 0;
              if (uVar16 != 0) {
                uVar19 = uVar20 / uVar16;
              }
              uVar20 = uVar20 - uVar19 * uVar16;
            }
            if (uVar20 != uVar15) break;
          }
          plVar18 = (long *)*plVar18;
        } while (plVar18 != (long *)0x0);
      }
    }
  }
  bVar10 = false;
  goto LAB_005de364;
LAB_005de358:
  bVar10 = true;
LAB_005de364:
  uVar1 = *param_2;
  uVar16 = ((long)(param_1[0x34] - param_1[0x33]) >> 3) * -0x71c71c71c71c71c7;
  if (uVar16 < 2) {
    uVar16 = 1;
  }
  uVar16 = FUN_00521fd4(*param_1,uVar16,*(undefined4 *)(param_1 + 4));
  if ((uVar16 & 1) != 0) {
    lVar21 = param_1[0x34] - param_1[0x33];
    if (lVar21 != 0) {
      pbVar23 = (byte *)(param_1[0x33] + 0x20);
      uVar16 = 0;
      bVar11 = 0;
      uVar15 = 0;
      uVar20 = extraout_x15;
      do {
        if (((((uint)*pbVar23 == (uVar6 & 0xff)) && (*(uint *)(pbVar23 + -8) <= uVar1)) &&
            (uVar1 < *(uint *)(pbVar23 + -4))) && (pbVar23[0x21] == 1)) {
          uVar20 = uVar16 >> 8;
          bVar11 = 1;
          uVar15 = uVar16 & 0xffffffff;
        }
        uVar16 = uVar16 + 1;
        pbVar23 = pbVar23 + 0x48;
      } while ((lVar21 >> 3) * -0x71c71c71c71c71c7 != uVar16);
      if ((bool)(bVar10 | bVar11 ^ 1)) {
        bVar10 = (bool)(bVar10 | bVar11);
      }
      else {
        if (*piVar14 == 5) {
          lVar21 = param_1[0x33] + uVar20 * 0x4800 + (uVar15 & 0xff) * 0x48;
          bVar11 = *(byte *)(piVar14 + 2);
          uVar16 = (ulong)(bVar11 >> 1);
          bVar5 = *(byte *)(lVar21 + 0x28);
          sVar2 = uVar16;
          if ((bVar11 & 1) != 0) {
            sVar2 = *(size_t *)(piVar14 + 4);
          }
          sVar3 = (ulong)(bVar5 >> 1);
          if ((bVar5 & 1) != 0) {
            sVar3 = *(size_t *)(lVar21 + 0x30);
          }
          if (sVar2 == sVar3) {
            pcVar13 = (char *)(lVar21 + 0x29);
            if ((bVar5 & 1) != 0) {
              pcVar13 = *(char **)(lVar21 + 0x38);
            }
            if ((bVar11 & 1) == 0) {
              if (bVar11 >> 1 == 0) {
                bVar10 = true;
              }
              else {
                pcVar17 = (char *)(lVar26 + uVar27 * 0xe8 + 9);
                do {
                  uVar16 = uVar16 - 1;
                  bVar10 = *pcVar17 == *pcVar13;
                  if (!bVar10) break;
                  pcVar13 = pcVar13 + 1;
                  pcVar17 = pcVar17 + 1;
                } while (uVar16 != 0);
              }
            }
            else {
              iVar12 = memcmp(*(void **)(piVar14 + 6),pcVar13,*(size_t *)(piVar14 + 4));
              bVar10 = iVar12 == 0;
            }
            goto LAB_005de4f4;
          }
        }
        bVar10 = false;
      }
    }
  }
LAB_005de4f4:
  uVar16 = param_1[0x4f];
  if (uVar16 != 0) {
    uVar20 = uVar16 - 1;
    if ((uVar16 & uVar20) == 0) {
      uVar15 = (uint)uVar16 - 1 & uVar27;
      plVar18 = *(long **)(param_1[0x4e] + uVar15 * 8);
    }
    else {
      uVar15 = uVar27;
      if (uVar16 <= uVar27) {
        uVar7 = uVar4 >> 8 & 0xff;
        uVar1 = (uint)uVar16 & 0xff;
        uVar8 = 0;
        if ((uVar16 & 0xff) != 0) {
          uVar8 = uVar7 / uVar1;
        }
        uVar15 = (ulong)(uVar7 - uVar8 * uVar1);
      }
      plVar18 = *(long **)(param_1[0x4e] + uVar15 * 8);
    }
    if ((plVar18 != (long *)0x0) && (plVar18 = (long *)*plVar18, plVar18 != (long *)0x0)) {
      if ((uVar16 & uVar20) == 0) {
        do {
          if (plVar18[1] == uVar27) {
            if ((uint)*(byte *)(plVar18 + 2) == (uVar6 & 0xff)) goto LAB_005de5c8;
          }
          else if ((plVar18[1] & uVar20) != uVar15) break;
          plVar18 = (long *)*plVar18;
        } while (plVar18 != (long *)0x0);
      }
      else {
        do {
          uVar20 = plVar18[1];
          if (uVar20 == uVar27) {
            if ((uint)*(byte *)(plVar18 + 2) == (uVar6 & 0xff)) goto LAB_005de5c8;
          }
          else {
            if (uVar16 <= uVar20) {
              uVar19 = 0;
              if (uVar16 != 0) {
                uVar19 = uVar20 / uVar16;
              }
              uVar20 = uVar20 - uVar19 * uVar16;
            }
            if (uVar20 != uVar15) break;
          }
          plVar18 = (long *)*plVar18;
        } while (plVar18 != (long *)0x0);
      }
    }
  }
LAB_005de6a4:
  if (!bVar10) goto LAB_005deab0;
LAB_005de6a8:
  uVar27 = (ulong)uVar25 & 0xff;
  uVar4 = *param_2;
  lVar26 = *param_3;
  piVar14 = (int *)(lVar26 + uVar27 * 0xe8);
  uVar16 = ((long)(param_1[0x34] - param_1[0x33]) >> 3) * -0x71c71c71c71c71c7;
  if (uVar16 < 2) {
    uVar16 = 1;
  }
  uVar16 = FUN_00521fd4(*param_1,uVar16,*(undefined4 *)(param_1 + 4));
  uVar25 = (uint)uVar27;
  if ((uVar16 & 1) == 0) {
    bVar11 = false;
  }
  else {
    lVar21 = param_1[0x33];
    if (param_1[0x34] - lVar21 != 0) {
      uVar15 = 0;
      bVar10 = false;
      uVar19 = (param_1[0x34] - lVar21 >> 3) * -0x71c71c71c71c71c7;
      uVar16 = 0;
      uVar20 = 0;
      do {
        uVar24 = uVar20;
        pbVar23 = (byte *)(lVar21 + 0x20 + uVar24 * 0x48);
        while (((*pbVar23 != uVar25 || (uVar4 < *(uint *)(pbVar23 + -8))) ||
               ((*(uint *)(pbVar23 + -4) <= uVar4 || ((pbVar23[0x21] & 1) == 0))))) {
          uVar24 = uVar24 + 1;
          pbVar23 = pbVar23 + 0x48;
          if (uVar19 == uVar24) {
            uVar24 = uVar16;
            if (bVar10) goto LAB_005de79c;
            goto LAB_005de838;
          }
        }
        uVar15 = uVar24 >> 8;
        bVar10 = true;
        uVar16 = uVar24;
        uVar20 = uVar24 + 1;
      } while (uVar19 - 1 != uVar24);
LAB_005de79c:
      if (*piVar14 == 5) {
        lVar21 = lVar21 + uVar15 * 0x4800 + (uVar24 & 0xff) * 0x48;
        bVar11 = *(byte *)(piVar14 + 2);
        uVar16 = (ulong)(bVar11 >> 1);
        bVar5 = *(byte *)(lVar21 + 0x28);
        sVar2 = uVar16;
        if ((bVar11 & 1) != 0) {
          sVar2 = *(size_t *)(piVar14 + 4);
        }
        sVar3 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          sVar3 = *(size_t *)(lVar21 + 0x30);
        }
        if (sVar2 == sVar3) {
          pcVar13 = (char *)(lVar21 + 0x29);
          if ((bVar5 & 1) != 0) {
            pcVar13 = *(char **)(lVar21 + 0x38);
          }
          if ((bVar11 & 1) == 0) {
            if (bVar11 >> 1 == 0) {
              bVar11 = true;
            }
            else {
              pcVar17 = (char *)(lVar26 + uVar27 * 0xe8 + 9);
              do {
                uVar16 = uVar16 - 1;
                bVar11 = *pcVar17 == *pcVar13;
                if (!(bool)bVar11) break;
                pcVar13 = pcVar13 + 1;
                pcVar17 = pcVar17 + 1;
              } while (uVar16 != 0);
            }
          }
          else {
            iVar12 = memcmp(*(void **)(piVar14 + 6),pcVar13,*(size_t *)(piVar14 + 4));
            bVar11 = iVar12 == 0;
          }
          goto LAB_005de83c;
        }
      }
    }
LAB_005de838:
    bVar11 = false;
  }
LAB_005de83c:
  uVar16 = param_1[0x4f];
  if (uVar16 != 0) {
    uVar20 = uVar16 - 1;
    if ((uVar16 & uVar20) == 0) {
      uVar15 = (uint)uVar16 - 1 & uVar27;
    }
    else {
      uVar15 = uVar27;
      if (uVar16 <= uVar27) {
        uVar4 = (uint)uVar16 & 0xff;
        uVar6 = 0;
        if ((uVar16 & 0xff) != 0) {
          uVar6 = uVar25 / uVar4;
        }
        uVar15 = (ulong)(uVar25 - uVar6 * uVar4);
      }
    }
    plVar18 = *(long **)(param_1[0x4e] + uVar15 * 8);
    if ((plVar18 != (long *)0x0) && (plVar18 = (long *)*plVar18, plVar18 != (long *)0x0)) {
      if ((uVar16 & uVar20) == 0) {
        do {
          if (plVar18[1] == uVar27) {
            if (*(byte *)(plVar18 + 2) == uVar25) goto LAB_005de900;
          }
          else if ((plVar18[1] & uVar20) != uVar15) break;
          plVar18 = (long *)*plVar18;
        } while (plVar18 != (long *)0x0);
      }
      else {
        do {
          uVar20 = plVar18[1];
          if (uVar20 == uVar27) {
            if (*(byte *)(plVar18 + 2) == uVar25) goto LAB_005de900;
          }
          else {
            if (uVar16 <= uVar20) {
              uVar19 = 0;
              if (uVar16 != 0) {
                uVar19 = uVar20 / uVar16;
              }
              uVar20 = uVar20 - uVar19 * uVar16;
            }
            if (uVar20 != uVar15) break;
          }
          plVar18 = (long *)*plVar18;
        } while (plVar18 != (long *)0x0);
      }
    }
  }
  goto LAB_005dea6c;
LAB_005de5c8:
  uVar16 = param_1[0x5e];
  if (uVar16 != 0) {
    uVar20 = uVar16 - 1;
    if ((uVar16 & uVar20) == 0) {
      uVar15 = (uint)uVar16 - 1 & uVar27;
    }
    else {
      uVar15 = uVar27;
      if (uVar16 <= uVar27) {
        uVar1 = uVar4 >> 8 & 0xff;
        uVar4 = (uint)uVar16 & 0xff;
        uVar7 = 0;
        if ((uVar16 & 0xff) != 0) {
          uVar7 = uVar1 / uVar4;
        }
        uVar15 = (ulong)(uVar1 - uVar7 * uVar4);
      }
    }
    plVar22 = *(long **)(param_1[0x5d] + uVar15 * 8);
    if ((plVar22 != (long *)0x0) && (plVar22 = (long *)*plVar22, plVar22 != (long *)0x0)) {
      if ((uVar16 & uVar20) == 0) {
        do {
          if (plVar22[1] == uVar27) {
            if ((uint)*(byte *)(plVar22 + 2) == (uVar6 & 0xff)) goto LAB_005de9f0;
          }
          else if ((plVar22[1] & uVar20) != uVar15) break;
          plVar22 = (long *)*plVar22;
        } while (plVar22 != (long *)0x0);
      }
      else {
        do {
          uVar20 = plVar22[1];
          if (uVar20 == uVar27) {
            if ((uint)*(byte *)(plVar22 + 2) == (uVar6 & 0xff)) goto LAB_005de9f0;
          }
          else {
            if (uVar16 <= uVar20) {
              uVar19 = 0;
              if (uVar16 != 0) {
                uVar19 = uVar20 / uVar16;
              }
              uVar20 = uVar20 - uVar19 * uVar16;
            }
            if (uVar20 != uVar15) break;
          }
          plVar22 = (long *)*plVar22;
        } while (plVar22 != (long *)0x0);
      }
    }
  }
  goto LAB_005de6a4;
LAB_005de9f0:
  if ((!bVar10) &&
     (((*piVar14 != 5 || (uVar16 = FUN_0037ec18(piVar14 + 2,plVar18 + 3), (uVar16 & 1) == 0)) ||
      (lVar26 = FUN_005d707c(param_1 + 0x62,local_6c), lVar26 == 0)))) goto LAB_005deab0;
  goto LAB_005de6a8;
LAB_005dea3c:
  if ((bool)bVar11 != false) goto LAB_005deab0;
  if (*piVar14 == 5) {
    bVar11 = FUN_0037ec18(piVar14 + 2,plVar18 + 3,param_3,param_4);
  }
  else {
    bVar11 = 0;
  }
  goto LAB_005dea6c;
LAB_005de900:
  uVar16 = param_1[0x5e];
  if (uVar16 != 0) {
    uVar20 = uVar16 - 1;
    if ((uVar16 & uVar20) == 0) {
      uVar15 = (uint)uVar16 - 1 & uVar27;
    }
    else {
      uVar15 = uVar27;
      if (uVar16 <= uVar27) {
        uVar4 = (uint)uVar16 & 0xff;
        uVar6 = 0;
        if ((uVar16 & 0xff) != 0) {
          uVar6 = uVar25 / uVar4;
        }
        uVar15 = (ulong)(uVar25 - uVar6 * uVar4);
      }
    }
    plVar22 = *(long **)(param_1[0x5d] + uVar15 * 8);
    if ((plVar22 != (long *)0x0) && (plVar22 = (long *)*plVar22, plVar22 != (long *)0x0)) {
      if ((uVar16 & uVar20) == 0) {
        do {
          if (plVar22[1] == uVar27) {
            if (*(byte *)(plVar22 + 2) == uVar25) goto LAB_005dea3c;
          }
          else if ((plVar22[1] & uVar20) != uVar15) break;
          plVar22 = (long *)*plVar22;
        } while (plVar22 != (long *)0x0);
      }
      else {
        do {
          uVar20 = plVar22[1];
          if (uVar20 == uVar27) {
            if (*(byte *)(plVar22 + 2) == uVar25) goto LAB_005dea3c;
          }
          else {
            if (uVar16 <= uVar20) {
              uVar19 = 0;
              if (uVar16 != 0) {
                uVar19 = uVar20 / uVar16;
              }
              uVar20 = uVar20 - uVar19 * uVar16;
            }
            if (uVar20 != uVar15) break;
          }
          plVar22 = (long *)*plVar22;
        } while (plVar22 != (long *)0x0);
      }
    }
  }
LAB_005dea6c:
  if (((bVar11 & 1) == 0) && (3 < *piVar14 - 1U)) {
    local_88[1] = 0;
    local_78 = (void *)0x0;
    local_88[0] = 0;
                    /* try { // try from 005dea8c to 005dea97 has its CatchHandler @ 005deae0 */
    FUN_005db858(param_1,uVar27,param_3,param_4,*param_2,local_88);
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
  }
LAB_005deab0:
  if (*(long *)(lVar9 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

