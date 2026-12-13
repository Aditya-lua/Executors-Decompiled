// function: FUN_0045f784
// address: 0x45f784
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045f784(long param_1,ulong *param_2,ulong param_3,byte param_4,ulong param_5)

{
  void *pvVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  long lVar11;
  bool bVar12;
  void *pvVar13;
  void *pvVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined1 *puVar18;
  uint *puVar19;
  undefined4 *puVar20;
  ulong uVar21;
  int *piVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 local_70;
  long local_68;
  
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
  lVar24 = *(long *)(param_1 + 8) + (param_3 & 0xffffffff) * 0x88;
  local_70._0_1_ = *(undefined1 *)(lVar24 + 0x18);
  FUN_0081c200(param_2,&local_70,1);
  local_70._0_1_ = *(undefined1 *)(lVar24 + 0x19);
  FUN_0081c200(param_2,&local_70,1);
  local_70._0_1_ = *(undefined1 *)(lVar24 + 0x1a);
  FUN_0081c200(param_2,&local_70,1);
  local_70._0_1_ = *(undefined1 *)(lVar24 + 0x1b);
  FUN_0081c200(param_2,&local_70,1);
  local_70 = CONCAT71(local_70._1_7_,param_4);
  FUN_0081c200(param_2,&local_70,1);
  uVar21 = (ulong)(*(byte *)(lVar24 + 0x70) >> 1);
  if ((*(byte *)(lVar24 + 0x70) & 1) != 0) {
    uVar21 = *(ulong *)(lVar24 + 0x78);
  }
  if (((uVar21 == 0) && (*(long *)(param_1 + 0x1f0) == *(long *)(param_1 + 0x1f8))) &&
     (*(long *)(param_1 + 0x1d8) == *(long *)(param_1 + 0x1e0))) {
    puVar15 = &local_70;
    uVar21 = 1;
    local_70 = local_70 & 0xffffffffffffff00;
  }
  else {
    if ((*(byte *)(param_1 + 0x2f8) & 1) == 0) {
      *(undefined2 *)(param_1 + 0x2f8) = 0;
    }
    else {
      **(undefined1 **)(param_1 + 0x308) = 0;
      *(undefined8 *)(param_1 + 0x300) = 0;
    }
    uVar21 = (ulong)(*(byte *)(lVar24 + 0x70) >> 1);
    if ((*(byte *)(lVar24 + 0x70) & 1) != 0) {
      uVar21 = *(ulong *)(lVar24 + 0x78);
    }
    uVar21 = uVar21 & 0xffffffff;
    do {
      local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
      FUN_0081c200(param_1 + 0x2f8,&local_70,1);
      bVar12 = 0x7f < uVar21;
      uVar21 = uVar21 >> 7;
    } while (bVar12);
    uVar21 = (ulong)(*(long *)(param_1 + 0x1f8) - *(long *)(param_1 + 0x1f0)) >> 2 & 0xffffffff;
    do {
      local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
      FUN_0081c200(param_1 + 0x2f8,&local_70,1);
      bVar12 = 0x7f < uVar21;
      uVar21 = uVar21 >> 7;
    } while (bVar12);
    uVar21 = (ulong)(*(long *)(param_1 + 0x1e0) - *(long *)(param_1 + 0x1d8)) >> 4 & 0xffffffff;
    do {
      local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
      FUN_0081c200(param_1 + 0x2f8,&local_70,1);
      bVar12 = 0x7f < uVar21;
      uVar21 = uVar21 >> 7;
    } while (bVar12);
    uVar21 = (ulong)(*(byte *)(lVar24 + 0x70) >> 1);
    lVar23 = lVar24 + 0x71;
    if ((*(byte *)(lVar24 + 0x70) & 1) != 0) {
      uVar21 = *(ulong *)(lVar24 + 0x78);
      lVar23 = *(long *)(lVar24 + 0x80);
    }
    FUN_0081c200(param_1 + 0x2f8,lVar23,uVar21);
    puVar5 = *(undefined4 **)(param_1 + 0x1f8);
    for (puVar20 = *(undefined4 **)(param_1 + 0x1f0); puVar20 != puVar5; puVar20 = puVar20 + 1) {
      local_70._1_7_ = (uint7)(local_70 >> 8);
      local_70 = CONCAT71(local_70._1_7_,(char)*puVar20);
      FUN_0081c200(param_1 + 0x2f8,&local_70,1);
    }
    puVar20 = *(undefined4 **)(param_1 + 0x1d8);
    puVar5 = *(undefined4 **)(param_1 + 0x1e0);
    if (puVar20 != puVar5) {
      pvVar1 = (void *)(param_1 + 0x2f9);
      do {
        local_70._0_1_ = (char)*puVar20;
        FUN_0081c200(param_1 + 0x2f8,&local_70,1);
        local_70 = CONCAT71(local_70._1_7_,*(undefined1 *)(puVar20 + 1));
        FUN_0081c200(param_1 + 0x2f8,&local_70,1);
        uVar21 = (ulong)(uint)puVar20[2];
        do {
          uVar17 = *(ulong *)(param_1 + 0x2f8);
          bVar9 = *(byte *)(param_1 + 0x2f8);
          uVar26 = 0x16;
          if ((bVar9 & 1) != 0) {
            uVar26 = (uVar17 & 0xfffffffffffffffe) - 1;
          }
          uVar25 = uVar17 >> 1 & 0x7f;
          if ((uVar17 & 1) != 0) {
            uVar25 = *(ulong *)(param_1 + 0x300);
          }
          bVar10 = (byte)uVar21 & 0x7f | (0x7f < uVar21) << 7;
          if (uVar26 == uVar25) {
            uVar25 = uVar26 + 1;
            pvVar14 = pvVar1;
            if ((uVar17 & 1) != 0) {
              pvVar14 = *(void **)(param_1 + 0x308);
            }
            if (uVar26 < 0x7ffffffffffffff3) {
              uVar3 = uVar25;
              if (uVar25 <= uVar26 * 2) {
                uVar3 = uVar26 * 2;
              }
              if (uVar3 < 0x17) {
                uVar17 = 0x17;
              }
              else {
                uVar17 = (uVar3 & 0xfffffffffffffff8) + 8;
                if ((uVar3 | 7) != 0x17) {
                  uVar17 = uVar3 | 7;
                }
                uVar17 = uVar17 + 1;
              }
            }
            else {
              uVar17 = 0xfffffffffffffff7;
            }
            pvVar13 = (void *)FUN_00860984(uVar17);
            memmove(pvVar13,pvVar14,uVar26);
            *(byte *)((long)pvVar13 + uVar26) = bVar10;
            if ((bVar9 & 1) != 0) {
              free(pvVar14);
            }
            *(ulong *)(param_1 + 0x2f8) = uVar17 | 1;
            puVar18 = (undefined1 *)((long)pvVar13 + uVar25);
            *(void **)(param_1 + 0x308) = pvVar13;
            *(ulong *)(param_1 + 0x300) = uVar25;
          }
          else {
            pvVar14 = pvVar1;
            if ((uVar17 & 1) != 0) {
              pvVar14 = *(void **)(param_1 + 0x308);
            }
            *(byte *)((long)pvVar14 + uVar25) = bVar10;
            lVar23 = uVar25 + 1;
            if ((*(byte *)(param_1 + 0x2f8) & 1) == 0) {
              puVar18 = (undefined1 *)((long)pvVar14 + lVar23);
              *(char *)(param_1 + 0x2f8) = (char)((int)lVar23 << 1);
            }
            else {
              *(long *)(param_1 + 0x300) = lVar23;
              puVar18 = (undefined1 *)((long)pvVar14 + lVar23);
            }
          }
          *puVar18 = 0;
          bVar12 = 0x7f < uVar21;
          uVar21 = uVar21 >> 7;
        } while (bVar12);
        uVar21 = (ulong)(uint)(puVar20[3] - puVar20[2]);
        do {
          uVar17 = *(ulong *)(param_1 + 0x2f8);
          bVar9 = *(byte *)(param_1 + 0x2f8);
          uVar26 = 0x16;
          if ((bVar9 & 1) != 0) {
            uVar26 = (uVar17 & 0xfffffffffffffffe) - 1;
          }
          uVar25 = uVar17 >> 1 & 0x7f;
          if ((uVar17 & 1) != 0) {
            uVar25 = *(ulong *)(param_1 + 0x300);
          }
          bVar10 = (byte)uVar21 & 0x7f | (0x7f < uVar21) << 7;
          if (uVar26 == uVar25) {
            uVar25 = uVar26 + 1;
            pvVar14 = pvVar1;
            if ((uVar17 & 1) != 0) {
              pvVar14 = *(void **)(param_1 + 0x308);
            }
            if (uVar26 < 0x7ffffffffffffff3) {
              uVar3 = uVar25;
              if (uVar25 <= uVar26 * 2) {
                uVar3 = uVar26 * 2;
              }
              if (uVar3 < 0x17) {
                uVar17 = 0x17;
              }
              else {
                uVar17 = (uVar3 & 0xfffffffffffffff8) + 8;
                if ((uVar3 | 7) != 0x17) {
                  uVar17 = uVar3 | 7;
                }
                uVar17 = uVar17 + 1;
              }
            }
            else {
              uVar17 = 0xfffffffffffffff7;
            }
            pvVar13 = (void *)FUN_00860984(uVar17);
            memmove(pvVar13,pvVar14,uVar26);
            *(byte *)((long)pvVar13 + uVar26) = bVar10;
            if ((bVar9 & 1) != 0) {
              free(pvVar14);
            }
            *(ulong *)(param_1 + 0x2f8) = uVar17 | 1;
            puVar18 = (undefined1 *)((long)pvVar13 + uVar25);
            *(void **)(param_1 + 0x308) = pvVar13;
            *(ulong *)(param_1 + 0x300) = uVar25;
          }
          else {
            pvVar14 = pvVar1;
            if ((uVar17 & 1) != 0) {
              pvVar14 = *(void **)(param_1 + 0x308);
            }
            *(byte *)((long)pvVar14 + uVar25) = bVar10;
            lVar23 = uVar25 + 1;
            if ((*(byte *)(param_1 + 0x2f8) & 1) == 0) {
              puVar18 = (undefined1 *)((long)pvVar14 + lVar23);
              *(char *)(param_1 + 0x2f8) = (char)((int)lVar23 << 1);
            }
            else {
              *(long *)(param_1 + 0x300) = lVar23;
              puVar18 = (undefined1 *)((long)pvVar14 + lVar23);
            }
          }
          *puVar18 = 0;
          bVar12 = 0x7f < uVar21;
          uVar21 = uVar21 >> 7;
        } while (bVar12);
        puVar20 = puVar20 + 4;
      } while (puVar20 != puVar5);
    }
    uVar21 = (ulong)(*(byte *)(param_1 + 0x2f8) >> 1);
    if ((*(byte *)(param_1 + 0x2f8) & 1) != 0) {
      uVar21 = *(ulong *)(param_1 + 0x300);
    }
    uVar21 = uVar21 & 0xffffffff;
    do {
      local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
      FUN_0081c200(param_2,&local_70,1);
      bVar12 = 0x7f < uVar21;
      uVar21 = uVar21 >> 7;
    } while (bVar12);
    uVar21 = (ulong)(*(byte *)(param_1 + 0x2f8) >> 1);
    puVar15 = (undefined8 *)(param_1 + 0x2f9);
    if ((*(byte *)(param_1 + 0x2f8) & 1) != 0) {
      uVar21 = *(ulong *)(param_1 + 0x300);
      puVar15 = *(undefined8 **)(param_1 + 0x308);
    }
  }
  FUN_0081c200(param_2,puVar15,uVar21);
  uVar21 = (ulong)(*(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x30)) >> 2 & 0xffffffff;
  do {
    local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
    FUN_0081c200(param_2,&local_70,1);
    bVar12 = 0x7f < uVar21;
    uVar21 = uVar21 >> 7;
  } while (bVar12);
  puVar5 = *(undefined4 **)(param_1 + 0x38);
  for (puVar20 = *(undefined4 **)(param_1 + 0x30); puVar20 != puVar5; puVar20 = puVar20 + 1) {
    local_70._4_4_ = (undefined4)(local_70 >> 0x20);
    local_70 = CONCAT44(local_70._4_4_,*puVar20);
    FUN_0081c200(param_2,&local_70,4);
  }
  uVar21 = (ulong)(uint)((int)((ulong)(*(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60)) >> 3)
                        * -0x33333333);
  do {
    local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
    FUN_0081c200(param_2,&local_70,1);
    bVar12 = 0x7f < uVar21;
    uVar21 = uVar21 >> 7;
  } while (bVar12);
  piVar22 = *(int **)(param_1 + 0x60);
  piVar6 = *(int **)(param_1 + 0x68);
  if (piVar22 != piVar6) {
    pvVar1 = (void *)((long)param_2 + 1);
    do {
      iVar8 = *piVar22;
      if (iVar8 < 5) {
        if (iVar8 < 2) {
          if (iVar8 == 0) {
            local_70 = (ulong)local_70._1_7_ << 8;
          }
          else {
            if (iVar8 != 1) goto LAB_0045fe18;
            local_70._0_1_ = 1;
            FUN_0081c200(param_2,&local_70,1);
            local_70 = CONCAT71(local_70._1_7_,(char)piVar22[2]);
          }
          uVar16 = 1;
        }
        else {
          if (iVar8 == 2) {
            local_70 = CONCAT71(local_70._1_7_,2);
            FUN_0081c200(param_2,&local_70,1);
            local_70 = *(ulong *)(piVar22 + 2);
          }
          else {
            if (iVar8 == 3) {
              local_70 = CONCAT71(local_70._1_7_,7);
              FUN_0081c200(param_2,&local_70,1);
              local_70._0_4_ = piVar22[2];
              FUN_0081c200(param_2,&local_70,4);
              local_70._0_4_ = piVar22[3];
              FUN_0081c200(param_2,&local_70,4);
              local_70._0_4_ = piVar22[4];
              FUN_0081c200(param_2,&local_70,4);
              local_70 = CONCAT44(local_70._4_4_,piVar22[5]);
              goto LAB_00460350;
            }
            if (iVar8 != 4) goto LAB_0045fe18;
            local_70 = CONCAT71(local_70._1_7_,0xb);
            FUN_0081c200(param_2,&local_70,1);
            local_70 = *(ulong *)(piVar22 + 2);
            FUN_0081c200(param_2,&local_70,8);
            local_70 = *(ulong *)(piVar22 + 4);
            FUN_0081c200(param_2,&local_70,8);
            local_70 = *(ulong *)(piVar22 + 6);
            FUN_0081c200(param_2,&local_70,8);
            local_70 = *(ulong *)(piVar22 + 8);
          }
          uVar16 = 8;
        }
LAB_0045fe14:
        FUN_0081c200(param_2,&local_70,uVar16);
      }
      else if (iVar8 < 7) {
        if (iVar8 == 5) {
          local_70 = CONCAT71(local_70._1_7_,3);
          FUN_0081c200(param_2,&local_70,1);
          uVar21 = (ulong)(uint)piVar22[2];
          do {
            uVar17 = *param_2;
            uVar25 = *param_2;
            uVar26 = 0x16;
            if ((uVar25 & 1) != 0) {
              uVar26 = (uVar17 & 0xfffffffffffffffe) - 1;
            }
            uVar3 = uVar17 >> 1 & 0x7f;
            if ((uVar17 & 1) != 0) {
              uVar3 = param_2[1];
            }
            bVar9 = (byte)uVar21 & 0x7f | (0x7f < uVar21) << 7;
            if (uVar26 == uVar3) {
              uVar3 = uVar26 + 1;
              pvVar14 = pvVar1;
              if ((uVar17 & 1) != 0) {
                pvVar14 = (void *)param_2[2];
              }
              if (uVar26 < 0x7ffffffffffffff3) {
                uVar2 = uVar3;
                if (uVar3 <= uVar26 * 2) {
                  uVar2 = uVar26 * 2;
                }
                if (uVar2 < 0x17) {
                  uVar17 = 0x17;
                }
                else {
                  uVar17 = (uVar2 & 0xfffffffffffffff8) + 8;
                  if ((uVar2 | 7) != 0x17) {
                    uVar17 = uVar2 | 7;
                  }
                  uVar17 = uVar17 + 1;
                }
              }
              else {
                uVar17 = 0xfffffffffffffff7;
              }
              pvVar13 = (void *)FUN_00860984(uVar17);
              memmove(pvVar13,pvVar14,uVar26);
              *(byte *)((long)pvVar13 + uVar26) = bVar9;
              if ((uVar25 & 1) != 0) {
                free(pvVar14);
              }
              param_2[1] = uVar3;
              param_2[2] = (ulong)pvVar13;
              *param_2 = uVar17 | 1;
              puVar18 = (undefined1 *)((long)pvVar13 + uVar3);
            }
            else {
              pvVar14 = pvVar1;
              if ((uVar17 & 1) != 0) {
                pvVar14 = (void *)param_2[2];
              }
              *(byte *)((long)pvVar14 + uVar3) = bVar9;
              uVar3 = uVar3 + 1;
              if ((*param_2 & 1) == 0) {
                puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
                *(char *)param_2 = (char)((int)uVar3 << 1);
              }
              else {
                param_2[1] = uVar3;
                puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
              }
            }
            bVar12 = 0x7f < uVar21;
            *puVar18 = 0;
            uVar21 = uVar21 >> 7;
          } while (bVar12);
        }
        else if (iVar8 == 6) {
          local_70 = CONCAT71(local_70._1_7_,4);
          FUN_0081c200(param_2,&local_70,1);
          local_70 = CONCAT44(local_70._4_4_,piVar22[2]);
LAB_00460350:
          uVar16 = 4;
          goto LAB_0045fe14;
        }
      }
      else if (iVar8 == 7) {
        lVar23 = *(long *)(param_1 + 0xa8) + (ulong)(uint)piVar22[2] * 0x108;
        if (*(char *)(lVar23 + 0x104) == '\0') {
          local_70 = CONCAT71(local_70._1_7_,5);
          FUN_0081c200(param_2,&local_70,1);
          uVar21 = (ulong)*(uint *)(lVar23 + 0x100);
          do {
            local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
            FUN_0081c200(param_2,&local_70,1);
            bVar12 = 0x7f < uVar21;
            uVar21 = uVar21 >> 7;
          } while (bVar12);
          if (*(int *)(lVar23 + 0x100) != 0) {
            uVar21 = 0;
            do {
              uVar26 = (long)*(int *)(lVar23 + uVar21 * 4);
              do {
                uVar25 = *param_2;
                uVar3 = *param_2;
                uVar17 = 0x16;
                if ((uVar3 & 1) != 0) {
                  uVar17 = (uVar25 & 0xfffffffffffffffe) - 1;
                }
                uVar2 = uVar25 >> 1 & 0x7f;
                if ((uVar25 & 1) != 0) {
                  uVar2 = param_2[1];
                }
                bVar9 = (byte)uVar26 & 0x7f | (0x7f < uVar26) << 7;
                if (uVar17 == uVar2) {
                  uVar2 = uVar17 + 1;
                  pvVar14 = pvVar1;
                  if ((uVar25 & 1) != 0) {
                    pvVar14 = (void *)param_2[2];
                  }
                  if (uVar17 < 0x7ffffffffffffff3) {
                    uVar4 = uVar2;
                    if (uVar2 <= uVar17 * 2) {
                      uVar4 = uVar17 * 2;
                    }
                    if (uVar4 < 0x17) {
                      uVar25 = 0x17;
                    }
                    else {
                      uVar25 = (uVar4 & 0xfffffffffffffff8) + 8;
                      if ((uVar4 | 7) != 0x17) {
                        uVar25 = uVar4 | 7;
                      }
                      uVar25 = uVar25 + 1;
                    }
                  }
                  else {
                    uVar25 = 0xfffffffffffffff7;
                  }
                  pvVar13 = (void *)FUN_00860984(uVar25);
                  memmove(pvVar13,pvVar14,uVar17);
                  *(byte *)((long)pvVar13 + uVar17) = bVar9;
                  if ((uVar3 & 1) != 0) {
                    free(pvVar14);
                  }
                  param_2[1] = uVar2;
                  param_2[2] = (ulong)pvVar13;
                  *param_2 = uVar25 | 1;
                  puVar18 = (undefined1 *)((long)pvVar13 + uVar2);
                }
                else {
                  pvVar14 = pvVar1;
                  if ((uVar25 & 1) != 0) {
                    pvVar14 = (void *)param_2[2];
                  }
                  *(byte *)((long)pvVar14 + uVar2) = bVar9;
                  uVar2 = uVar2 + 1;
                  if ((*param_2 & 1) == 0) {
                    puVar18 = (undefined1 *)((long)pvVar14 + uVar2);
                    *(char *)param_2 = (char)((int)uVar2 << 1);
                  }
                  else {
                    param_2[1] = uVar2;
                    puVar18 = (undefined1 *)((long)pvVar14 + uVar2);
                  }
                }
                *puVar18 = 0;
                bVar12 = 0x7f < uVar26;
                uVar26 = uVar26 >> 7;
              } while (bVar12);
              uVar21 = uVar21 + 1;
            } while (uVar21 < *(uint *)(lVar23 + 0x100));
          }
        }
        else {
          local_70 = CONCAT71(local_70._1_7_,8);
          FUN_0081c200(param_2,&local_70,1);
          uVar21 = (ulong)*(uint *)(lVar23 + 0x100);
          do {
            local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
            FUN_0081c200(param_2,&local_70,1);
            bVar12 = 0x7f < uVar21;
            uVar21 = uVar21 >> 7;
          } while (bVar12);
          if (*(int *)(lVar23 + 0x100) != 0) {
            uVar21 = 0;
            do {
              uVar26 = (long)*(int *)(lVar23 + uVar21 * 4);
              do {
                uVar25 = *param_2;
                uVar3 = *param_2;
                uVar17 = 0x16;
                if ((uVar3 & 1) != 0) {
                  uVar17 = (uVar25 & 0xfffffffffffffffe) - 1;
                }
                uVar2 = uVar25 >> 1 & 0x7f;
                if ((uVar25 & 1) != 0) {
                  uVar2 = param_2[1];
                }
                bVar9 = (byte)uVar26 & 0x7f | (0x7f < uVar26) << 7;
                if (uVar17 == uVar2) {
                  uVar2 = uVar17 + 1;
                  pvVar14 = pvVar1;
                  if ((uVar25 & 1) != 0) {
                    pvVar14 = (void *)param_2[2];
                  }
                  if (uVar17 < 0x7ffffffffffffff3) {
                    uVar4 = uVar2;
                    if (uVar2 <= uVar17 * 2) {
                      uVar4 = uVar17 * 2;
                    }
                    if (uVar4 < 0x17) {
                      uVar25 = 0x17;
                    }
                    else {
                      uVar25 = (uVar4 & 0xfffffffffffffff8) + 8;
                      if ((uVar4 | 7) != 0x17) {
                        uVar25 = uVar4 | 7;
                      }
                      uVar25 = uVar25 + 1;
                    }
                  }
                  else {
                    uVar25 = 0xfffffffffffffff7;
                  }
                  pvVar13 = (void *)FUN_00860984(uVar25);
                  memmove(pvVar13,pvVar14,uVar17);
                  *(byte *)((long)pvVar13 + uVar17) = bVar9;
                  if ((uVar3 & 1) != 0) {
                    free(pvVar14);
                  }
                  param_2[1] = uVar2;
                  param_2[2] = (ulong)pvVar13;
                  *param_2 = uVar25 | 1;
                  puVar18 = (undefined1 *)((long)pvVar13 + uVar2);
                }
                else {
                  pvVar14 = pvVar1;
                  if ((uVar25 & 1) != 0) {
                    pvVar14 = (void *)param_2[2];
                  }
                  *(byte *)((long)pvVar14 + uVar2) = bVar9;
                  uVar2 = uVar2 + 1;
                  if ((*param_2 & 1) == 0) {
                    puVar18 = (undefined1 *)((long)pvVar14 + uVar2);
                    *(char *)param_2 = (char)((int)uVar2 << 1);
                  }
                  else {
                    param_2[1] = uVar2;
                    puVar18 = (undefined1 *)((long)pvVar14 + uVar2);
                  }
                }
                *puVar18 = 0;
                bVar12 = 0x7f < uVar26;
                uVar26 = uVar26 >> 7;
              } while (bVar12);
              local_70 = CONCAT44(local_70._4_4_,*(undefined4 *)(lVar23 + 0x80 + uVar21 * 4));
              FUN_0081c200(param_2,&local_70,4);
              uVar21 = uVar21 + 1;
            } while (uVar21 < *(uint *)(lVar23 + 0x100));
          }
        }
      }
      else if (iVar8 == 8) {
        local_70 = CONCAT71(local_70._1_7_,6);
        FUN_0081c200(param_2,&local_70,1);
        uVar21 = (ulong)(uint)piVar22[2];
        do {
          uVar17 = *param_2;
          uVar25 = *param_2;
          uVar26 = 0x16;
          if ((uVar25 & 1) != 0) {
            uVar26 = (uVar17 & 0xfffffffffffffffe) - 1;
          }
          uVar3 = uVar17 >> 1 & 0x7f;
          if ((uVar17 & 1) != 0) {
            uVar3 = param_2[1];
          }
          bVar9 = (byte)uVar21 & 0x7f | (0x7f < uVar21) << 7;
          if (uVar26 == uVar3) {
            uVar3 = uVar26 + 1;
            pvVar14 = pvVar1;
            if ((uVar17 & 1) != 0) {
              pvVar14 = (void *)param_2[2];
            }
            if (uVar26 < 0x7ffffffffffffff3) {
              uVar2 = uVar3;
              if (uVar3 <= uVar26 * 2) {
                uVar2 = uVar26 * 2;
              }
              if (uVar2 < 0x17) {
                uVar17 = 0x17;
              }
              else {
                uVar17 = (uVar2 & 0xfffffffffffffff8) + 8;
                if ((uVar2 | 7) != 0x17) {
                  uVar17 = uVar2 | 7;
                }
                uVar17 = uVar17 + 1;
              }
            }
            else {
              uVar17 = 0xfffffffffffffff7;
            }
            pvVar13 = (void *)FUN_00860984(uVar17);
            memmove(pvVar13,pvVar14,uVar26);
            *(byte *)((long)pvVar13 + uVar26) = bVar9;
            if ((uVar25 & 1) != 0) {
              free(pvVar14);
            }
            param_2[1] = uVar3;
            param_2[2] = (ulong)pvVar13;
            *param_2 = uVar17 | 1;
            puVar18 = (undefined1 *)((long)pvVar13 + uVar3);
          }
          else {
            pvVar14 = pvVar1;
            if ((uVar17 & 1) != 0) {
              pvVar14 = (void *)param_2[2];
            }
            *(byte *)((long)pvVar14 + uVar3) = bVar9;
            uVar3 = uVar3 + 1;
            if ((*param_2 & 1) == 0) {
              puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
              *(char *)param_2 = (char)((int)uVar3 << 1);
            }
            else {
              param_2[1] = uVar3;
              puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
            }
          }
          bVar12 = 0x7f < uVar21;
          *puVar18 = 0;
          uVar21 = uVar21 >> 7;
        } while (bVar12);
      }
      else if (iVar8 == 9) {
        local_70 = CONCAT71(local_70._1_7_,10);
        uVar16 = FUN_0081c200(param_2,&local_70,1);
        FUN_00464088(uVar16,param_2,*(long *)(param_1 + 0xc0) + (ulong)(uint)piVar22[2] * 0x38);
      }
LAB_0045fe18:
      piVar22 = piVar22 + 10;
    } while (piVar22 != piVar6);
  }
  uVar21 = (ulong)(*(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78)) >> 2 & 0xffffffff;
  do {
    local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
    FUN_0081c200(param_2,&local_70,1);
    bVar12 = 0x7f < uVar21;
    uVar21 = uVar21 >> 7;
  } while (bVar12);
  puVar19 = *(uint **)(param_1 + 0x78);
  puVar7 = *(uint **)(param_1 + 0x80);
  if (puVar19 != puVar7) {
    do {
      uVar21 = (ulong)*puVar19;
      do {
        uVar17 = *param_2;
        uVar25 = *param_2;
        uVar26 = 0x16;
        if ((uVar25 & 1) != 0) {
          uVar26 = (uVar17 & 0xfffffffffffffffe) - 1;
        }
        uVar3 = uVar17 >> 1 & 0x7f;
        if ((uVar17 & 1) != 0) {
          uVar3 = param_2[1];
        }
        bVar9 = (byte)uVar21 & 0x7f | (0x7f < uVar21) << 7;
        if (uVar26 == uVar3) {
          uVar3 = uVar26 + 1;
          pvVar1 = (void *)((long)param_2 + 1);
          if ((uVar17 & 1) != 0) {
            pvVar1 = (void *)param_2[2];
          }
          if (uVar26 < 0x7ffffffffffffff3) {
            uVar2 = uVar3;
            if (uVar3 <= uVar26 * 2) {
              uVar2 = uVar26 * 2;
            }
            if (uVar2 < 0x17) {
              uVar17 = 0x17;
            }
            else {
              uVar17 = (uVar2 & 0xfffffffffffffff8) + 8;
              if ((uVar2 | 7) != 0x17) {
                uVar17 = uVar2 | 7;
              }
              uVar17 = uVar17 + 1;
            }
          }
          else {
            uVar17 = 0xfffffffffffffff7;
          }
          pvVar14 = (void *)FUN_00860984(uVar17);
          memmove(pvVar14,pvVar1,uVar26);
          *(byte *)((long)pvVar14 + uVar26) = bVar9;
          if ((uVar25 & 1) != 0) {
            free(pvVar1);
          }
          param_2[1] = uVar3;
          param_2[2] = (ulong)pvVar14;
          *param_2 = uVar17 | 1;
          puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
        }
        else {
          pvVar1 = (void *)((long)param_2 + 1);
          if ((uVar17 & 1) != 0) {
            pvVar1 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar1 + uVar3) = bVar9;
          uVar3 = uVar3 + 1;
          if ((*param_2 & 1) == 0) {
            puVar18 = (undefined1 *)((long)pvVar1 + uVar3);
            *(char *)param_2 = (char)((int)uVar3 << 1);
          }
          else {
            param_2[1] = uVar3;
            puVar18 = (undefined1 *)((long)pvVar1 + uVar3);
          }
        }
        *puVar18 = 0;
        bVar12 = 0x7f < uVar21;
        uVar21 = uVar21 >> 7;
      } while (bVar12);
      puVar19 = puVar19 + 1;
    } while (puVar19 != puVar7);
  }
  uVar21 = (long)*(int *)(lVar24 + 0x20);
  do {
    local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
    FUN_0081c200(param_2,&local_70,1);
    bVar12 = 0x7f < uVar21;
    uVar21 = uVar21 >> 7;
  } while (bVar12);
  uVar21 = (ulong)*(uint *)(lVar24 + 0x1c);
  do {
    local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
    FUN_0081c200(param_2,&local_70,1);
    bVar12 = 0x7f < uVar21;
    uVar21 = uVar21 >> 7;
  } while (bVar12);
  piVar22 = *(int **)(param_1 + 0x48);
  for (; piVar22 != *(int **)(param_1 + 0x50); piVar22 = piVar22 + 1) {
    if (*piVar22 == 0) {
      local_70 = (ulong)local_70._1_7_ << 8;
      FUN_0081c200(param_2,&local_70,1);
      if (*(long *)(param_1 + 0x1a8) == *(long *)(param_1 + 0x1b0)) goto LAB_004608c8;
      goto LAB_004608d4;
    }
  }
  local_70 = CONCAT71(local_70._1_7_,1);
  FUN_0081c200(param_2,&local_70,1);
  FUN_0046449c(param_1,param_2);
  if (*(long *)(param_1 + 0x1a8) == *(long *)(param_1 + 0x1b0)) {
LAB_004608c8:
    if (*(long *)(param_1 + 0x1c0) == *(long *)(param_1 + 0x1c8)) {
      local_70 = local_70 & 0xffffffffffffff00;
      FUN_0081c200(param_2,&local_70,1);
      goto LAB_00460eb8;
    }
  }
LAB_004608d4:
  local_70 = CONCAT71(local_70._1_7_,1);
  FUN_0081c200(param_2,&local_70,1);
  uVar21 = (ulong)(*(long *)(param_1 + 0x1b0) - *(long *)(param_1 + 0x1a8)) >> 4 & 0xffffffff;
  do {
    local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
    FUN_0081c200(param_2,&local_70,1);
    bVar12 = 0x7f < uVar21;
    uVar21 = uVar21 >> 7;
  } while (bVar12);
  puVar19 = *(uint **)(param_1 + 0x1a8);
  puVar7 = *(uint **)(param_1 + 0x1b0);
  if (puVar19 != puVar7) {
    pvVar1 = (void *)((long)param_2 + 1);
    do {
      uVar21 = (ulong)*puVar19;
      do {
        uVar17 = *param_2;
        uVar25 = *param_2;
        uVar26 = 0x16;
        if ((uVar25 & 1) != 0) {
          uVar26 = (uVar17 & 0xfffffffffffffffe) - 1;
        }
        uVar3 = uVar17 >> 1 & 0x7f;
        if ((uVar17 & 1) != 0) {
          uVar3 = param_2[1];
        }
        bVar9 = (byte)uVar21 & 0x7f | (0x7f < uVar21) << 7;
        if (uVar26 == uVar3) {
          uVar3 = uVar26 + 1;
          pvVar14 = pvVar1;
          if ((uVar17 & 1) != 0) {
            pvVar14 = (void *)param_2[2];
          }
          if (uVar26 < 0x7ffffffffffffff3) {
            uVar2 = uVar3;
            if (uVar3 <= uVar26 * 2) {
              uVar2 = uVar26 * 2;
            }
            if (uVar2 < 0x17) {
              uVar17 = 0x17;
            }
            else {
              uVar17 = (uVar2 & 0xfffffffffffffff8) + 8;
              if ((uVar2 | 7) != 0x17) {
                uVar17 = uVar2 | 7;
              }
              uVar17 = uVar17 + 1;
            }
          }
          else {
            uVar17 = 0xfffffffffffffff7;
          }
          pvVar13 = (void *)FUN_00860984(uVar17);
          memmove(pvVar13,pvVar14,uVar26);
          *(byte *)((long)pvVar13 + uVar26) = bVar9;
          if ((uVar25 & 1) != 0) {
            free(pvVar14);
          }
          param_2[1] = uVar3;
          param_2[2] = (ulong)pvVar13;
          *param_2 = uVar17 | 1;
          puVar18 = (undefined1 *)((long)pvVar13 + uVar3);
        }
        else {
          pvVar14 = pvVar1;
          if ((uVar17 & 1) != 0) {
            pvVar14 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar14 + uVar3) = bVar9;
          uVar3 = uVar3 + 1;
          if ((*param_2 & 1) == 0) {
            puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
            *(char *)param_2 = (char)((int)uVar3 << 1);
          }
          else {
            param_2[1] = uVar3;
            puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
          }
        }
        *puVar18 = 0;
        bVar12 = 0x7f < uVar21;
        uVar21 = uVar21 >> 7;
      } while (bVar12);
      uVar21 = (ulong)puVar19[2];
      do {
        uVar17 = *param_2;
        uVar25 = *param_2;
        uVar26 = 0x16;
        if ((uVar25 & 1) != 0) {
          uVar26 = (uVar17 & 0xfffffffffffffffe) - 1;
        }
        uVar3 = uVar17 >> 1 & 0x7f;
        if ((uVar17 & 1) != 0) {
          uVar3 = param_2[1];
        }
        bVar9 = (byte)uVar21 & 0x7f | (0x7f < uVar21) << 7;
        if (uVar26 == uVar3) {
          uVar3 = uVar26 + 1;
          pvVar14 = pvVar1;
          if ((uVar17 & 1) != 0) {
            pvVar14 = (void *)param_2[2];
          }
          if (uVar26 < 0x7ffffffffffffff3) {
            uVar2 = uVar3;
            if (uVar3 <= uVar26 * 2) {
              uVar2 = uVar26 * 2;
            }
            if (uVar2 < 0x17) {
              uVar17 = 0x17;
            }
            else {
              uVar17 = (uVar2 & 0xfffffffffffffff8) + 8;
              if ((uVar2 | 7) != 0x17) {
                uVar17 = uVar2 | 7;
              }
              uVar17 = uVar17 + 1;
            }
          }
          else {
            uVar17 = 0xfffffffffffffff7;
          }
          pvVar13 = (void *)FUN_00860984(uVar17);
          memmove(pvVar13,pvVar14,uVar26);
          *(byte *)((long)pvVar13 + uVar26) = bVar9;
          if ((uVar25 & 1) != 0) {
            free(pvVar14);
          }
          param_2[1] = uVar3;
          param_2[2] = (ulong)pvVar13;
          *param_2 = uVar17 | 1;
          puVar18 = (undefined1 *)((long)pvVar13 + uVar3);
        }
        else {
          pvVar14 = pvVar1;
          if ((uVar17 & 1) != 0) {
            pvVar14 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar14 + uVar3) = bVar9;
          uVar3 = uVar3 + 1;
          if ((*param_2 & 1) == 0) {
            puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
            *(char *)param_2 = (char)((int)uVar3 << 1);
          }
          else {
            param_2[1] = uVar3;
            puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
          }
        }
        *puVar18 = 0;
        bVar12 = 0x7f < uVar21;
        uVar21 = uVar21 >> 7;
      } while (bVar12);
      uVar21 = (ulong)puVar19[3];
      do {
        uVar17 = *param_2;
        uVar25 = *param_2;
        uVar26 = 0x16;
        if ((uVar25 & 1) != 0) {
          uVar26 = (uVar17 & 0xfffffffffffffffe) - 1;
        }
        uVar3 = uVar17 >> 1 & 0x7f;
        if ((uVar17 & 1) != 0) {
          uVar3 = param_2[1];
        }
        bVar9 = (byte)uVar21 & 0x7f | (0x7f < uVar21) << 7;
        if (uVar26 == uVar3) {
          uVar3 = uVar26 + 1;
          pvVar14 = pvVar1;
          if ((uVar17 & 1) != 0) {
            pvVar14 = (void *)param_2[2];
          }
          if (uVar26 < 0x7ffffffffffffff3) {
            uVar2 = uVar3;
            if (uVar3 <= uVar26 * 2) {
              uVar2 = uVar26 * 2;
            }
            if (uVar2 < 0x17) {
              uVar17 = 0x17;
            }
            else {
              uVar17 = (uVar2 & 0xfffffffffffffff8) + 8;
              if ((uVar2 | 7) != 0x17) {
                uVar17 = uVar2 | 7;
              }
              uVar17 = uVar17 + 1;
            }
          }
          else {
            uVar17 = 0xfffffffffffffff7;
          }
          pvVar13 = (void *)FUN_00860984(uVar17);
          memmove(pvVar13,pvVar14,uVar26);
          *(byte *)((long)pvVar13 + uVar26) = bVar9;
          if ((uVar25 & 1) != 0) {
            free(pvVar14);
          }
          param_2[1] = uVar3;
          param_2[2] = (ulong)pvVar13;
          *param_2 = uVar17 | 1;
          puVar18 = (undefined1 *)((long)pvVar13 + uVar3);
        }
        else {
          pvVar14 = pvVar1;
          if ((uVar17 & 1) != 0) {
            pvVar14 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar14 + uVar3) = bVar9;
          uVar3 = uVar3 + 1;
          if ((*param_2 & 1) == 0) {
            puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
            *(char *)param_2 = (char)((int)uVar3 << 1);
          }
          else {
            param_2[1] = uVar3;
            puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
          }
        }
        *puVar18 = 0;
        bVar12 = 0x7f < uVar21;
        uVar21 = uVar21 >> 7;
      } while (bVar12);
      local_70 = CONCAT71(local_70._1_7_,(char)puVar19[1]);
      FUN_0081c200(param_2,&local_70,1);
      puVar19 = puVar19 + 4;
    } while (puVar19 != puVar7);
  }
  uVar21 = (ulong)(*(long *)(param_1 + 0x1c8) - *(long *)(param_1 + 0x1c0)) >> 2 & 0xffffffff;
  do {
    local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
    FUN_0081c200(param_2,&local_70,1);
    bVar12 = 0x7f < uVar21;
    uVar21 = uVar21 >> 7;
  } while (bVar12);
  puVar19 = *(uint **)(param_1 + 0x1c0);
  puVar7 = *(uint **)(param_1 + 0x1c8);
  if (puVar19 != puVar7) {
    do {
      uVar21 = (ulong)*puVar19;
      do {
        uVar17 = *param_2;
        uVar25 = *param_2;
        uVar26 = 0x16;
        if ((uVar25 & 1) != 0) {
          uVar26 = (uVar17 & 0xfffffffffffffffe) - 1;
        }
        uVar3 = uVar17 >> 1 & 0x7f;
        if ((uVar17 & 1) != 0) {
          uVar3 = param_2[1];
        }
        bVar9 = (byte)uVar21 & 0x7f | (0x7f < uVar21) << 7;
        if (uVar26 == uVar3) {
          uVar3 = uVar26 + 1;
          pvVar1 = (void *)((long)param_2 + 1);
          if ((uVar17 & 1) != 0) {
            pvVar1 = (void *)param_2[2];
          }
          if (uVar26 < 0x7ffffffffffffff3) {
            uVar2 = uVar3;
            if (uVar3 <= uVar26 * 2) {
              uVar2 = uVar26 * 2;
            }
            if (uVar2 < 0x17) {
              uVar17 = 0x17;
            }
            else {
              uVar17 = (uVar2 & 0xfffffffffffffff8) + 8;
              if ((uVar2 | 7) != 0x17) {
                uVar17 = uVar2 | 7;
              }
              uVar17 = uVar17 + 1;
            }
          }
          else {
            uVar17 = 0xfffffffffffffff7;
          }
          pvVar14 = (void *)FUN_00860984(uVar17);
          memmove(pvVar14,pvVar1,uVar26);
          *(byte *)((long)pvVar14 + uVar26) = bVar9;
          if ((uVar25 & 1) != 0) {
            free(pvVar1);
          }
          param_2[1] = uVar3;
          param_2[2] = (ulong)pvVar14;
          *param_2 = uVar17 | 1;
          puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
        }
        else {
          pvVar1 = (void *)((long)param_2 + 1);
          if ((uVar17 & 1) != 0) {
            pvVar1 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar1 + uVar3) = bVar9;
          uVar3 = uVar3 + 1;
          if ((*param_2 & 1) == 0) {
            puVar18 = (undefined1 *)((long)pvVar1 + uVar3);
            *(char *)param_2 = (char)((int)uVar3 << 1);
          }
          else {
            param_2[1] = uVar3;
            puVar18 = (undefined1 *)((long)pvVar1 + uVar3);
          }
        }
        *puVar18 = 0;
        bVar12 = 0x7f < uVar21;
        uVar21 = uVar21 >> 7;
      } while (bVar12);
      puVar19 = puVar19 + 1;
    } while (puVar19 != puVar7);
  }
LAB_00460eb8:
  uVar21 = *(long *)(param_1 + 0xe0) - *(long *)(param_1 + 0xd8) >> 3;
  do {
    local_70 = CONCAT71(local_70._1_7_,(byte)uVar21 & 0x7f | (0x7f < uVar21) << 7);
    FUN_0081c200(param_2,&local_70,1);
    bVar12 = 0x7f < uVar21;
    uVar21 = uVar21 >> 7;
  } while (bVar12);
  piVar22 = *(int **)(param_1 + 0xd8);
  piVar6 = *(int **)(param_1 + 0xe0);
  if (piVar22 != piVar6) {
    pvVar1 = (void *)((long)param_2 + 1);
    do {
      local_70 = CONCAT71(local_70._1_7_,(char)*piVar22);
      FUN_0081c200(param_2,&local_70,1);
      if (*piVar22 == 1) {
        uVar21 = (ulong)(uint)piVar22[1];
        do {
          uVar17 = *param_2;
          uVar25 = *param_2;
          uVar26 = 0x16;
          if ((uVar25 & 1) != 0) {
            uVar26 = (uVar17 & 0xfffffffffffffffe) - 1;
          }
          uVar3 = uVar17 >> 1 & 0x7f;
          if ((uVar17 & 1) != 0) {
            uVar3 = param_2[1];
          }
          bVar9 = (byte)uVar21 & 0x7f | (0x7f < uVar21) << 7;
          if (uVar26 == uVar3) {
            uVar3 = uVar26 + 1;
            pvVar14 = pvVar1;
            if ((uVar17 & 1) != 0) {
              pvVar14 = (void *)param_2[2];
            }
            if (uVar26 < 0x7ffffffffffffff3) {
              uVar2 = uVar3;
              if (uVar3 <= uVar26 * 2) {
                uVar2 = uVar26 * 2;
              }
              if (uVar2 < 0x17) {
                uVar17 = 0x17;
              }
              else {
                uVar17 = (uVar2 & 0xfffffffffffffff8) + 8;
                if ((uVar2 | 7) != 0x17) {
                  uVar17 = uVar2 | 7;
                }
                uVar17 = uVar17 + 1;
              }
            }
            else {
              uVar17 = 0xfffffffffffffff7;
            }
            pvVar13 = (void *)FUN_00860984(uVar17);
            memmove(pvVar13,pvVar14,uVar26);
            *(byte *)((long)pvVar13 + uVar26) = bVar9;
            if ((uVar25 & 1) != 0) {
              free(pvVar14);
            }
            param_2[1] = uVar3;
            param_2[2] = (ulong)pvVar13;
            *param_2 = uVar17 | 1;
            puVar18 = (undefined1 *)((long)pvVar13 + uVar3);
          }
          else {
            pvVar14 = pvVar1;
            if ((uVar17 & 1) != 0) {
              pvVar14 = (void *)param_2[2];
            }
            *(byte *)((long)pvVar14 + uVar3) = bVar9;
            uVar3 = uVar3 + 1;
            if ((*param_2 & 1) == 0) {
              puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
              *(char *)param_2 = (char)((int)uVar3 << 1);
            }
            else {
              param_2[1] = uVar3;
              puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
            }
          }
          *puVar18 = 0;
          bVar12 = 0x7f < uVar21;
          uVar21 = uVar21 >> 7;
        } while (bVar12);
      }
      else if (*piVar22 == 0) {
        uVar21 = (ulong)(uint)piVar22[1];
        do {
          uVar17 = *param_2;
          uVar25 = *param_2;
          uVar26 = 0x16;
          if ((uVar25 & 1) != 0) {
            uVar26 = (uVar17 & 0xfffffffffffffffe) - 1;
          }
          uVar3 = uVar17 >> 1 & 0x7f;
          if ((uVar17 & 1) != 0) {
            uVar3 = param_2[1];
          }
          bVar9 = (byte)uVar21 & 0x7f | (0x7f < uVar21) << 7;
          if (uVar26 == uVar3) {
            uVar3 = uVar26 + 1;
            pvVar14 = pvVar1;
            if ((uVar17 & 1) != 0) {
              pvVar14 = (void *)param_2[2];
            }
            if (uVar26 < 0x7ffffffffffffff3) {
              uVar2 = uVar3;
              if (uVar3 <= uVar26 * 2) {
                uVar2 = uVar26 * 2;
              }
              if (uVar2 < 0x17) {
                uVar17 = 0x17;
              }
              else {
                uVar17 = (uVar2 & 0xfffffffffffffff8) + 8;
                if ((uVar2 | 7) != 0x17) {
                  uVar17 = uVar2 | 7;
                }
                uVar17 = uVar17 + 1;
              }
            }
            else {
              uVar17 = 0xfffffffffffffff7;
            }
            pvVar13 = (void *)FUN_00860984(uVar17);
            memmove(pvVar13,pvVar14,uVar26);
            *(byte *)((long)pvVar13 + uVar26) = bVar9;
            if ((uVar25 & 1) != 0) {
              free(pvVar14);
            }
            param_2[1] = uVar3;
            param_2[2] = (ulong)pvVar13;
            *param_2 = uVar17 | 1;
            puVar18 = (undefined1 *)((long)pvVar13 + uVar3);
          }
          else {
            pvVar14 = pvVar1;
            if ((uVar17 & 1) != 0) {
              pvVar14 = (void *)param_2[2];
            }
            *(byte *)((long)pvVar14 + uVar3) = bVar9;
            uVar3 = uVar3 + 1;
            if ((*param_2 & 1) == 0) {
              puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
              *(char *)param_2 = (char)((int)uVar3 << 1);
            }
            else {
              param_2[1] = uVar3;
              puVar18 = (undefined1 *)((long)pvVar14 + uVar3);
            }
          }
          bVar12 = 0x7f < uVar21;
          *puVar18 = 0;
          uVar21 = uVar21 >> 7;
        } while (bVar12);
      }
      piVar22 = piVar22 + 2;
    } while (piVar22 != piVar6);
  }
  if ((param_4 >> 3 & 1) != 0) {
    do {
      local_70 = CONCAT71(local_70._1_7_,(byte)param_5 & 0x7f | (0x7f < param_5) << 7);
      FUN_0081c200(param_2,&local_70,1);
      bVar12 = 0x7f < param_5;
      param_5 = param_5 >> 7;
    } while (bVar12);
  }
  if (*(long *)(lVar11 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

