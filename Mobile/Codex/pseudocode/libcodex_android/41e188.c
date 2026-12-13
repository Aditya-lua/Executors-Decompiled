// function: FUN_0041e188
// address: 0x41e188
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0041e188(byte *param_1,ulong param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  char *pcVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  byte *pbVar17;
  long lVar18;
  ulong uVar19;
  byte *pbVar20;
  long lVar21;
  byte *pbVar22;
  uint uVar23;
  undefined8 uVar24;
  byte *local_88;
  int local_80;
  int local_78;
  int local_74;
  byte *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar19 = 0;
  lVar18 = *(long *)(param_1 + 0x48);
  bVar3 = *(byte *)(lVar18 + 0x45);
  if (bVar3 < 2) {
    if (bVar3 == 0) {
      FUN_0041eccc(param_1);
      uVar19 = 0;
    }
    else if (bVar3 == 1) {
      uVar19 = 0;
      bVar7 = *(long *)(lVar18 + 0x20) != 0;
      if ((*(long *)(lVar18 + 0x20) != 0) && (param_2 != 0)) {
        uVar19 = 0;
        do {
          lVar9 = FUN_0041f214(lVar18);
          uVar19 = lVar9 + uVar19;
          bVar7 = *(long *)(lVar18 + 0x20) != 0;
          if (*(long *)(lVar18 + 0x20) == 0) break;
        } while (uVar19 < param_2);
      }
      if (!bVar7) {
        uVar24 = *(undefined8 *)(lVar18 + 0x30);
        *(undefined8 *)(lVar18 + 0x30) = 0;
        *(undefined1 *)(lVar18 + 0x45) = 2;
        *(undefined8 *)(lVar18 + 0x20) = uVar24;
      }
    }
  }
  else if (bVar3 == 4) {
    if (DAT_00882548 == '\0') {
      lVar9 = *(long *)(lVar18 + 0x68);
      uVar19 = 0;
      if ((lVar9 != 0) && (param_2 != 0)) {
        uVar19 = 0;
        do {
          lVar9 = FUN_00421b98(lVar9);
          iVar8 = FUN_0041fc90(param_1,*(undefined8 *)(lVar18 + 0x68));
          *(long *)(lVar18 + 0x68) = lVar9;
          uVar19 = uVar19 + (long)(iVar8 << 4);
          if (lVar9 == 0) break;
        } while (uVar19 < param_2);
      }
      lVar21 = *(long *)(lVar18 + 0x4b8);
      if ((lVar21 != 0) && (uVar19 < param_2)) {
        do {
          lVar21 = FUN_00421b98(lVar21);
          iVar8 = FUN_0041fc90(param_1,*(undefined8 *)(lVar18 + 0x4b8));
          *(long *)(lVar18 + 0x4b8) = lVar21;
          uVar19 = uVar19 + (long)(iVar8 << 4);
          if (lVar21 == 0) break;
        } while (uVar19 < param_2);
        lVar9 = *(long *)(lVar18 + 0x68);
      }
      if (lVar21 == 0 && lVar9 == 0) {
LAB_0041e630:
        **(byte **)(lVar18 + 0x70) =
             **(byte **)(lVar18 + 0x70) & 0xf8 | *(byte *)(lVar18 + 0x44) & 3;
        uVar2 = *(uint *)(*(long *)(param_1 + 0x48) + 0x48);
        uVar23 = uVar2 + 3;
        if (-1 < (int)uVar2) {
          uVar23 = uVar2;
        }
        if ((0x40 < (int)uVar2) &&
           (*(uint *)(*(long *)(param_1 + 0x48) + 0x4c) < (uint)((int)uVar23 >> 2))) {
          local_88 = (byte *)CONCAT44(local_88._4_4_,uVar2 >> 1);
          FUN_0041b884(param_1,&LAB_00420260,&local_88);
        }
        *(undefined1 *)(lVar18 + 0x45) = 0;
        if ((DAT_008824f8 != '\0') && (*(code **)(lVar18 + 0x720) != (code *)0x0)) {
          (**(code **)(lVar18 + 0x720))(*(undefined8 *)(lVar18 + 0x70));
        }
      }
    }
    else {
      uVar19 = 0;
      if (param_2 != 0) {
        do {
          lVar9 = *(long *)(lVar18 + 0x68);
          if (lVar9 == 0) {
            lVar9 = *(long *)(lVar18 + 0x4b8);
            if (lVar9 == 0) {
              iVar8 = *(int *)(lVar18 + 0x3840);
              if (7 < iVar8) goto LAB_0041e630;
              lVar21 = lVar18 + 0x2dc0 + (long)iVar8 * 0x150;
              lVar9 = *(long *)(lVar21 + 0x148);
              if (lVar9 == 0) {
                *(int *)(lVar18 + 0x3840) = iVar8 + 1;
              }
              else if (iVar8 == -6) {
                do {
                  lVar9 = FUN_00421b98(lVar9);
                  iVar8 = FUN_0041fc90(param_1,*(undefined8 *)(lVar21 + 0x148));
                  *(long *)(lVar21 + 0x148) = lVar9;
                  uVar19 = uVar19 + (long)(iVar8 << 4);
                  if (lVar9 == 0) break;
                } while (uVar19 < param_2);
              }
              else if (iVar8 == 5) {
                do {
                  lVar9 = FUN_00421b98(lVar9);
                  uVar24 = *(undefined8 *)(lVar21 + 0x148);
                  FUN_00421b38(uVar24,&local_88,&local_70,&local_74,&local_78);
                  pbVar20 = local_88;
                  if (local_88 != local_70) {
                    bVar3 = *(byte *)(*(long *)(param_1 + 0x48) + 0x44);
                    do {
                      if (pbVar20[1] != 0) {
                        if ((byte)((*pbVar20 ^ 3) & (bVar3 ^ 3)) == 0) {
                          if (DAT_00882548 == '\0') {
                            FUN_0041f170(param_1,pbVar20,uVar24);
                          }
                          else {
                            FUN_00416bbc(param_1,pbVar20,uVar24);
                          }
                          local_74 = local_74 + -1;
                          if (local_74 == 0) {
                            iVar8 = 0;
                            if (local_78 != 0) {
                              iVar8 = ((int)pbVar20 - (int)local_88) / local_78;
                            }
                            iVar8 = iVar8 + 1;
                            goto LAB_0041e524;
                          }
                        }
                        else {
                          *pbVar20 = *pbVar20 & 0xf8 | bVar3 & 3;
                        }
                      }
                      pbVar20 = pbVar20 + local_78;
                    } while (pbVar20 != local_70);
                  }
                  iVar8 = 0;
                  if (local_78 != 0) {
                    iVar8 = ((int)pbVar20 - (int)local_88) / local_78;
                  }
LAB_0041e524:
                  *(long *)(lVar21 + 0x148) = lVar9;
                  uVar19 = uVar19 + (long)(iVar8 << 4);
                } while ((lVar9 != 0) && (uVar19 < param_2));
              }
              else {
                do {
                  lVar9 = FUN_00421b98(lVar9);
                  *(long *)(lVar21 + 0x148) = lVar9;
                } while (lVar9 != 0);
              }
            }
            else {
              do {
                lVar9 = FUN_00421b98(lVar9);
                iVar8 = FUN_0041fc90(param_1,*(undefined8 *)(lVar18 + 0x4b8));
                *(long *)(lVar18 + 0x4b8) = lVar9;
                uVar19 = uVar19 + (long)(iVar8 << 4);
                if (lVar9 == 0) break;
              } while (uVar19 < param_2);
            }
          }
          else {
            do {
              lVar9 = FUN_00421b98(lVar9);
              iVar8 = FUN_0041fc90(param_1,*(undefined8 *)(lVar18 + 0x68));
              *(long *)(lVar18 + 0x68) = lVar9;
              uVar19 = uVar19 + (long)(iVar8 << 4);
              if (lVar9 == 0) break;
            } while (uVar19 < param_2);
          }
        } while (uVar19 < param_2);
      }
    }
  }
  else if (bVar3 == 3) {
    uVar24 = FUN_00422b84();
    *(undefined8 *)(lVar18 + 0x5578) = uVar24;
    *(undefined8 *)(lVar18 + 0x5558) = *(undefined8 *)(lVar18 + 8);
    lVar18 = *(long *)(param_1 + 0x48);
    pbVar20 = *(byte **)(lVar18 + 0x1d8);
    if (pbVar20 == (byte *)(lVar18 + 0x1c0)) {
      lVar9 = 0;
    }
    else {
      lVar9 = 0;
      do {
        if ((*pbVar20 & 7) == 0) {
          iVar8 = *(int *)((long)*(undefined8 **)(pbVar20 + 8) + 0xc);
          if (((4 < iVar8) && (iVar8 != 0x7f)) &&
             ((*(byte *)**(undefined8 **)(pbVar20 + 8) & 3) != 0)) {
            FUN_0041ee98(lVar18);
          }
        }
        pbVar20 = *(byte **)(pbVar20 + 0x18);
        lVar9 = lVar9 + 0x28;
      } while (pbVar20 != (byte *)(lVar18 + 0x1c0));
    }
    if (*(long *)(lVar18 + 0x20) == 0) {
      lVar21 = 0;
      *(undefined8 *)(lVar18 + 0x20) = *(undefined8 *)(lVar18 + 0x28);
      *(undefined8 *)(lVar18 + 0x28) = 0;
      bVar3 = *param_1;
    }
    else {
      lVar21 = 0;
      do {
        lVar10 = FUN_0041f214(lVar18);
        lVar21 = lVar10 + lVar21;
      } while (*(long *)(lVar18 + 0x20) != 0);
      *(undefined8 *)(lVar18 + 0x20) = *(undefined8 *)(lVar18 + 0x28);
      *(undefined8 *)(lVar18 + 0x28) = 0;
      bVar3 = *param_1;
    }
    if ((bVar3 & 3) != 0) {
      FUN_0041ee98(lVar18,param_1);
    }
    lVar21 = lVar21 + lVar9;
    FUN_0041ff90(lVar18);
    lVar9 = 0x909;
    do {
      pbVar20 = *(byte **)(lVar18 + lVar9 * 8);
      if ((pbVar20 != (byte *)0x0) && ((*pbVar20 & 3) != 0)) {
        FUN_0041ee98(lVar18);
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x989);
    FUN_00420120(lVar18);
    lVar9 = 0xa0d;
    do {
      pbVar20 = *(byte **)(lVar18 + lVar9 * 8);
      if ((pbVar20 != (byte *)0x0) && ((*pbVar20 & 3) != 0)) {
        FUN_0041ee98(lVar18);
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0xa8f);
    if ((*(byte **)(lVar18 + 0x5478) != (byte *)0x0) && ((**(byte **)(lVar18 + 0x5478) & 3) != 0)) {
      FUN_0041ee98(lVar18);
    }
    if ((*(byte **)(lVar18 + 0x5480) != (byte *)0x0) && ((**(byte **)(lVar18 + 0x5480) & 3) != 0)) {
      FUN_0041ee98(lVar18);
    }
    if (*(long *)(lVar18 + 0x20) == 0) {
      lVar10 = *(long *)(lVar18 + 0x30);
      lVar9 = 0;
      *(undefined8 *)(lVar18 + 0x30) = 0;
      *(long *)(lVar18 + 0x20) = lVar10;
    }
    else {
      lVar9 = 0;
      do {
        lVar10 = FUN_0041f214(lVar18);
        lVar9 = lVar10 + lVar9;
      } while (*(long *)(lVar18 + 0x20) != 0);
      lVar10 = *(long *)(lVar18 + 0x30);
      lVar21 = lVar21 + lVar9;
      lVar9 = 0;
      *(undefined8 *)(lVar18 + 0x30) = 0;
      *(long *)(lVar18 + 0x20) = lVar10;
    }
    while (lVar10 != 0) {
      lVar10 = FUN_0041f214(lVar18);
      lVar9 = lVar10 + lVar9;
      lVar10 = *(long *)(lVar18 + 0x20);
    }
    lVar21 = lVar21 + lVar9;
    if (((char)DAT_008824b8 != '\0') && (*(code **)(lVar18 + 0x4c60) != (code *)0x0)) {
      iVar8 = (**(code **)(lVar18 + 0x4c60))(*(undefined8 *)(lVar18 + 0x70),FUN_004201ec);
      while (iVar8 != 0) {
        if (*(long *)(lVar18 + 0x20) == 0) {
          lVar9 = 0;
        }
        else {
          lVar9 = 0;
          do {
            lVar10 = FUN_0041f214(lVar18);
            lVar9 = lVar10 + lVar9;
          } while (*(long *)(lVar18 + 0x20) != 0);
        }
        lVar21 = lVar9 + lVar21;
        iVar8 = (**(code **)(lVar18 + 0x4c60))(*(undefined8 *)(lVar18 + 0x70),FUN_004201ec);
      }
    }
    pbVar20 = *(byte **)(lVar18 + 0x28);
    if (pbVar20 == (byte *)0x0) {
      lVar9 = 0;
    }
    else {
      lVar9 = 0;
      do {
        if (*(long *)(pbVar20 + 0x18) == DAT_00881248) {
          iVar14 = 0;
          iVar8 = *(int *)(pbVar20 + 8);
        }
        else {
          iVar14 = 1 << (ulong)(pbVar20[7] & 0x1f);
          iVar8 = *(int *)(pbVar20 + 8);
        }
        lVar10 = (long)iVar8;
        lVar15 = lVar10 * 0x10;
        if (iVar8 != 0) {
          lVar16 = lVar15;
          do {
            lVar10 = lVar10 + -1;
            lVar1 = *(long *)(pbVar20 + 0x20) + lVar16;
            if ((4 < *(int *)(lVar1 + -4)) && (*(int *)(lVar1 + -4) != 0x7f)) {
              pbVar17 = *(byte **)(lVar1 + -0x10);
              if (pbVar17[1] == 5) {
                *pbVar17 = *pbVar17 & 0xf8 | 4;
              }
              else if ((*pbVar17 & 3) != 0) {
                *(undefined4 *)(lVar1 + -4) = 0;
              }
            }
            lVar16 = lVar16 + -0x10;
          } while ((int)lVar10 != 0);
        }
        iVar8 = 0;
        lVar9 = lVar9 + lVar15 + (long)iVar14 * 0x20 + 0x30;
        lVar10 = (ulong)(uint)~(-1 << (ulong)(pbVar20[7] & 0x1f)) << 5;
        do {
          puVar12 = (undefined8 *)(*(long *)(pbVar20 + 0x18) + lVar10);
          iVar14 = *(int *)((long)puVar12 + 0xc);
          if (iVar14 != 0) {
            uVar23 = *(uint *)((long)puVar12 + 0x1c);
            if ((uVar23 & 0xf) < 5) {
LAB_0041ea3c:
              if ((4 < iVar14) && (iVar14 != 0x7f)) {
                pbVar17 = (byte *)*puVar12;
                if (pbVar17[1] == 5) {
                  *pbVar17 = *pbVar17 & 0xf8 | 4;
                }
                else if ((*pbVar17 & 3) != 0) {
                  uVar23 = *(uint *)((long)puVar12 + 0x1c);
                  *(undefined4 *)((long)puVar12 + 0xc) = 0;
                  if ((uVar23 & 0xf) < 5) goto LAB_0041e9d4;
                  goto LAB_0041ea7c;
                }
              }
              iVar8 = iVar8 + 1;
            }
            else {
              pbVar17 = *(byte **)(*(long *)(pbVar20 + 0x18) + lVar10 + 0x10);
              if (pbVar17[1] == 5) {
                *pbVar17 = *pbVar17 & 0xf8 | 4;
                iVar14 = *(int *)((long)puVar12 + 0xc);
                goto LAB_0041ea3c;
              }
              if ((*pbVar17 & 3) == 0) goto LAB_0041ea3c;
              *(undefined4 *)((long)puVar12 + 0xc) = 0;
LAB_0041ea7c:
              *(uint *)((long)puVar12 + 0x1c) = uVar23 & 0xfffffff0 | 0xd;
            }
          }
LAB_0041e9d4:
          bVar7 = lVar10 != 0;
          lVar10 = lVar10 + -0x20;
        } while (bVar7);
        bVar3 = pbVar20[4];
        if ((bVar3 >> 1 & 1) != 0) {
          uVar19 = 0;
          uVar23 = 0;
          lVar10 = -0x10;
          do {
            puVar12 = (undefined8 *)
                      FUN_00424344(pbVar20,*(undefined8 *)
                                            (*(long *)(param_1 + 0x48) + uVar19 * 8 + 0x398));
            lVar15 = *(long *)(pbVar20 + 0x20);
            uVar24 = *puVar12;
            ((undefined8 *)(lVar15 + lVar10))[1] = puVar12[1];
            *(undefined8 *)(lVar15 + lVar10) = uVar24;
            if ((uVar19 < 8) && (*(int *)((long)puVar12 + 0xc) == 0)) {
              uVar23 = uVar23 | 1 << (ulong)((uint)uVar19 & 0x1f);
            }
            uVar19 = uVar19 + 1;
            lVar10 = lVar10 + -0x10;
          } while (uVar19 != 0x15);
          bVar3 = pbVar20[4];
          pbVar20[6] = (byte)uVar23;
        }
        if (((bVar3 == 0) && (lVar10 = *(long *)(pbVar20 + 0x10), lVar10 != 0)) &&
           ((*(byte *)(lVar10 + 6) >> 2 & 1) == 0)) {
          if ((*(byte *)(lVar10 + 4) >> 1 & 1) == 0) {
            plVar11 = (long *)FUN_00426470(lVar10,2,*(undefined8 *)
                                                     (*(long *)(param_1 + 0x48) + 0x3a8));
            if (plVar11 == (long *)0x0) goto LAB_0041e8b4;
            iVar14 = *(int *)((long)plVar11 + 0xc);
          }
          else {
            plVar11 = (long *)(*(long *)(lVar10 + 0x20) + -0x30);
            iVar14 = *(int *)(*(long *)(lVar10 + 0x20) + -0x24);
          }
          if ((iVar14 == 5) &&
             (pcVar13 = strchr((char *)(*plVar11 + 0x18),0x73), pcVar13 != (char *)0x0)) {
            iVar4 = 3 << (ulong)(pbVar20[7] & 0x1f);
            iVar14 = iVar4 + 7;
            if (-1 < iVar4) {
              iVar14 = iVar4;
            }
            if (iVar8 < iVar14 >> 3) {
              local_88 = pbVar20;
              local_80 = iVar8;
              FUN_0041b884(param_1,&LAB_00420250,&local_88);
            }
          }
        }
LAB_0041e8b4:
        pbVar20 = *(byte **)(pbVar20 + 0x28);
      } while (pbVar20 != (byte *)0x0);
    }
    *(undefined8 *)(lVar18 + 0x28) = 0;
    pbVar17 = *(byte **)(*(long *)(param_1 + 0x48) + 0x1d8);
    pbVar20 = (byte *)(*(long *)(param_1 + 0x48) + 0x1c0);
    if (pbVar17 == pbVar20) {
      lVar10 = 0;
    }
    else {
      lVar10 = 0;
      do {
        while (pbVar17[3] == 0) {
          pbVar22 = *(byte **)(pbVar17 + 0x18);
          FUN_0041dc74(param_1,pbVar17,(*pbVar17 & 3) != 0);
          lVar10 = lVar10 + 0x28;
          pbVar17 = pbVar22;
          if (pbVar22 == pbVar20) goto LAB_0041ec0c;
        }
        pbVar17[3] = 0;
        pbVar22 = pbVar17 + 0x18;
        lVar10 = lVar10 + 0x28;
        pbVar17 = *(byte **)pbVar22;
      } while (*(byte **)pbVar22 != pbVar20);
    }
LAB_0041ec0c:
    cVar6 = DAT_00882548;
    *(byte *)(lVar18 + 0x44) = *(byte *)(lVar18 + 0x44) ^ 3;
    *(undefined8 *)(lVar18 + 0x68) = *(undefined8 *)(lVar18 + 0x328);
    *(undefined8 *)(lVar18 + 0x4b8) = *(undefined8 *)(lVar18 + 0x4b0);
    if (cVar6 != '\0') {
      *(undefined4 *)(lVar18 + 0x3840) = 0;
      *(undefined8 *)(lVar18 + 0x2f08) = *(undefined8 *)(lVar18 + 0x2f00);
      *(undefined8 *)(lVar18 + 0x3058) = *(undefined8 *)(lVar18 + 0x3050);
      *(undefined8 *)(lVar18 + 0x31a8) = *(undefined8 *)(lVar18 + 0x31a0);
      *(undefined8 *)(lVar18 + 0x32f8) = *(undefined8 *)(lVar18 + 0x32f0);
      *(undefined8 *)(lVar18 + 0x3448) = *(undefined8 *)(lVar18 + 0x3440);
      *(undefined8 *)(lVar18 + 0x3598) = *(undefined8 *)(lVar18 + 0x3590);
      *(undefined8 *)(lVar18 + 0x36e8) = *(undefined8 *)(lVar18 + 0x36e0);
      *(undefined8 *)(lVar18 + 0x3838) = *(undefined8 *)(lVar18 + 0x3830);
    }
    *(undefined1 *)(lVar18 + 0x45) = 4;
    uVar19 = lVar9 + lVar21 + lVar10;
  }
  else if (bVar3 == 2) {
    uVar19 = 0;
    bVar7 = *(long *)(lVar18 + 0x20) != 0;
    if ((*(long *)(lVar18 + 0x20) != 0) && (param_2 != 0)) {
      uVar19 = 0;
      do {
        lVar9 = FUN_0041f214(lVar18);
        uVar19 = lVar9 + uVar19;
        bVar7 = *(long *)(lVar18 + 0x20) != 0;
        if (*(long *)(lVar18 + 0x20) == 0) break;
      } while (uVar19 < param_2);
    }
    if (!bVar7) {
      *(undefined1 *)(lVar18 + 0x45) = 3;
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar19;
}

