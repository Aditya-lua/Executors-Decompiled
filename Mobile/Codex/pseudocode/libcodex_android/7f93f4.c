// function: FUN_007f93f4
// address: 0x7f93f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_007f93f4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,ulong param_5,
            ulong param_6)

{
  int iVar1;
  long lVar2;
  char cVar3;
  undefined1 *puVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *extraout_x0;
  uint *puVar12;
  undefined8 uVar13;
  void *__ptr;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  undefined8 *puVar19;
  long *plVar20;
  long lVar21;
  ulong uVar22;
  undefined8 *puVar23;
  long lVar24;
  long lVar25;
  undefined1 auVar26 [16];
  uint uStack_160;
  undefined1 uStack_15c;
  char cStack_138;
  char cStack_137;
  char cStack_136;
  byte bStack_128;
  byte bStack_108;
  void *pvStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  ulong uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  byte bStack_c6;
  byte bStack_c0;
  void *pvStack_b0;
  long lStack_a0;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  puVar11 = param_1;
  if ((long)param_2 - 1U == 0) {
    param_2 = (undefined8 *)0x2;
  }
  else if (((ulong)param_2 & (long)param_2 - 1U) != 0) {
    puVar11 = (undefined8 *)FUN_00819c08(param_2);
    param_2 = puVar11;
  }
  puVar23 = (undefined8 *)param_1[1];
  if (puVar23 > param_2 || param_2 == puVar23) {
    if (puVar23 <= param_2) {
      return puVar11;
    }
    puVar11 = (undefined8 *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((puVar23 < (undefined8 *)0x3) || (((ulong)puVar23 & (long)puVar23 - 1U) != 0)) {
      puVar11 = (undefined8 *)FUN_00819c08();
      if (param_2 <= puVar11) {
        param_2 = puVar11;
      }
    }
    else {
      if ((undefined8 *)0x1 < puVar11) {
        puVar11 = (undefined8 *)(1L << (-LZCOUNT((long)puVar11 + -1) & 0x3fU));
      }
      if (param_2 <= puVar11) {
        param_2 = puVar11;
      }
    }
    if (puVar23 <= param_2) {
      return puVar11;
    }
    if (param_2 == (undefined8 *)0x0) {
      pvVar10 = (void *)*param_1;
      *param_1 = 0;
      puVar11 = (undefined8 *)0x0;
      if (pvVar10 != (void *)0x0) {
        free(pvVar10);
        puVar11 = extraout_x0;
      }
      param_1[1] = 0;
      return puVar11;
    }
  }
  if ((ulong)param_2 >> 0x3d == 0) {
    pvVar10 = (void *)FUN_00860984((long)param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar10;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar10 = (void *)*param_1;
    }
    param_1[1] = param_2;
    puVar11 = memset(pvVar10,0,(long)param_2 << 3);
    param_1 = param_1 + 2;
    plVar14 = (long *)*param_1;
    if (plVar14 != (long *)0x0) {
      uVar17 = (long)param_2 - 1;
      puVar23 = (undefined8 *)plVar14[1];
      if (((ulong)param_2 & uVar17) == 0) {
        *(undefined8 **)((long)pvVar10 + ((ulong)puVar23 & uVar17) * 8) = param_1;
        uVar16 = (ulong)puVar23 & uVar17;
        while (plVar20 = (long *)*plVar14, plVar20 != (long *)0x0) {
          uVar22 = plVar20[1] & uVar17;
          if (uVar22 == uVar16) {
            plVar14 = plVar20;
          }
          else if (*(long *)((long)pvVar10 + uVar22 * 8) == 0) {
            *(long **)((long)pvVar10 + uVar22 * 8) = plVar14;
            plVar14 = plVar20;
            uVar16 = uVar22;
          }
          else {
            *plVar14 = *plVar20;
            *plVar20 = **(long **)((long)pvVar10 + uVar22 * 8);
            **(undefined8 **)((long)pvVar10 + uVar22 * 8) = plVar20;
          }
        }
      }
      else {
        if (param_2 <= puVar23) {
          uVar17 = 0;
          if (param_2 != (undefined8 *)0x0) {
            uVar17 = (ulong)puVar23 / (ulong)param_2;
          }
          puVar23 = (undefined8 *)((long)puVar23 - uVar17 * (long)param_2);
        }
        *(undefined8 **)((long)pvVar10 + (long)puVar23 * 8) = param_1;
        for (plVar20 = (long *)*plVar14; plVar20 != (long *)0x0; plVar20 = (long *)*plVar20) {
          puVar19 = (undefined8 *)plVar20[1];
          if (param_2 <= puVar19) {
            uVar17 = 0;
            if (param_2 != (undefined8 *)0x0) {
              uVar17 = (ulong)puVar19 / (ulong)param_2;
            }
            puVar19 = (undefined8 *)((long)puVar19 - uVar17 * (long)param_2);
          }
          if (puVar19 != puVar23) {
            if (*(long *)((long)pvVar10 + (long)puVar19 * 8) == 0) {
              *(long **)((long)pvVar10 + (long)puVar19 * 8) = plVar14;
              puVar23 = puVar19;
            }
            else {
              *plVar14 = *plVar20;
              *plVar20 = **(undefined8 **)((long)pvVar10 + (long)puVar19 * 8);
              **(long **)((long)pvVar10 + (long)puVar19 * 8) = (long)plVar20;
              plVar20 = plVar14;
            }
          }
          plVar14 = plVar20;
        }
      }
    }
    return puVar11;
  }
  auVar26 = FUN_00266a44();
  plVar14 = auVar26._8_8_;
  puVar11 = auVar26._0_8_;
  pcStack_88 = FUN_007f963c;
  lVar2 = tpidr_el0;
  lStack_a0 = *(long *)(lVar2 + 0x28);
  if ((((char *)puVar11[1] != (char *)0x0) &&
      (iVar1 = *(int *)(puVar11 + 2), *(int *)(puVar11 + 2) = iVar1 + -1, iVar1 + -1 == 0)) &&
     (*(undefined4 *)(puVar11 + 2) = 0x100, *(char *)puVar11[1] == '\x01')) {
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    uVar13 = FUN_0085b1e0(1);
    if (*(long *)(lVar2 + 0x28) == lStack_a0) {
      uVar13 = FUN_0085b3c8(uVar13,&PTR_PTR_0086f068,0);
      if ((bStack_c0 & 1) != 0) {
        free(pvStack_b0);
      }
      if (*(long *)(lVar2 + 0x28) == lStack_a0) {
        FUN_0085cbfc(uVar13);
      }
    }
    goto LAB_007fa398;
  }
  uVar7 = 0;
  puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
  if (param_5 < 0x181) {
    lVar25 = *plVar14;
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    if (lVar25 == 0) goto LAB_007f9a3c;
    iVar1 = *(int *)(lVar25 + 8);
    if (iVar1 == DAT_00880d08) {
      uVar7 = param_4 & 1;
      uVar6 = (uint)param_6 & 1;
LAB_007f97a0:
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      uVar7 = FUN_007f963c(puVar11,lVar25 + 0x20,param_3,uVar7,param_5 + 1,uVar6);
    }
    else if (iVar1 == DAT_00880d88) {
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      uVar7 = FUN_007f963c(puVar11,lVar25 + 0x20,param_3,0,param_5 + 1,0);
      if (*(long *)(lVar25 + 0x40) != 0) {
        lVar24 = 0;
        uVar17 = 0;
        do {
          uVar6 = FUN_007f963c(puVar11,*(long *)(lVar25 + 0x38) + lVar24,param_3,0,param_5 + 1,1);
          uVar17 = uVar17 + 1;
          uVar7 = uVar6 | uVar7;
          lVar24 = lVar24 + 8;
        } while (uVar17 < *(ulong *)(lVar25 + 0x40));
      }
    }
    else {
      if (iVar1 == DAT_00880d98) {
LAB_007f9788:
        uVar7 = 0;
        uVar6 = 0;
        goto LAB_007f97a0;
      }
      if (iVar1 == DAT_00880da8) {
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
        uVar7 = FUN_007f963c(puVar11,lVar25 + 0x20,param_3,0,param_5 + 1,0);
        uVar6 = FUN_007f963c(puVar11,lVar25 + 0x28,param_3,0,param_5 + 1,1);
        uVar7 = uVar7 | uVar6;
      }
      else if (iVar1 == DAT_00880dc8) {
        if (*(long *)(lVar25 + 0x28) == 0) goto LAB_007f9e64;
        lVar24 = 0;
        uVar7 = 0;
        uVar17 = 0;
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
        do {
          lVar15 = *(long *)(lVar25 + 0x20);
          if (*(int *)(lVar15 + lVar24) == 2) {
            uVar6 = FUN_007f963c(puVar11,lVar15 + lVar24 + 8,param_3,0,param_5 + 1,1);
            lVar15 = *(long *)(lVar25 + 0x20);
            uVar7 = uVar6 | uVar7;
          }
          uVar6 = FUN_007f963c(puVar11,lVar15 + lVar24 + 0x10,param_3,0,param_5 + 1,1);
          uVar17 = uVar17 + 1;
          uVar7 = uVar6 | uVar7;
          lVar24 = lVar24 + 0x18;
        } while (uVar17 < *(ulong *)(lVar25 + 0x28));
      }
      else if (iVar1 == DAT_00880dd8) {
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
        uVar7 = FUN_007f963c(puVar11,lVar25 + 0x20,param_3,*(int *)(lVar25 + 0x1c) == 0,param_5 + 1,
                             1);
        if (*(int *)(lVar25 + 0x1c) == 0) {
          for (lVar24 = *(long *)(lVar25 + 0x20); lVar24 != 0; lVar24 = *(long *)(lVar24 + 0x20)) {
            iVar1 = *(int *)(lVar24 + 8);
            if (iVar1 != DAT_00880d08) {
              if ((iVar1 != DAT_00880dd8) || (*(int *)(lVar24 + 0x1c) != 0)) goto code_r0x007f9ee0;
              lVar15 = *(long *)(lVar24 + 0x20);
              if ((param_4 & 1) != 0) goto LAB_007fa098;
              if (lVar15 == 0) goto code_r0x007f9ee0;
              lVar21 = lVar15;
              goto LAB_007fa17c;
            }
          }
        }
      }
      else if (iVar1 == DAT_00880de8) {
        if ((param_4 & 1) == 0) {
          bVar5 = false;
        }
        else {
          bVar5 = (*(uint *)(lVar25 + 0x1c) & 0xfffffffe) == 0xe;
        }
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
        uVar7 = FUN_007f963c(puVar11,lVar25 + 0x20,param_3,bVar5,param_5 + 1,1);
        if ((*(uint *)(lVar25 + 0x1c) & 0xfffffffe) == 0xe) {
          FUN_007fe12c(&uStack_160,param_3);
          FUN_007fe7fc(*(undefined8 *)(lVar25 + 0x20),*(int *)(lVar25 + 0x1c) == 0xe,&uStack_160,
                       puVar11[3],param_5 + 1);
          uVar6 = FUN_007f963c(puVar11,lVar25 + 0x28,&uStack_160,bVar5,param_5 + 1,1);
          FUN_007fa39c(&uStack_f0,*(undefined8 *)(lVar25 + 0x20),param_3,param_5 + 1);
          if (*(int *)(lVar25 + 0x1c) != 0xe) {
            if ((char)uStack_f0 == '\x02') {
              uVar17 = FUN_007fb408(*(undefined8 *)(lVar25 + 0x20),param_3,param_5 + 1);
              if ((uVar17 & 1) == 0) goto LAB_007f9fe4;
              lVar25 = FUN_007fec34(*puVar11,*(undefined8 *)(lVar25 + 0x28));
            }
            else {
              if ((char)uStack_f0 != '\x01') {
LAB_007f9fe4:
                if ((param_4 & 1) != 0) {
                  FUN_007fa39c(&cStack_138,*(undefined8 *)(lVar25 + 0x28),&uStack_160,param_5 + 1);
                  if ((cStack_138 == '\x02') &&
                     (uVar17 = FUN_007fb408(*(undefined8 *)(lVar25 + 0x28),&uStack_160,param_5 + 1),
                     (uVar17 & 1) != 0)) {
                    lVar25 = FUN_007fec34(*puVar11,*(undefined8 *)(lVar25 + 0x20));
                    goto LAB_007fa028;
                  }
                  goto LAB_007fa050;
                }
                goto LAB_007fa068;
              }
              lVar25 = FUN_007fec34(*puVar11,*(undefined8 *)(lVar25 + 0x20));
            }
LAB_007f9fb0:
            *plVar14 = lVar25;
            *(undefined1 *)((long)puVar11 + 0x29) = 1;
LAB_007f9fbc:
            if ((bStack_c0 & 1) != 0) {
              free(pvStack_b0);
            }
            puVar12 = &uStack_160;
LAB_007f9fd8:
            FUN_007f4f8c(puVar12);
            uVar7 = 1;
            goto LAB_007f9a3c;
          }
          if ((char)uStack_f0 == '\x01') {
            uVar17 = FUN_007fb408(*(undefined8 *)(lVar25 + 0x20),param_3,param_5 + 1);
            if ((uVar17 & 1) != 0) {
              lVar25 = FUN_007fec34(*puVar11,*(undefined8 *)(lVar25 + 0x28));
              goto LAB_007f9fb0;
            }
          }
          else if ((char)uStack_f0 == '\x02') {
            lVar25 = FUN_007fec34(*puVar11,*(undefined8 *)(lVar25 + 0x20));
            goto LAB_007f9fb0;
          }
          if ((param_4 & 1) != 0) {
            FUN_007fa39c(&cStack_138,*(undefined8 *)(lVar25 + 0x28),&uStack_160,param_5 + 1);
            if ((cStack_138 == '\x01') &&
               (uVar17 = FUN_007fb408(*(undefined8 *)(lVar25 + 0x28),&uStack_160,param_5 + 1),
               (uVar17 & 1) != 0)) {
              lVar25 = FUN_007fec34(*puVar11,*(undefined8 *)(lVar25 + 0x20));
LAB_007fa028:
              *plVar14 = lVar25;
              *(undefined1 *)((long)puVar11 + 0x29) = 1;
              if ((bStack_108 & 1) != 0) {
                free(pvStack_f8);
              }
              goto LAB_007f9fbc;
            }
LAB_007fa050:
            if ((bStack_108 & 1) != 0) {
              free(pvStack_f8);
            }
          }
LAB_007fa068:
          uVar7 = uVar7 | uVar6;
          if ((bStack_c0 & 1) != 0) {
            free(pvStack_b0);
          }
          FUN_007f4f8c(&uStack_160);
        }
        else {
          uVar6 = FUN_007f963c(puVar11,lVar25 + 0x28,param_3,0,param_5 + 1,1);
          uVar7 = uVar7 | uVar6;
        }
      }
      else {
        if (iVar1 != DAT_00880e08) {
          if (iVar1 == DAT_00880e18) {
            if (*(long *)(lVar25 + 0x38) == 0) {
LAB_007f9e64:
              uVar7 = 0;
              puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
            }
            else {
              lVar24 = 0;
              uVar7 = 0;
              uVar17 = 0;
              puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
              do {
                uVar6 = FUN_007f963c(puVar11,*(long *)(lVar25 + 0x30) + lVar24,param_3,0,param_5 + 1
                                     ,1);
                uVar17 = uVar17 + 1;
                uVar7 = uVar6 | uVar7;
                lVar24 = lVar24 + 8;
              } while (uVar17 < *(ulong *)(lVar25 + 0x38));
            }
          }
          else {
            if (iVar1 == DAT_00880e28) goto LAB_007f9788;
            uVar7 = 0;
            if (iVar1 != DAT_00880db8) {
              lVar25 = 0;
            }
            puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
            if ((lVar25 != 0) &&
               (puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30),
               (*(byte *)(puVar11 + 5) & 1) != 0)) {
              lVar24 = *(long *)(lVar25 + 0x90);
              if (lVar24 == 0) goto LAB_007f9e64;
              uStack_d0 = 0x3f800000;
              uStack_e8 = 0;
              uStack_f0 = 0;
              uStack_d8 = 0;
              uStack_e0 = 0;
              plVar20 = *(long **)(puVar11[3] + 0x10);
              puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
              puVar4 = (undefined1 *)((long)register0x00000008 + -0x30);
              if (plVar20 != (long *)0x0) {
                do {
                  if (plVar20[4] == 0) {
                    lVar15 = plVar20[2];
                    lVar24 = FUN_007fecb0(*param_3,param_3[1],lVar15);
                    if (lVar24 != 0) {
                      FUN_007feda8(&uStack_f0,lVar15,lVar24 + 0x18);
                    }
                  }
                  plVar20 = (long *)*plVar20;
                } while (plVar20 != (long *)0x0);
                lVar24 = *(long *)(lVar25 + 0x90);
                puVar4 = puStack_90;
              }
              puStack_90 = puVar4;
              uVar7 = FUN_007f415c(puVar11,lVar24,&uStack_f0,param_5 + 1,0);
              FUN_007f4f8c(&uStack_f0);
            }
          }
          goto LAB_007f97a8;
        }
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
        uVar8 = FUN_007f963c(puVar11,lVar25 + 0x20,param_3,1,param_5 + 1,1);
        FUN_007fe12c(&cStack_138,param_3);
        FUN_007fe7fc(*(undefined8 *)(lVar25 + 0x20),1,&cStack_138,puVar11[3],param_5 + 1);
        uVar9 = FUN_007f963c(puVar11,lVar25 + 0x30,&cStack_138,param_4 & 1,param_5 + 1,1);
        FUN_007fe12c(&uStack_160,param_3);
        FUN_007fe7fc(*(undefined8 *)(lVar25 + 0x20),0,&uStack_160,puVar11[3],param_5 + 1);
        uVar7 = FUN_007f963c(puVar11,lVar25 + 0x40,&uStack_160,param_4 & 1,param_5 + 1,1);
        FUN_007fa39c(&uStack_f0,*(undefined8 *)(lVar25 + 0x20),param_3,param_5 + 1);
        uVar6 = (uint)uStack_f0;
        if ((char)uStack_f0 == '\x01') {
          uVar17 = FUN_007fb408(*(undefined8 *)(lVar25 + 0x20),param_3,param_5 + 1);
          puVar23 = (undefined8 *)(lVar25 + 0x30);
          if ((uVar17 & 1) == 0) {
            uVar6 = (uint)uStack_f0;
            goto LAB_007f9c1c;
          }
LAB_007f9c3c:
          lVar25 = FUN_007fec34(*puVar11,*puVar23);
          *plVar14 = lVar25;
          *(undefined1 *)((long)puVar11 + 0x29) = 1;
          if ((bStack_c0 & 1) != 0) {
            free(pvStack_b0);
          }
          FUN_007f4f8c(&uStack_160);
          puVar12 = (uint *)&cStack_138;
          goto LAB_007f9fd8;
        }
LAB_007f9c1c:
        if ((uVar6 & 0xff) == 2) {
          uVar17 = FUN_007fb408(*(undefined8 *)(lVar25 + 0x20),param_3,param_5 + 1);
          puVar23 = (undefined8 *)(lVar25 + 0x40);
          if ((uVar17 & 1) != 0) goto LAB_007f9c3c;
        }
        uVar7 = uVar8 | uVar9 | uVar7;
        if ((bStack_c0 & 1) != 0) {
          free(pvStack_b0);
        }
        FUN_007f4f8c(&uStack_160);
        FUN_007f4f8c(&cStack_138);
      }
    }
    goto LAB_007f97a8;
  }
  goto LAB_007f9a3c;
  while (lVar21 = *(long *)(lVar21 + 0x20), lVar21 != 0) {
LAB_007fa17c:
    if (*(int *)(lVar21 + 8) != DAT_00880d08) goto LAB_007fa19c;
  }
code_r0x007f9ee0:
  if (iVar1 == DAT_00880de8) {
    uStack_160 = uStack_160 & 0xffffff00;
    uStack_15c = 0;
    if (*(int *)(lVar24 + 0x1c) == 9) {
      uStack_160 = 8;
LAB_007fa0a8:
      uStack_15c = 1;
    }
    else {
      if (*(int *)(lVar24 + 0x1c) == 8) {
        uStack_160 = 9;
        goto LAB_007fa0a8;
      }
      FUN_007fa39c(&uStack_f0,*(undefined8 *)(lVar24 + 0x20),param_3,param_5 + 1);
      FUN_007fa39c(&cStack_138,*(undefined8 *)(lVar24 + 0x28),param_3,param_5 + 1);
      if ((uStack_f0._1_1_ == '\x01') && (uStack_f0._2_1_ == '\x04')) {
        bVar5 = false;
        if ((cStack_137 == '\x01') &&
           (((cStack_136 == '\x04' && ((uStack_e0 & 1) != 0)) && ((bStack_128 & 1) != 0))))
        goto LAB_007fa1d8;
      }
      else {
        bVar5 = false;
        if ((((uStack_f0._1_1_ != '\0') && (uStack_f0._2_1_ == '\b')) &&
            (bVar5 = false, cStack_137 == '\x01')) && (cStack_136 == '\b')) {
LAB_007fa1d8:
          if (*(int *)(lVar24 + 0x1c) - 10U < 4) {
            bVar5 = true;
            uStack_160 = 0x17 - *(int *)(lVar24 + 0x1c);
            uStack_15c = 1;
          }
          else {
            bVar5 = false;
          }
        }
      }
      if ((bStack_108 & 1) != 0) {
        free(pvStack_f8);
      }
      if ((bStack_c0 & 1) != 0) {
        free(pvStack_b0);
      }
      if (!bVar5) goto LAB_007f97a8;
    }
    lVar25 = FUN_007fe7a8(*puVar11,lVar25 + 0xc,&uStack_160,lVar24 + 0x20,lVar24 + 0x28);
    *plVar14 = lVar25;
    goto LAB_007fa0d4;
  }
LAB_007f97a8:
  for (lVar25 = *plVar14; lVar25 != 0; lVar25 = *(long *)(lVar25 + 0x20)) {
    iVar1 = *(int *)(lVar25 + 8);
    if (iVar1 != DAT_00880d08) {
      if ((((((iVar1 != DAT_00880d18) && (iVar1 != DAT_00880d28)) && (iVar1 != DAT_00880d38)) &&
           ((iVar1 != DAT_00880d48 && (iVar1 != DAT_00880dc8)))) &&
          (((param_6 & 1) != 0 && (iVar1 != DAT_00880db8)))) &&
         ((iVar1 != DAT_00880d58 ||
          (uVar17 = FUN_007fef2c(*(undefined8 *)(lVar25 + 0x20),puVar11[4]), (uVar17 & 1) == 0)))) {
        FUN_007fa39c(&uStack_f0,lVar25,param_3,param_5 + 1);
        if (((param_4 & 1) == 0) ||
           (((char)uStack_f0 == '\0' ||
            (uVar17 = FUN_007fb408(lVar25,param_3,param_5 + 1), (uVar17 & 1) == 0)))) {
          uVar17 = FUN_007fb408(lVar25,param_3,param_5 + 1);
          if (((uVar17 & 1) != 0) &&
             (((*(int *)(lVar25 + 8) != DAT_00880d58 || ((bStack_c6 & 1) == 0)) &&
              (lVar25 = FUN_007ff094(&uStack_f0,*plVar14 + 0xc,*puVar11), lVar25 != 0))))
          goto LAB_007f9a18;
        }
        else {
          cVar3 = (char)uStack_f0;
          lVar24 = *plVar14;
          lVar25 = FUN_0043849c(*puVar11,0x20);
          FUN_0043879c(lVar25,lVar24 + 0xc,cVar3 == '\x01');
LAB_007f9a18:
          uVar7 = 1;
          *plVar14 = lVar25;
          *(undefined1 *)((long)puVar11 + 0x29) = 1;
        }
        if ((bStack_c0 & 1) != 0) {
          free(pvStack_b0);
        }
      }
      break;
    }
  }
  goto LAB_007f9a3c;
  while (lVar15 = *(long *)(lVar15 + 0x20), lVar15 != 0) {
LAB_007fa19c:
    iVar18 = *(int *)(lVar15 + 8);
    if (iVar18 != DAT_00880d08) goto LAB_007fa254;
  }
  iVar18 = _DAT_00000008;
LAB_007fa254:
  if ((iVar18 != iVar1) || (*(int *)(lVar15 + 0x1c) != 0)) goto code_r0x007f9ee0;
LAB_007fa098:
  *plVar14 = lVar15;
LAB_007fa0d4:
  uVar7 = 1;
  *(undefined1 *)((long)puVar11 + 0x29) = 1;
LAB_007f9a3c:
  if (*(long *)(lVar2 + 0x28) == lStack_a0) {
    return (undefined8 *)(ulong)(uVar7 & 1);
  }
LAB_007fa398:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

