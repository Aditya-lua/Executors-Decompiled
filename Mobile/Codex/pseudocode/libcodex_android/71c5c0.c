// function: FUN_0071c5c0
// address: 0x71c5c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

long * FUN_0071c5c0(long *param_1,uint param_2,long *param_3,int param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong *puVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long *__ptr;
  void *pvVar11;
  void *__ptr_00;
  long *extraout_x0;
  undefined8 uVar12;
  undefined8 *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  ulong *puVar20;
  long lVar21;
  ulong uVar22;
  long *plVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  long *plVar27;
  long *plVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  undefined8 *puVar32;
  long *plVar33;
  uint *puVar34;
  ulong *puVar35;
  long *plVar36;
  long *unaff_x25;
  size_t sVar37;
  uint uVar38;
  ulong *puVar39;
  float fVar40;
  undefined1 auVar41 [16];
  long lStack_168;
  long *plStack_160;
  ulong *puStack_158;
  ulong *puStack_150;
  ulong *puStack_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  byte bStack_138;
  void *pvStack_128;
  void *pvStack_120;
  char cStack_108;
  uint *puStack_100;
  byte bStack_f8;
  void *pvStack_e8;
  void *pvStack_e0;
  void *pvStack_d8;
  char cStack_c8;
  long lStack_c0;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  plVar33 = (long *)param_1[1];
  plVar36 = (long *)(ulong)param_2;
  if (plVar33 != (long *)0x0) {
    uVar22 = (long)plVar33 - 1;
    uVar38 = (uint)plVar33;
    if (((ulong)plVar33 & uVar22) == 0) {
      unaff_x25 = (long *)(ulong)(uVar38 - 1 & param_2);
      plVar17 = *(long **)(*param_1 + (long)unaff_x25 * 8);
    }
    else {
      unaff_x25 = plVar36;
      if (plVar33 <= plVar36) {
        uVar10 = 0;
        if (uVar38 != 0) {
          uVar10 = param_2 / uVar38;
        }
        unaff_x25 = (long *)(ulong)(param_2 - uVar10 * uVar38);
      }
      plVar17 = *(long **)(*param_1 + (long)unaff_x25 * 8);
    }
    if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
      if (((ulong)plVar33 & uVar22) == 0) {
        do {
          if ((long *)plVar17[1] == plVar36) {
            if (*(uint *)(plVar17 + 2) == param_2) {
              return param_1;
            }
          }
          else if ((long *)((ulong)plVar17[1] & uVar22) != unaff_x25) break;
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
      else {
        do {
          plVar23 = (long *)plVar17[1];
          if (plVar23 == plVar36) {
            if (*(uint *)(plVar17 + 2) == param_2) {
              return param_1;
            }
          }
          else {
            if (plVar33 <= plVar23) {
              uVar22 = 0;
              if (plVar33 != (long *)0x0) {
                uVar22 = (ulong)plVar23 / (ulong)plVar33;
              }
              plVar23 = (long *)((long)plVar23 - uVar22 * (long)plVar33);
            }
            if (plVar23 != unaff_x25) break;
          }
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
    }
  }
  plVar23 = param_3;
  __ptr = (long *)FUN_00860984(0x28);
  lVar18 = param_1[3];
  lVar21 = param_3[1];
  lVar26 = *param_3;
  fVar40 = *(float *)(param_1 + 4);
  *__ptr = 0;
  __ptr[1] = (long)plVar36;
  *(uint *)(__ptr + 2) = param_2;
  __ptr[4] = lVar21;
  __ptr[3] = lVar26;
  plVar17 = __ptr;
  if ((plVar33 != (long *)0x0) && ((float)(lVar18 + 1) <= fVar40 * (float)plVar33)) {
    lVar18 = *param_1;
    plVar23 = *(long **)(lVar18 + (long)unaff_x25 * 8);
    goto joined_r0x0071c920;
  }
  if (plVar33 < (long *)0x3) {
    uVar22 = 1;
  }
  else {
    uVar22 = (ulong)(((ulong)plVar33 & (long)plVar33 - 1U) != 0);
  }
  plVar19 = (long *)(uVar22 | (long)plVar33 << 1);
  plVar27 = (long *)(long)((float)(lVar18 + 1) / fVar40);
  if (plVar19 <= plVar27) {
    plVar19 = plVar27;
  }
  if ((long)plVar19 - 1U == 0) {
    plVar19 = (long *)0x2;
  }
  else if (((ulong)plVar19 & (long)plVar19 - 1U) != 0) {
                    /* try { // try from 0071c794 to 0071c7bf has its CatchHandler @ 0071ca24 */
    plVar17 = (long *)FUN_00819c08(plVar19);
    plVar33 = (long *)param_1[1];
    plVar19 = plVar17;
  }
  if (plVar33 < plVar19) {
LAB_0071c7ac:
    if ((ulong)plVar19 >> 0x3d != 0) {
      uVar12 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0071c794 with catch @ 0071ca24
                       catch() { ... } // from try @ 0071c97c with catch @ 0071ca24 */
      free(__ptr);
      auVar41 = FUN_0085cbfc(uVar12);
      puVar13 = auVar41._0_8_;
      pcStack_a8 = FUN_0071ca3c;
      lVar18 = tpidr_el0;
      lStack_c0 = *(long *)(lVar18 + 0x28);
      puVar32 = (undefined8 *)*puVar13;
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      puStack_158 = (ulong *)FUN_00860984(8);
      puStack_150 = puStack_158 + 1;
      *puStack_158 = auVar41._8_8_ & 0xffffffff | 0xff00000000;
      puStack_148 = puStack_150;
      FUN_005e3020(&lStack_168,puVar32);
      if (puStack_158 == puStack_150) {
LAB_0071d93c:
        plVar33 = (long *)0x0;
joined_r0x0071d944:
        if (plStack_160 != (long *)0x0) {
          puVar34 = (uint *)plStack_160[3];
          puVar14 = (uint *)plStack_160[4];
          if (puVar34 != puVar14) {
            do {
              puVar16 = puVar34 + 1;
              *(undefined1 *)(*plStack_160 + (ulong)*puVar34) = 0;
              puVar34 = puVar16;
            } while (puVar16 != puVar14);
            puVar34 = (uint *)plStack_160[3];
          }
          plStack_160[4] = (long)puVar34;
        }
        if (lStack_168 != 0) {
          *(long *)(lStack_168 + 0x610) = *(long *)(lStack_168 + 0x610) + -1;
        }
        if (puStack_158 != (ulong *)0x0) {
          puStack_150 = puStack_158;
          free(puStack_158);
        }
        if (*(long *)(lVar18 + 0x28) == lStack_c0) {
          return plVar33;
        }
LAB_0071db94:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar38 = (uint)plVar23;
LAB_0071cad8:
      puStack_150 = puStack_150 + -1;
      uVar22 = *puStack_150;
      if (param_4 == (int)uVar22) goto LAB_0071cacc;
      cVar5 = (char)(uVar22 >> 0x20);
      if (((uVar22 & 0xffffffff) < (ulong)((long)(puVar32[0x16] - puVar32[0x15]) >> 2)) &&
         (uVar10 = *(uint *)(puVar32[0x15] + (uVar22 & 0xffffffff) * 4), uVar24 = (ulong)uVar10,
         uVar10 != 0xffffffff)) {
        uVar30 = FUN_005ecc74(plStack_160,uVar24,1 << (ulong)((int)cVar5 + 1U & 0x1f));
        if ((uVar30 & 1) == 0) goto LAB_0071cacc;
        uVar10 = 1;
      }
      else {
        uVar10 = 0;
        uVar24 = 0xffffffff;
      }
      uVar8 = FUN_00521fd4(*puVar32,1,*(undefined4 *)(puVar32 + 4));
      if (((uVar10 & uVar8) != 1) || (puVar32[0x12] == 0)) goto LAB_0071d94c;
      puVar34 = (uint *)(puVar32[0x12] + uVar24 * 0x18);
      uVar10 = puVar34[2];
      if (0x49 < (int)uVar10) {
        if ((int)uVar10 < 0x59) {
          if (uVar10 == 0x4a) {
            if (uVar38 != *(byte *)((long)puVar34 + 0xe)) {
              bVar7 = (byte)puVar34[4];
              goto joined_r0x0071cc48;
            }
            goto LAB_0071d94c;
          }
          if (uVar10 == 0x4b) goto LAB_0071cba4;
        }
        else if ((uVar10 == 0x59) || (uVar10 == 0x5c)) goto LAB_0071cdd8;
LAB_0071cbc4:
        uVar24 = FUN_005fb648(puVar32,puVar34,(ulong)plVar23 & 0xffffffff);
        if ((uVar24 & 1) != 0) {
          uVar10 = puVar34[2];
          plVar33 = (long *)puVar13[2];
          lVar26 = plVar33[1];
          if ((int)uVar10 < 0x37) {
            if (uVar10 == 0x15) goto LAB_0071ccdc;
            if (uVar10 != 0x16) goto LAB_0071d468;
            uVar24 = (ulong)puVar34[3];
LAB_0071cd34:
            if (((uVar24 & 0xff0000) == 0) &&
               (puVar14 = (uint *)FUN_005cb1d8(lVar26,*puVar34), puVar14 != (uint *)0x0)) {
              uVar10 = puVar14[2];
              if (uVar10 == 0xb) {
                if ((((ulong)*puVar34 < (ulong)(*(long *)(lVar26 + 200) - *(long *)(lVar26 + 0xc0)))
                    && (*(char *)(*(long *)(lVar26 + 0xc0) + (ulong)*puVar34) != '\0')) ||
                   (puVar15 = (uint *)FUN_005cb1d8(lVar26,*puVar14), puVar15 == (uint *)0x0))
                goto LAB_0071d468;
                uVar10 = puVar15[2];
                puVar16 = puVar14;
                puVar14 = puVar15;
              }
              else {
                puVar16 = puVar34;
              }
              if ((uVar10 == 0x57) || (uVar10 == 0x15)) {
                uVar8 = puVar14[3];
                if (((uVar8 & 0xff0000) == 0) &&
                   (lVar26 = FUN_007210b4(*(undefined8 *)*plVar33,((undefined8 *)*plVar33)[1],
                                          *puVar14), lVar26 == 0)) {
                  bVar6 = false;
                }
                else {
                  bVar6 = uVar8 >> 0x18 == 0;
                }
              }
              else {
                bVar6 = false;
              }
              if ((uVar10 == 0x3f) && (*(char *)((long)puVar14 + 0xe) == '\0')) {
                bVar6 = true;
              }
              if (((bVar6) && (puVar14[1] == *puVar16)) &&
                 (*(byte *)((long)puVar14 + 0xd) <= uVar38)) {
                bVar7 = FUN_00721180(*(undefined8 *)plVar33[3],puVar14);
                goto joined_r0x0071d42c;
              }
            }
          }
          else if (uVar10 == 0x57) {
LAB_0071ccdc:
            uVar24 = (ulong)puVar34[3];
            if ((puVar34[3] & 0xff0000) == 0) {
              uVar24 = ((long *)*plVar33)[1];
              if (uVar24 != 0) {
                uVar25 = uVar24 - 1;
                uVar10 = *puVar34;
                uVar30 = (ulong)uVar10;
                uVar8 = (uint)uVar24;
                if ((uVar24 & uVar25) == 0) {
                  uVar31 = (ulong)(uVar8 - 1 & uVar10);
                }
                else {
                  uVar31 = uVar30;
                  if (uVar24 <= uVar30) {
                    uVar1 = 0;
                    if (uVar8 != 0) {
                      uVar1 = uVar10 / uVar8;
                    }
                    uVar31 = (ulong)(uVar10 - uVar1 * uVar8);
                  }
                }
                plVar33 = *(long **)(*(long *)*plVar33 + uVar31 * 8);
                if ((plVar33 != (long *)0x0) && (plVar33 = (long *)*plVar33, plVar33 != (long *)0x0)
                   ) {
                  if ((uVar24 & uVar25) == 0) {
                    do {
                      if (plVar33[1] == uVar30) {
                        if (*(uint *)(plVar33 + 2) == uVar10) goto LAB_0071d3d0;
                      }
                      else if ((plVar33[1] & uVar25) != uVar31) break;
                      plVar33 = (long *)*plVar33;
                    } while (plVar33 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar25 = plVar33[1];
                      if (uVar25 == uVar30) {
                        if (*(uint *)(plVar33 + 2) == uVar10) goto LAB_0071d3d0;
                      }
                      else {
                        if (uVar24 <= uVar25) {
                          uVar29 = 0;
                          if (uVar24 != 0) {
                            uVar29 = uVar25 / uVar24;
                          }
                          uVar25 = uVar25 - uVar29 * uVar24;
                        }
                        if (uVar25 != uVar31) break;
                      }
                      plVar33 = (long *)*plVar33;
                    } while (plVar33 != (long *)0x0);
                  }
                }
              }
            }
            else {
              if (uVar10 == 0x16) goto LAB_0071cd34;
              if (uVar10 == 0x37) goto LAB_0071ccf8;
            }
          }
          else if (uVar10 == 0x37) {
            uVar24 = (ulong)puVar34[3];
LAB_0071ccf8:
            if ((uVar24 & 0xff000000) == 0) {
              uVar30 = ((long *)plVar33[2])[1];
              if (uVar30 != 0) {
                uVar31 = uVar30 - 1;
                uVar10 = *puVar34;
                uVar25 = (ulong)uVar10;
                uVar8 = (uint)uVar30;
                if ((uVar30 & uVar31) == 0) {
                  uVar29 = (ulong)(uVar8 - 1 & uVar10);
                }
                else {
                  uVar29 = uVar25;
                  if (uVar30 <= uVar25) {
                    uVar1 = 0;
                    if (uVar8 != 0) {
                      uVar1 = uVar10 / uVar8;
                    }
                    uVar29 = (ulong)(uVar10 - uVar1 * uVar8);
                  }
                }
                plVar33 = *(long **)(*(long *)plVar33[2] + uVar29 * 8);
                if ((plVar33 != (long *)0x0) && (plVar33 = (long *)*plVar33, plVar33 != (long *)0x0)
                   ) {
                  if ((uVar30 & uVar31) == 0) {
                    do {
                      if (plVar33[1] == uVar25) {
                        if (*(uint *)(plVar33 + 2) == uVar10) goto LAB_0071d434;
                      }
                      else if ((plVar33[1] & uVar31) != uVar29) break;
                      plVar33 = (long *)*plVar33;
                    } while (plVar33 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar31 = plVar33[1];
                      if (uVar31 == uVar25) {
                        if (*(uint *)(plVar33 + 2) == uVar10) goto LAB_0071d434;
                      }
                      else {
                        if (uVar30 <= uVar31) {
                          uVar2 = 0;
                          if (uVar30 != 0) {
                            uVar2 = uVar31 / uVar30;
                          }
                          uVar31 = uVar31 - uVar2 * uVar30;
                        }
                        if (uVar31 != uVar29) break;
                      }
                      plVar33 = (long *)*plVar33;
                    } while (plVar33 != (long *)0x0);
                  }
                }
              }
            }
          }
          goto LAB_0071d468;
        }
        bVar7 = 0;
        goto joined_r0x0071d42c;
      }
      if (uVar10 != 0x3c) {
        if (uVar10 != 0x44) {
          if (uVar10 != 0x49) goto LAB_0071cbc4;
LAB_0071cba4:
          bVar7 = *(byte *)((long)puVar34 + 0xe);
joined_r0x0071cc48:
          uVar10 = (uint)bVar7;
          goto joined_r0x0071cc48;
        }
        iVar9 = FUN_005780d4(puVar34[3],*puVar34);
        if (((iVar9 < 1) || (lVar26 = FUN_005cb1d8(puVar32), lVar26 == 0)) ||
           ((*(int *)(lVar26 + 8) != 0x57 && (*(int *)(lVar26 + 8) != 0x15)))) goto LAB_0071cdd8;
        uVar10 = *(uint *)(lVar26 + 0xc);
        uVar8 = uVar10 >> 8 & 0xff;
        if (uVar38 <= uVar8) goto LAB_0071cdd8;
        if ((uVar10 & 0xff0000) == 0) {
          if ((uVar22 >> 0x20 & 0xff) == 0) goto LAB_0071cdd8;
        }
        else if (uVar8 + (uVar10 >> 0x10 & 0xff) <= uVar38) goto LAB_0071cdd8;
        goto LAB_0071d94c;
      }
      if ((uVar38 == *(byte *)((long)puVar34 + 0xe)) || (uVar38 == (puVar34[4] & 0xff)))
      goto LAB_0071d94c;
      uVar10 = puVar34[4] >> 8 & 0xff;
joined_r0x0071cc48:
      if (uVar10 == uVar38) goto LAB_0071d94c;
LAB_0071cdd8:
      FUN_007218c8(&puStack_100,puVar34,puVar32[2],puVar32[1],puVar32 + 0x12,puVar32 + 0x15,
                   puVar32 + 0x18,1);
      cVar4 = cStack_c8;
      if (cStack_c8 == '\x01') {
        if (*(char *)((long)puStack_100 + 0xe) == '\0') {
          plVar33 = (long *)puVar13[1];
          uVar22 = plVar33[1];
          if (uVar22 != 0) {
            uVar30 = uVar22 - 1;
            uVar10 = *puStack_100;
            uVar24 = (ulong)uVar10;
            uVar8 = (uint)uVar22;
            if ((uVar22 & uVar30) == 0) {
              uVar25 = (ulong)(uVar8 - 1 & uVar10);
              plVar33 = *(long **)(*plVar33 + uVar25 * 8);
            }
            else {
              uVar25 = uVar24;
              if (uVar22 <= uVar24) {
                uVar1 = 0;
                if (uVar8 != 0) {
                  uVar1 = uVar10 / uVar8;
                }
                uVar25 = (ulong)(uVar10 - uVar1 * uVar8);
              }
              plVar33 = *(long **)(*plVar33 + uVar25 * 8);
            }
            if ((plVar33 != (long *)0x0) && (plVar33 = (long *)*plVar33, plVar33 != (long *)0x0)) {
              if ((uVar22 & uVar30) == 0) {
                do {
                  if (plVar33[1] == uVar24) {
                    if (*(uint *)(plVar33 + 2) == uVar10) goto LAB_0071ce10;
                  }
                  else if ((plVar33[1] & uVar30) != uVar25) break;
                  plVar33 = (long *)*plVar33;
                } while (plVar33 != (long *)0x0);
              }
              else {
                do {
                  uVar30 = plVar33[1];
                  if (uVar30 == uVar24) {
                    if (*(uint *)(plVar33 + 2) == uVar10) goto LAB_0071ce10;
                  }
                  else {
                    if (uVar22 <= uVar30) {
                      uVar31 = 0;
                      if (uVar22 != 0) {
                        uVar31 = uVar30 / uVar22;
                      }
                      uVar30 = uVar30 - uVar31 * uVar22;
                    }
                    if (uVar30 != uVar25) break;
                  }
                  plVar33 = (long *)*plVar33;
                } while (plVar33 != (long *)0x0);
              }
            }
          }
          goto LAB_0071cf04;
        }
LAB_0071ce10:
        FUN_007229ac(&uStack_140,&puStack_100);
        if (cStack_108 != '\x01') goto LAB_0071cf0c;
        lVar26 = CONCAT71(uStack_13f,uStack_140);
      }
      else {
LAB_0071cf04:
        uStack_140 = 0;
        cStack_108 = '\0';
LAB_0071cf0c:
        lVar26 = FUN_007222a0(puVar34,puVar32 + 0x12,puVar32 + 0x15,puVar32 + 0x18);
      }
      if (lVar26 == 0) {
LAB_0071cf98:
        bVar6 = true;
LAB_0071cf9c:
        uVar10 = FUN_005780d4(puVar34[3],*puVar34);
        puVar3 = puStack_158;
        if ((int)uVar10 < 0) {
          bVar6 = false;
        }
        else {
          if (puStack_148 <= puStack_150) {
            sVar37 = (long)puStack_150 - (long)puStack_158;
            uVar22 = ((long)sVar37 >> 3) + 1;
            if (uVar22 >> 0x3d == 0) {
              uVar24 = (long)puStack_148 - (long)puStack_158 >> 2;
              if (uVar24 <= uVar22) {
                uVar24 = uVar22;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)puStack_148 - (long)puStack_158)) {
                uVar24 = 0x1fffffffffffffff;
              }
              if (uVar24 >> 0x3d == 0) {
                lVar26 = FUN_00860984(uVar24 << 3);
                puVar14 = (uint *)(lVar26 + sVar37);
                puVar35 = (ulong *)(lVar26 + uVar24 * 8);
                puVar39 = (ulong *)(puVar14 + ((long)sVar37 >> 3) * -2);
                *puVar14 = uVar10;
                *(bool *)(puVar14 + 1) = bVar6;
                puVar20 = (ulong *)(puVar14 + 2);
                memcpy(puVar39,puVar3,sVar37);
                puStack_158 = puVar39;
                puStack_148 = puVar35;
                if (puVar3 != (ulong *)0x0) {
                  puStack_150 = puVar20;
                  free(puVar3);
                }
                puStack_150 = puVar20;
                if (puVar20 < puStack_148) goto LAB_0071cf5c;
                goto LAB_0071cfd8;
              }
              goto LAB_0071da18;
            }
            goto LAB_0071da30;
          }
          *(uint *)puStack_150 = uVar10;
          puVar20 = puStack_150 + 1;
          *(bool *)((long)puStack_150 + 4) = bVar6;
          puStack_150 = puVar20;
          if (puStack_148 <= puVar20) goto LAB_0071cfd8;
LAB_0071cf5c:
          uVar10 = puVar34[1];
          *(char *)((long)puVar20 + 4) = cVar5;
          puStack_150 = puVar20 + 1;
          *(uint *)puVar20 = uVar10;
          bVar6 = true;
        }
joined_r0x0071d0a8:
        if (cStack_108 == '\x01') {
          if (pvStack_120 != (void *)0x0) {
            free(pvStack_120);
          }
          if ((bStack_138 & 1) != 0) {
            free(pvStack_128);
          }
        }
        if (cVar4 != '\0') {
          if (pvStack_e0 != (void *)0x0) {
            pvStack_d8 = pvStack_e0;
            free(pvStack_e0);
          }
          if ((bStack_f8 & 1) != 0) {
            free(pvStack_e8);
          }
        }
        if (bVar6) goto LAB_0071cacc;
        goto LAB_0071d94c;
      }
      uVar10 = *(uint *)(lVar26 + 0xc);
      if (uVar10 >> 0x19 == 0) {
        if (uVar10 >> 0x18 != 0) goto LAB_0071cf98;
        bVar6 = uVar38 < (uVar10 >> 8 & 0xff);
        goto LAB_0071cf9c;
      }
      uVar8 = uVar10 >> 8 & 0xff;
      if ((uVar38 < uVar8) || (((uVar10 >> 0x18) + uVar8) - 1 <= uVar38)) goto LAB_0071cf98;
      puVar20 = puStack_150;
      if (puStack_150 < puStack_148) goto LAB_0071cf5c;
LAB_0071cfd8:
      puVar3 = puStack_158;
      sVar37 = (long)puStack_150 - (long)puStack_158;
      uVar22 = ((long)sVar37 >> 3) + 1;
      if (uVar22 >> 0x3d == 0) {
        uVar24 = (long)puStack_148 - (long)puStack_158 >> 2;
        if (uVar24 <= uVar22) {
          uVar24 = uVar22;
        }
        if (0x7ffffffffffffff7 < (ulong)((long)puStack_148 - (long)puStack_158)) {
          uVar24 = 0x1fffffffffffffff;
        }
        if (uVar24 >> 0x3d == 0) {
          lVar26 = FUN_00860984(uVar24 << 3);
          puVar14 = (uint *)(lVar26 + sVar37);
          puVar20 = (ulong *)(lVar26 + uVar24 * 8);
          puVar35 = (ulong *)(puVar14 + ((long)sVar37 >> 3) * -2);
          *puVar14 = puVar34[1];
          *(char *)(puVar14 + 1) = cVar5;
          memcpy(puVar35,puVar3,sVar37);
          puStack_158 = puVar35;
          puStack_148 = puVar20;
          if (puVar3 != (ulong *)0x0) {
            puStack_150 = (ulong *)(puVar14 + 2);
            free(puVar3);
          }
          bVar6 = true;
          puStack_150 = (ulong *)(puVar14 + 2);
          goto joined_r0x0071d0a8;
        }
        if (*(long *)(lVar18 + 0x28) != lStack_c0) goto LAB_0071db94;
        FUN_00266a44();
      }
      if (*(long *)(lVar18 + 0x28) == lStack_c0) {
        FUN_0067e464(&puStack_158);
LAB_0071da18:
        if (*(long *)(lVar18 + 0x28) == lStack_c0) {
          FUN_00266a44();
LAB_0071da30:
          if (*(long *)(lVar18 + 0x28) == lStack_c0) {
            FUN_0067e464(&puStack_158);
            goto LAB_0071da4c;
          }
        }
      }
      goto LAB_0071db94;
    }
    pvVar11 = (void *)FUN_00860984((long)plVar19 << 3);
    __ptr_00 = (void *)*param_1;
    *param_1 = (long)pvVar11;
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
      pvVar11 = (void *)*param_1;
    }
    param_1[1] = (long)plVar19;
    plVar17 = memset(pvVar11,0,(long)plVar19 << 3);
    plVar23 = param_1 + 2;
    plVar33 = (long *)*plVar23;
    if (plVar33 != (long *)0x0) {
      uVar22 = (long)plVar19 - 1;
      plVar27 = (long *)plVar33[1];
      if (((ulong)plVar19 & uVar22) == 0) {
        uVar24 = (ulong)plVar27 & uVar22;
        *(long **)((long)pvVar11 + uVar24 * 8) = plVar23;
        for (plVar23 = (long *)*plVar33; plVar23 != (long *)0x0; plVar23 = (long *)*plVar23) {
          uVar30 = plVar23[1] & uVar22;
          if (uVar30 != uVar24) {
            if (*(long *)((long)pvVar11 + uVar30 * 8) == 0) {
              *(long **)((long)pvVar11 + uVar30 * 8) = plVar33;
              uVar24 = uVar30;
            }
            else {
              *plVar33 = *plVar23;
              *plVar23 = **(undefined8 **)((long)pvVar11 + uVar30 * 8);
              **(long **)((long)pvVar11 + uVar30 * 8) = (long)plVar23;
              plVar23 = plVar33;
            }
          }
          plVar33 = plVar23;
        }
      }
      else {
        if (plVar19 <= plVar27) {
          uVar22 = 0;
          if (plVar19 != (long *)0x0) {
            uVar22 = (ulong)plVar27 / (ulong)plVar19;
          }
          plVar27 = (long *)((long)plVar27 - uVar22 * (long)plVar19);
        }
        *(long **)((long)pvVar11 + (long)plVar27 * 8) = plVar23;
        for (plVar23 = (long *)*plVar33; plVar23 != (long *)0x0; plVar23 = (long *)*plVar23) {
          plVar28 = (long *)plVar23[1];
          if (plVar19 <= plVar28) {
            uVar22 = 0;
            if (plVar19 != (long *)0x0) {
              uVar22 = (ulong)plVar28 / (ulong)plVar19;
            }
            plVar28 = (long *)((long)plVar28 - uVar22 * (long)plVar19);
          }
          if (plVar28 != plVar27) {
            if (*(long *)((long)pvVar11 + (long)plVar28 * 8) == 0) {
              *(long **)((long)pvVar11 + (long)plVar28 * 8) = plVar33;
              plVar27 = plVar28;
            }
            else {
              *plVar33 = *plVar23;
              *plVar23 = **(long **)((long)pvVar11 + (long)plVar28 * 8);
              **(undefined8 **)((long)pvVar11 + (long)plVar28 * 8) = plVar23;
              plVar23 = plVar33;
            }
          }
          plVar33 = plVar23;
        }
      }
    }
    uVar22 = (ulong)plVar19 & (long)plVar19 - 1U;
joined_r0x0071c9d0:
    if (uVar22 != 0) {
      if (plVar19 <= plVar36) {
        uVar22 = 0;
        if (plVar19 != (long *)0x0) {
          uVar22 = (ulong)plVar36 / (ulong)plVar19;
        }
        plVar36 = (long *)((long)plVar36 - uVar22 * (long)plVar19);
      }
      lVar18 = *param_1;
      plVar23 = *(long **)(lVar18 + (long)plVar36 * 8);
      unaff_x25 = plVar36;
      plVar33 = plVar19;
      goto joined_r0x0071c920;
    }
  }
  else {
    if (plVar33 <= plVar19) {
LAB_0071c9c8:
      uVar22 = (ulong)plVar33 & (long)plVar33 - 1U;
      plVar19 = plVar33;
      goto joined_r0x0071c9d0;
    }
    plVar17 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((plVar33 < (long *)0x3) || (((ulong)plVar33 & (long)plVar33 - 1U) != 0)) {
                    /* try { // try from 0071c97c to 0071ca23 has its CatchHandler @ 0071ca24 */
      plVar17 = (long *)FUN_00819c08();
    }
    else if ((long *)0x1 < plVar17) {
      plVar17 = (long *)(1L << (-LZCOUNT((long)plVar17 + -1) & 0x3fU));
    }
    if (plVar19 <= plVar17) {
      plVar19 = plVar17;
    }
    if (plVar33 <= plVar19) {
      plVar33 = (long *)param_1[1];
      goto LAB_0071c9c8;
    }
    if (plVar19 != (long *)0x0) goto LAB_0071c7ac;
    pvVar11 = (void *)*param_1;
    *param_1 = 0;
    plVar17 = (long *)0x0;
    if (pvVar11 != (void *)0x0) {
      free(pvVar11);
      plVar17 = extraout_x0;
    }
    plVar19 = (long *)0x0;
    param_1[1] = 0;
  }
  unaff_x25 = (long *)(ulong)((int)plVar19 - 1U & param_2);
  lVar18 = *param_1;
  plVar23 = *(long **)(lVar18 + (long)unaff_x25 * 8);
  plVar33 = plVar19;
joined_r0x0071c920:
  if (plVar23 == (long *)0x0) {
    plVar36 = param_1 + 2;
    lVar26 = *plVar36;
    *plVar36 = (long)__ptr;
    *__ptr = lVar26;
    *(long **)(lVar18 + (long)unaff_x25 * 8) = plVar36;
    if (*__ptr != 0) {
      plVar36 = *(long **)(*__ptr + 8);
      if (((ulong)plVar33 & (long)plVar33 - 1U) == 0) {
        *(long **)(lVar18 + ((ulong)plVar36 & (long)plVar33 - 1U) * 8) = __ptr;
      }
      else {
        if (plVar33 <= plVar36) {
          uVar22 = 0;
          if (plVar33 != (long *)0x0) {
            uVar22 = (ulong)plVar36 / (ulong)plVar33;
          }
          plVar36 = (long *)((long)plVar36 - uVar22 * (long)plVar33);
        }
        *(long **)(lVar18 + (long)plVar36 * 8) = __ptr;
      }
    }
  }
  else {
    *__ptr = *plVar23;
    *plVar23 = (long)__ptr;
  }
  param_1[3] = param_1[3] + 1;
  return plVar17;
LAB_0071d3d0:
  plVar33 = (long *)(*(long *)(plVar33[3] + 0x20) + plVar33[4] * 0x18);
  if (plVar33[1] == -1) {
    lVar21 = *(long *)(lVar26 + 0x90) + plVar33[-1] * 0x18;
    puVar14 = puVar34;
    if (*plVar33 != -1) {
      puVar14 = (uint *)(*(long *)(lVar26 + 0x90) + *plVar33 * 0x18);
    }
    if (*(uint *)(lVar21 + 4) == *puVar14) {
      bVar7 = uVar38 < *(byte *)(lVar21 + 0xd);
      goto joined_r0x0071d42c;
    }
  }
LAB_0071d468:
  bVar7 = 1;
  if ((uVar22 >> 0x27 & 1) != 0) goto LAB_0071d554;
LAB_0071d474:
  uVar10 = puVar34[2];
  if (0x36 < (int)uVar10) {
    if (uVar10 != 0x37) {
      if (uVar10 == 0x57) goto LAB_0071d4a8;
      goto LAB_0071d554;
    }
    uVar8 = puVar34[3];
LAB_0071d4d8:
    if (uVar8 >> 0x18 != 0) goto LAB_0071d554;
    if (uVar38 == (uVar8 >> 8 & 0xff)) goto LAB_0071d94c;
    bVar6 = false;
    if ((uVar22 & 0xff00000000) != 0) {
      uVar8 = uVar8 >> 0x10;
      goto LAB_0071d528;
    }
    goto LAB_0071d610;
  }
  if (uVar10 == 0x15) {
LAB_0071d4a8:
    uVar8 = puVar34[3];
    if ((uVar8 & 0xff0000) != 0) {
      if (uVar10 == 0x37) goto LAB_0071d4d8;
      if (uVar10 == 0x16) goto LAB_0071d4c4;
      goto LAB_0071d554;
    }
    if (((uVar22 & 0xff00000000) != 0) && ((uVar8 >> 8 & 0xff) <= uVar38)) goto LAB_0071d94c;
    goto LAB_0071d55c;
  }
  if (uVar10 != 0x16) goto LAB_0071d554;
  uVar8 = puVar34[3];
LAB_0071d4c4:
  if ((uVar8 & 0xff0000) == 0) {
    bVar6 = false;
    if ((uVar22 & 0xff00000000) != 0) {
      uVar8 = uVar8 >> 8 & 0xff;
LAB_0071d528:
      bVar6 = false;
      if (uVar8 <= uVar38) goto LAB_0071d94c;
    }
    goto LAB_0071d610;
  }
  if ((bVar7 & 1) != 0) goto LAB_0071d94c;
LAB_0071d5f4:
  bVar6 = false;
LAB_0071d610:
  uVar22 = FUN_005fbab8(puVar32,puVar34,(ulong)plVar23 & 0xffffffff);
  if ((uVar22 & 1) != 0) goto LAB_0071cacc;
  uVar10 = puVar34[2];
  if (uVar10 == 0x16) goto LAB_0071cacc;
  if (bVar6) goto LAB_0071d664;
  if ((uVar10 == 0x15) || (uVar10 == 0x57)) {
LAB_0071d654:
    cVar5 = '\x01';
    goto LAB_0071d670;
  }
  if (uVar10 != 0x37) goto LAB_0071d670;
  if (*(char *)((long)puVar34 + 0xf) == '\0') goto LAB_0071d654;
  uVar10 = 0x37;
  goto LAB_0071d764;
LAB_0071d434:
  lVar26 = *(long *)(lVar26 + 0x90) + *(long *)(*(long *)(plVar33[3] + 0x28) + -8) * 0x18;
  if ((*(uint *)(lVar26 + 4) != uVar10) || (uVar38 < *(byte *)(lVar26 + 0xd))) goto LAB_0071d468;
  bVar7 = uVar38 == ((uint)(uVar24 >> 8) & 0xff);
joined_r0x0071d42c:
  if ((uVar22 >> 0x27 & 1) == 0) goto LAB_0071d474;
LAB_0071d554:
  if ((bVar7 & 1) != 0) goto LAB_0071d94c;
  uVar10 = puVar34[2];
LAB_0071d55c:
  puVar3 = puStack_158;
  bVar6 = false;
  if ((int)uVar10 < 0x3f) {
    if (uVar10 == 0x15) goto LAB_0071d5d8;
    if (uVar10 != 0x3a) goto LAB_0071d610;
    uVar10 = *(byte *)((long)puVar34 + 0xd) + 3;
    if ((uVar38 < uVar10) || ((byte)puVar34[4] + uVar10 <= uVar38)) goto LAB_0071d5f4;
    if (puStack_150 < puStack_148) {
      *(uint *)puStack_150 = puVar34[1];
      *(undefined1 *)((long)puStack_150 + 4) = 1;
      puStack_150 = puStack_150 + 1;
      goto LAB_0071cacc;
    }
    sVar37 = (long)puStack_150 - (long)puStack_158;
    uVar22 = ((long)sVar37 >> 3) + 1;
    if (uVar22 >> 0x3d == 0) {
      uVar24 = (long)puStack_148 - (long)puStack_158 >> 2;
      if (uVar24 <= uVar22) {
        uVar24 = uVar22;
      }
      if (0x7ffffffffffffff7 < (ulong)((long)puStack_148 - (long)puStack_158)) {
        uVar24 = 0x1fffffffffffffff;
      }
      if (uVar24 >> 0x3d == 0) {
        lVar26 = FUN_00860984(uVar24 << 3);
        puVar14 = (uint *)(lVar26 + sVar37);
        puVar20 = (ulong *)(lVar26 + uVar24 * 8);
        puVar35 = (ulong *)(puVar14 + ((long)sVar37 >> 3) * -2);
        *puVar14 = puVar34[1];
        *(undefined1 *)(puVar14 + 1) = 1;
        memcpy(puVar35,puVar3,sVar37);
        puStack_158 = puVar35;
        puStack_148 = puVar20;
        if (puVar3 != (ulong *)0x0) {
          puStack_150 = (ulong *)(puVar14 + 2);
          free(puVar3);
        }
        puStack_150 = (ulong *)(puVar14 + 2);
        goto LAB_0071cacc;
      }
      goto LAB_0071dad0;
    }
  }
  else {
    if (uVar10 == 0x57) {
LAB_0071d5d8:
      uVar8 = puVar34[3];
      if ((uVar8 & 0xff000000) != 0) {
        if (uVar10 != 0x3f) goto LAB_0071d5f4;
        goto LAB_0071d5ec;
      }
    }
    else {
      if (uVar10 != 0x3f) goto LAB_0071d610;
      uVar8 = puVar34[3];
LAB_0071d5ec:
      if ((uVar8 & 0xff0000) != 0) goto LAB_0071d5f4;
      uVar10 = 0x3f;
    }
    if (uVar38 < (uVar8 >> 8 & 0xff)) {
      bVar6 = true;
      goto LAB_0071d610;
    }
    if (uVar10 == 0x16) goto LAB_0071cacc;
LAB_0071d664:
    cVar5 = uVar38 < *(byte *)((long)puVar34 + 0xd);
LAB_0071d670:
    if ((uVar10 - 0x17 < 0x36) && ((1L << ((ulong)(uVar10 - 0x17) & 0x3f) & 0x20105000000003U) != 0)
       ) {
LAB_0071d698:
      bVar6 = true;
LAB_0071d78c:
      uVar10 = FUN_005780d4(puVar34[3],*puVar34);
      puVar3 = puStack_158;
      if ((int)uVar10 < 0) {
LAB_0071d94c:
        plVar33 = (long *)0x1;
        goto joined_r0x0071d944;
      }
      if (puStack_150 < puStack_148) {
        *(uint *)puStack_150 = uVar10;
        *(char *)((long)puStack_150 + 4) = cVar5;
        puStack_150 = puStack_150 + 1;
joined_r0x0071d7bc:
        if (bVar6) goto LAB_0071cacc;
        if (puStack_150 < puStack_148) goto LAB_0071d878;
        goto LAB_0071d89c;
      }
      sVar37 = (long)puStack_150 - (long)puStack_158;
      uVar22 = ((long)sVar37 >> 3) + 1;
      if (uVar22 >> 0x3d == 0) {
        uVar24 = (long)puStack_148 - (long)puStack_158 >> 2;
        if (uVar24 <= uVar22) {
          uVar24 = uVar22;
        }
        if (0x7ffffffffffffff7 < (ulong)((long)puStack_148 - (long)puStack_158)) {
          uVar24 = 0x1fffffffffffffff;
        }
        if (uVar24 >> 0x3d == 0) {
          lVar26 = FUN_00860984(uVar24 << 3);
          puVar14 = (uint *)(lVar26 + sVar37);
          puVar35 = (ulong *)(lVar26 + uVar24 * 8);
          *puVar14 = uVar10;
          puVar39 = (ulong *)(puVar14 + ((long)sVar37 >> 3) * -2);
          *(char *)(puVar14 + 1) = cVar5;
          puVar20 = (ulong *)(puVar14 + 2);
          memcpy(puVar39,puVar3,sVar37);
          puStack_150 = puVar20;
          puStack_158 = puVar39;
          puStack_148 = puVar35;
          if (puVar3 != (ulong *)0x0) {
            free(puVar3);
            puStack_150 = puVar20;
          }
          goto joined_r0x0071d7bc;
        }
LAB_0071da4c:
        if (*(long *)(lVar18 + 0x28) != lStack_c0) goto LAB_0071db94;
        FUN_00266a44();
      }
      if (*(long *)(lVar18 + 0x28) != lStack_c0) goto LAB_0071db94;
      FUN_0067e464(&puStack_158);
LAB_0071da80:
      if (*(long *)(lVar18 + 0x28) != lStack_c0) goto LAB_0071db94;
      FUN_00266a44();
    }
    else {
      if (uVar10 == 3) {
        if (*(char *)((long)puVar34 + 0xf) != '\0') goto LAB_0071d698;
        uVar10 = 3;
      }
LAB_0071d764:
      uVar22 = FUN_007e21dc(uVar10);
      if ((((uVar22 & 1) != 0) || (puVar34[2] - 0x38 < 3)) ||
         (uVar22 = FUN_007e21fc(), (uVar22 & 1) != 0)) {
        bVar6 = false;
        goto LAB_0071d78c;
      }
      if (puStack_150 < puStack_148) {
LAB_0071d878:
        uVar10 = puVar34[1];
        *(char *)((long)puStack_150 + 4) = cVar5;
        *(uint *)puStack_150 = uVar10;
        puStack_150 = puStack_150 + 1;
        goto LAB_0071cacc;
      }
LAB_0071d89c:
      puVar3 = puStack_158;
      sVar37 = (long)puStack_150 - (long)puStack_158;
      uVar22 = ((long)sVar37 >> 3) + 1;
      if (uVar22 >> 0x3d == 0) {
        uVar24 = (long)puStack_148 - (long)puStack_158 >> 2;
        if (uVar24 <= uVar22) {
          uVar24 = uVar22;
        }
        if (0x7ffffffffffffff7 < (ulong)((long)puStack_148 - (long)puStack_158)) {
          uVar24 = 0x1fffffffffffffff;
        }
        if (uVar24 >> 0x3d == 0) {
          lVar26 = FUN_00860984(uVar24 << 3);
          puVar14 = (uint *)(lVar26 + sVar37);
          puVar20 = (ulong *)(lVar26 + uVar24 * 8);
          puVar35 = (ulong *)(puVar14 + ((long)sVar37 >> 3) * -2);
          *puVar14 = puVar34[1];
          *(char *)(puVar14 + 1) = cVar5;
          memcpy(puVar35,puVar3,sVar37);
          puStack_158 = puVar35;
          puStack_148 = puVar20;
          if (puVar3 != (ulong *)0x0) {
            puStack_150 = (ulong *)(puVar14 + 2);
            free(puVar3);
          }
          puStack_150 = (ulong *)(puVar14 + 2);
LAB_0071cacc:
          if (puStack_158 == puStack_150) goto LAB_0071d93c;
          goto LAB_0071cad8;
        }
        goto LAB_0071da80;
      }
    }
    if (*(long *)(lVar18 + 0x28) != lStack_c0) goto LAB_0071db94;
    FUN_0067e464(&puStack_158);
  }
  if (*(long *)(lVar18 + 0x28) != lStack_c0) goto LAB_0071db94;
  FUN_0067e464(&puStack_158);
LAB_0071dad0:
  if (*(long *)(lVar18 + 0x28) == lStack_c0) {
    uVar12 = FUN_00266a44();
    FUN_005e3950(&lStack_168);
    if (puStack_158 != (ulong *)0x0) {
      puStack_150 = puStack_158;
      free(puStack_158);
    }
    if (*(long *)(lVar18 + 0x28) == lStack_c0) {
      FUN_0085cbfc(uVar12);
    }
  }
  goto LAB_0071db94;
}

