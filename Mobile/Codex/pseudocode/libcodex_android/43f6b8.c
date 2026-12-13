// function: FUN_0043f6b8
// address: 0x43f6b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0043f6b8(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  uint uVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  
  bVar11 = *param_1;
  uVar3 = (ulong)(bVar11 >> 1);
  if ((bVar11 & 1) != 0) {
    uVar3 = *(ulong *)(param_1 + 8);
  }
  if (uVar3 != 0) {
    pbVar8 = *(byte **)(param_1 + 0x10);
    if ((bVar11 & 1) == 0) {
      pbVar8 = param_1 + 1;
    }
    pvVar5 = memchr(pbVar8,0x5c,uVar3);
    if (pvVar5 == (void *)0x0) {
      return 1;
    }
    if ((long)pvVar5 - (long)pbVar8 == -1) {
      return 1;
    }
    uVar14 = 0;
    uVar7 = 0;
    pbVar8 = param_1 + 1;
    do {
      pbVar10 = *(byte **)(param_1 + 0x10);
      pbVar2 = pbVar8;
      if ((*param_1 & 1) != 0) {
        pbVar2 = pbVar10;
      }
      if (pbVar2[uVar7] == 0x5c) {
        if (uVar7 + 1 == uVar3) {
          return 0;
        }
        pbVar2 = pbVar8;
        if ((*param_1 & 1) != 0) {
          pbVar2 = pbVar10;
        }
        bVar11 = pbVar2[uVar7 + 1];
        uVar9 = uVar7 + 2;
        uVar12 = (uint)bVar11;
        if (bVar11 < 0x75) {
          if (uVar12 == 10) {
            pbVar2 = pbVar8;
            if ((*param_1 & 1) != 0) {
              pbVar2 = pbVar10;
            }
            pbVar2[uVar14] = 10;
            uVar7 = uVar9;
            uVar14 = uVar14 + 1;
          }
          else if (uVar12 == 0xd) {
            pbVar2 = pbVar8;
            if ((*param_1 & 1) != 0) {
              pbVar2 = pbVar10;
            }
            pbVar2[uVar14] = 10;
            if (uVar9 < uVar3) {
              pbVar2 = pbVar8;
              if ((*param_1 & 1) != 0) {
                pbVar2 = *(byte **)(param_1 + 0x10);
              }
              uVar7 = uVar7 + 3;
              if (pbVar2[uVar9] != 10) {
                uVar7 = uVar9;
              }
              uVar14 = uVar14 + 1;
            }
            else {
              uVar7 = uVar9;
              uVar14 = uVar14 + 1;
            }
          }
          else {
            if (bVar11 == 0) {
              return 0;
            }
LAB_0043f960:
            uVar13 = uVar12 - 0x30;
            if (uVar13 < 10) {
              if (uVar9 == uVar3) {
                uVar9 = uVar3;
              }
              else {
                pbVar2 = pbVar8;
                if ((*param_1 & 1) != 0) {
                  pbVar2 = pbVar10;
                }
                if (pbVar2[uVar9] - 0x30 < 10) {
                  pbVar1 = pbVar2 + uVar9;
                  uVar9 = uVar7 + 3;
                  uVar13 = ((uint)*pbVar1 + uVar13 * 10) - 0x30;
                  if ((uVar9 != uVar3) && (pbVar2[uVar9] - 0x30 < 10)) {
                    uVar13 = ((uint)pbVar2[uVar9] + uVar13 * 10) - 0x30;
                    uVar9 = uVar7 + 4;
                  }
                }
                if (0xff < uVar13) {
                  return 0;
                }
              }
              pbVar2 = pbVar8;
              if ((*param_1 & 1) != 0) {
                pbVar2 = pbVar10;
              }
              pbVar2[uVar14] = (byte)uVar13;
              uVar7 = uVar9;
              uVar14 = uVar14 + 1;
            }
            else {
              if (bVar11 < 0x6e) {
                if (uVar12 == 0x61) {
                  bVar11 = 7;
                }
                else if (uVar12 == 0x62) {
                  bVar11 = 8;
                }
                else if (uVar12 == 0x66) {
                  bVar11 = 0xc;
                }
              }
              else if (uVar12 == 0x73 || bVar11 < 0x73) {
                if (bVar11 == 0x6e) {
                  bVar11 = 10;
                }
                else if (bVar11 == 0x72) {
                  bVar11 = 0xd;
                }
              }
              else if (bVar11 == 0x74) {
                bVar11 = 9;
              }
              else if (bVar11 == 0x76) {
                bVar11 = 0xb;
              }
              pbVar2 = pbVar8;
              if ((*param_1 & 1) != 0) {
                pbVar2 = pbVar10;
              }
              pbVar2[uVar14] = bVar11;
              uVar7 = uVar9;
              uVar14 = uVar14 + 1;
            }
          }
        }
        else if (bVar11 == 0x75) {
          if (uVar3 < uVar7 + 5) {
            return 0;
          }
          pbVar2 = pbVar8;
          if ((*param_1 & 1) != 0) {
            pbVar2 = pbVar10;
          }
          if (pbVar2[uVar9] != 0x7b) {
            return 0;
          }
          uVar9 = uVar7 + 3;
          pbVar2 = pbVar8;
          if ((*param_1 & 1) != 0) {
            pbVar2 = pbVar10;
          }
          if (pbVar2[uVar9] == 0x7d) {
            return 0;
          }
          pbVar2 = pbVar8;
          if ((*param_1 & 1) != 0) {
            pbVar2 = pbVar10;
          }
          if (uVar9 == uVar3) {
            return 0;
          }
          bVar11 = pbVar2[uVar9];
          if (bVar11 == 0x7d) {
            uVar12 = 0;
          }
          else {
            uVar12 = bVar11 - 0x30;
            if ((9 < uVar12) && (5 < (bVar11 | 0x20) - 0x61)) {
              return 0;
            }
            uVar9 = uVar7 + 4;
            if (9 < uVar12) {
              uVar12 = (bVar11 | 0x20) - 0x57;
            }
            if (uVar9 == uVar3) {
              return 0;
            }
            bVar11 = pbVar2[uVar9];
            if (bVar11 != 0x7d) {
              uVar13 = bVar11 - 0x30;
              if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                return 0;
              }
              uVar9 = uVar7 + 5;
              if (9 < uVar13) {
                uVar13 = (bVar11 | 0x20) - 0x57;
              }
              if (uVar9 == uVar3) {
                return 0;
              }
              bVar11 = pbVar2[uVar9];
              uVar12 = uVar13 + uVar12 * 0x10;
              if (bVar11 != 0x7d) {
                uVar13 = bVar11 - 0x30;
                if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                  return 0;
                }
                uVar9 = uVar7 + 6;
                if (9 < uVar13) {
                  uVar13 = (bVar11 | 0x20) - 0x57;
                }
                if (uVar9 == uVar3) {
                  return 0;
                }
                bVar11 = pbVar2[uVar9];
                uVar12 = uVar13 + uVar12 * 0x10;
                if (bVar11 != 0x7d) {
                  uVar13 = bVar11 - 0x30;
                  if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                    return 0;
                  }
                  uVar9 = uVar7 + 7;
                  if (9 < uVar13) {
                    uVar13 = (bVar11 | 0x20) - 0x57;
                  }
                  if (uVar9 == uVar3) {
                    return 0;
                  }
                  bVar11 = pbVar2[uVar9];
                  uVar12 = uVar13 + uVar12 * 0x10;
                  if (bVar11 != 0x7d) {
                    uVar13 = bVar11 - 0x30;
                    if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                      return 0;
                    }
                    uVar9 = uVar7 + 8;
                    if (9 < uVar13) {
                      uVar13 = (bVar11 | 0x20) - 0x57;
                    }
                    if (uVar9 == uVar3) {
                      return 0;
                    }
                    bVar11 = pbVar2[uVar9];
                    uVar12 = uVar13 + uVar12 * 0x10;
                    if (bVar11 != 0x7d) {
                      uVar13 = bVar11 - 0x30;
                      if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                        return 0;
                      }
                      uVar9 = uVar7 + 9;
                      if (9 < uVar13) {
                        uVar13 = (bVar11 | 0x20) - 0x57;
                      }
                      if (uVar9 == uVar3) {
                        return 0;
                      }
                      bVar11 = pbVar2[uVar9];
                      uVar12 = uVar13 + uVar12 * 0x10;
                      if (bVar11 != 0x7d) {
                        uVar13 = bVar11 - 0x30;
                        if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                          return 0;
                        }
                        uVar9 = uVar7 + 10;
                        if (9 < uVar13) {
                          uVar13 = (bVar11 | 0x20) - 0x57;
                        }
                        if (uVar9 == uVar3) {
                          return 0;
                        }
                        bVar11 = pbVar2[uVar9];
                        uVar12 = uVar13 + uVar12 * 0x10;
                        if (bVar11 != 0x7d) {
                          uVar13 = bVar11 - 0x30;
                          if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                            return 0;
                          }
                          uVar9 = uVar7 + 0xb;
                          if (9 < uVar13) {
                            uVar13 = (bVar11 | 0x20) - 0x57;
                          }
                          if (uVar9 == uVar3) {
                            return 0;
                          }
                          bVar11 = pbVar2[uVar9];
                          uVar12 = uVar13 + uVar12 * 0x10;
                          if (bVar11 != 0x7d) {
                            uVar13 = bVar11 - 0x30;
                            if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                              return 0;
                            }
                            uVar9 = uVar7 + 0xc;
                            if (9 < uVar13) {
                              uVar13 = (bVar11 | 0x20) - 0x57;
                            }
                            if (uVar9 == uVar3) {
                              return 0;
                            }
                            bVar11 = pbVar2[uVar9];
                            uVar12 = uVar13 + uVar12 * 0x10;
                            if (bVar11 != 0x7d) {
                              uVar13 = bVar11 - 0x30;
                              if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                                return 0;
                              }
                              uVar9 = uVar7 + 0xd;
                              if (9 < uVar13) {
                                uVar13 = (bVar11 | 0x20) - 0x57;
                              }
                              if (uVar9 == uVar3) {
                                return 0;
                              }
                              bVar11 = pbVar2[uVar9];
                              uVar12 = uVar13 + uVar12 * 0x10;
                              if (bVar11 != 0x7d) {
                                uVar13 = bVar11 - 0x30;
                                if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                                  return 0;
                                }
                                uVar9 = uVar7 + 0xe;
                                if (9 < uVar13) {
                                  uVar13 = (bVar11 | 0x20) - 0x57;
                                }
                                if (uVar9 == uVar3) {
                                  return 0;
                                }
                                bVar11 = pbVar2[uVar9];
                                uVar12 = uVar13 + uVar12 * 0x10;
                                if (bVar11 != 0x7d) {
                                  uVar13 = bVar11 - 0x30;
                                  if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                                    return 0;
                                  }
                                  uVar9 = uVar7 + 0xf;
                                  if (9 < uVar13) {
                                    uVar13 = (bVar11 | 0x20) - 0x57;
                                  }
                                  if (uVar9 == uVar3) {
                                    return 0;
                                  }
                                  bVar11 = pbVar2[uVar9];
                                  uVar12 = uVar13 + uVar12 * 0x10;
                                  if (bVar11 != 0x7d) {
                                    uVar13 = bVar11 - 0x30;
                                    if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                                      return 0;
                                    }
                                    uVar9 = uVar7 + 0x10;
                                    if (9 < uVar13) {
                                      uVar13 = (bVar11 | 0x20) - 0x57;
                                    }
                                    if (uVar9 == uVar3) {
                                      return 0;
                                    }
                                    bVar11 = pbVar2[uVar9];
                                    uVar12 = uVar13 + uVar12 * 0x10;
                                    if (bVar11 != 0x7d) {
                                      uVar13 = bVar11 - 0x30;
                                      if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                                        return 0;
                                      }
                                      uVar9 = uVar7 + 0x11;
                                      if (9 < uVar13) {
                                        uVar13 = (bVar11 | 0x20) - 0x57;
                                      }
                                      if (uVar9 == uVar3) {
                                        return 0;
                                      }
                                      bVar11 = pbVar2[uVar9];
                                      uVar12 = uVar13 + uVar12 * 0x10;
                                      if (bVar11 != 0x7d) {
                                        uVar13 = bVar11 - 0x30;
                                        if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                                          return 0;
                                        }
                                        uVar9 = uVar7 + 0x12;
                                        if (9 < uVar13) {
                                          uVar13 = (bVar11 | 0x20) - 0x57;
                                        }
                                        if (uVar9 == uVar3) {
                                          return 0;
                                        }
                                        bVar11 = pbVar2[uVar9];
                                        uVar12 = uVar13 + uVar12 * 0x10;
                                        if (bVar11 != 0x7d) {
                                          uVar13 = bVar11 - 0x30;
                                          if ((9 < uVar13) && (5 < (bVar11 | 0x20) - 0x61)) {
                                            return 0;
                                          }
                                          uVar9 = uVar7 + 0x13;
                                          if (9 < uVar13) {
                                            uVar13 = (bVar11 | 0x20) - 0x57;
                                          }
                                          uVar12 = uVar13 + uVar12 * 0x10;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if (uVar9 == uVar3) {
            return 0;
          }
          if (pbVar2[uVar9] != 0x7d) {
            return 0;
          }
          lVar6 = FUN_0043ff60(pbVar2 + uVar14,uVar12);
          if (lVar6 == 0) {
            return 0;
          }
          uVar7 = uVar9 + 1;
          uVar14 = lVar6 + uVar14;
        }
        else if (uVar12 == 0x78) {
          if (uVar3 < uVar7 + 4) {
            return 0;
          }
          pbVar2 = pbVar8;
          if ((*param_1 & 1) != 0) {
            pbVar2 = pbVar10;
          }
          bVar11 = pbVar2[uVar9];
          uVar12 = bVar11 - 0x30;
          if ((9 < uVar12) && (5 < (bVar11 | 0x20) - 0x61)) {
            return 0;
          }
          uVar13 = pbVar2[uVar7 + 3] - 0x30;
          uVar4 = pbVar2[uVar7 + 3] | 0x20;
          if ((9 < uVar13) && (5 < uVar4 - 0x61)) {
            return 0;
          }
          if (9 < uVar12) {
            uVar12 = bVar11 - 0x57;
          }
          if (9 < uVar13) {
            uVar13 = uVar4 + 0xa9;
          }
          pbVar2[uVar14] = (char)uVar13 + (char)uVar12 * '\x10';
          uVar7 = uVar7 + 4;
          uVar14 = uVar14 + 1;
        }
        else {
          if (uVar12 != 0x7a) goto LAB_0043f960;
          uVar7 = uVar9;
          if (uVar9 < uVar3) {
            pbVar2 = pbVar8;
            if ((*param_1 & 1) != 0) {
              pbVar2 = pbVar10;
            }
            while ((pbVar2[uVar7] - 9 < 5 || (pbVar2[uVar7] == 0x20))) {
              uVar7 = uVar7 + 1;
              if (uVar3 == uVar7) goto LAB_0043fee8;
            }
          }
        }
      }
      else {
        pbVar2 = pbVar8;
        if ((*param_1 & 1) != 0) {
          pbVar2 = pbVar10;
        }
        pbVar2[uVar14] = pbVar2[uVar7];
        uVar7 = uVar7 + 1;
        uVar14 = uVar14 + 1;
      }
    } while (uVar7 < uVar3);
LAB_0043fee8:
    bVar11 = *param_1;
    uVar3 = (ulong)(bVar11 >> 1);
    if ((bVar11 & 1) != 0) {
      uVar3 = *(ulong *)(param_1 + 8);
    }
    if (uVar14 < uVar3 || uVar14 - uVar3 == 0) {
      if ((bVar11 & 1) == 0) {
        *param_1 = (byte)((int)uVar14 << 1);
      }
      else {
        pbVar8 = *(byte **)(param_1 + 0x10);
        *(ulong *)(param_1 + 8) = uVar14;
      }
      pbVar8[uVar14] = 0;
    }
    else {
      FUN_0081c478(param_1,uVar14 - uVar3,0);
    }
  }
  return 1;
}

