// function: FUN_00472670
// address: 0x472670
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00472670(ulong *param_1,long param_2)

{
  ulong *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  void *pvVar15;
  void *__dest;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  char *__s2;
  int extraout_w8;
  uint uVar19;
  ulong *puVar20;
  long lVar21;
  ulong *puVar22;
  ulong *unaff_x19;
  long unaff_x20;
  ulong *puVar23;
  int *piVar24;
  long unaff_x21;
  undefined8 uVar25;
  long *plVar26;
  ulong uVar27;
  int *piVar28;
  void *unaff_x22;
  ulong uVar29;
  size_t sVar30;
  void *pvVar31;
  long lVar32;
  size_t unaff_x23;
  size_t sVar33;
  undefined8 *puVar34;
  void *unaff_x24;
  long *unaff_x25;
  ulong uVar35;
  ulong unaff_x26;
  undefined8 *puVar36;
  char *pcVar37;
  ulong unaff_x27;
  ulong uVar38;
  ulong unaff_x28;
  undefined4 *puVar39;
  long lVar40;
  undefined1 *unaff_x29;
  undefined8 unaff_x30;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined1 auVar44 [16];
  undefined1 auStack_124 [148];
  undefined8 uStack_90;
  ulong *puStack_88;
  ulong *puStack_80;
  ulong *local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  auVar44._8_8_ = param_2;
  auVar44._0_8_ = param_1;
  sVar33 = tpidr_el0;
  local_68 = *(long *)(sVar33 + 0x28);
  if (0 < *(int *)((long)param_1 + 0xc)) {
    FUN_00463160(*param_1,*(int *)(param_2 + 0xc) + 1);
  }
  if (((0 < *(int *)((long)param_1 + 0x14)) && (*(int *)(param_2 + 8) != DAT_00880e38)) &&
     (*(int *)(param_2 + 8) != DAT_00880f28)) {
    FUN_004624a4(*param_1,0x45,0,0,0);
  }
  cVar4 = DAT_00882e00;
  iVar6 = *(int *)(param_2 + 8);
  if ((param_2 != 0) && (iVar6 == DAT_00880e38)) {
    if (DAT_00882e00 != '\0') {
      param_1[0xce] = param_1[0xce] + 1;
    }
    uVar29 = param_1[0xd1];
    uVar35 = param_1[0xd0];
    uVar9 = *(undefined4 *)((long)param_1 + 0x64c);
    if (*(long *)(param_2 + 0x28) == 0) {
      uVar13 = 0;
    }
    else {
      uVar38 = 0;
      do {
        uVar25 = *(undefined8 *)(*(long *)(param_2 + 0x20) + uVar38 * 8);
                    /* try { // try from 00472760 to 0047278b has its CatchHandler @ 00473184 */
        FUN_004722c8(param_1,param_2,uVar25,0);
        FUN_00472670(param_1,uVar25);
        uVar13 = FUN_0048a2fc(param_1 + 0x29,uVar25);
        cVar4 = DAT_00882e00;
        if ((uVar13 & 1) != 0) break;
        uVar38 = uVar38 + 1;
      } while (uVar38 < *(ulong *)(param_2 + 0x28));
    }
    lVar17 = (long)(uVar29 - uVar35) >> 3;
    if (cVar4 != '\0') {
      param_1[0xce] = param_1[0xce] - 1;
    }
    if ((uVar13 & 1) == 0) {
                    /* try { // try from 004727c0 to 004727d7 has its CatchHandler @ 00473180 */
      FUN_004738e0(param_1,lVar17);
    }
    FUN_00473a08(param_1,lVar17);
    *(undefined4 *)((long)param_1 + 0x64c) = uVar9;
    goto LAB_004727dc;
  }
  if ((param_2 != 0) && (iVar6 == DAT_00880e48)) {
    if (*(long *)(sVar33 + 0x28) != local_68) goto LAB_004731a0;
    lVar17 = tpidr_el0;
    local_68 = *(long *)(lVar17 + 0x28);
    uVar29 = *(ulong *)(param_2 + 0x20);
    if (param_1[0x2e] != 0) {
      uVar35 = ((ulong)(uint)((int)uVar29 << 3) + 8 ^ uVar29 >> 0x20) * -0x622015f714c7d297;
      uVar35 = (uVar29 >> 0x20 ^ uVar35 >> 0x2f ^ uVar35) * -0x622015f714c7d297;
      uVar35 = (uVar35 ^ uVar35 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)(byte)param_1[0x2f] & 0x3f);
      if ((*(ulong *)(param_1[0x2c] + (uVar35 >> 3 & 0x1ffffffffffffff8)) >> (uVar35 & 0x3f) & 1) !=
          0) {
        do {
          puVar22 = (ulong *)(param_1[0x29] + uVar35 * 0x30);
          if (*puVar22 == uVar29) {
            if (((int)puVar22[1] == 1) || (((int)puVar22[1] == 2 && ((puVar22[2] & 1) == 0))))
            goto LAB_00474f58;
            break;
          }
          uVar35 = uVar35 + 1 & param_1[0x2d] - 1;
        } while ((*(ulong *)(param_1[0x2c] + (uVar35 >> 3 & 0x1ffffffffffffff8)) >> (uVar35 & 0x3f)
                 & 1) != 0);
      }
    }
    if ((((*(int *)(uVar29 + 8) == DAT_00880de8) && (uVar29 != 0)) &&
        (*(int *)(uVar29 + 0x1c) == 0xe)) && (param_1[0x2e] != 0)) {
      uVar35 = *(ulong *)(uVar29 + 0x28);
      uVar13 = ((ulong)(uint)((int)uVar35 << 3) + 8 ^ uVar35 >> 0x20) * -0x622015f714c7d297;
      uVar13 = (uVar35 >> 0x20 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
      uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)(byte)param_1[0x2f] & 0x3f);
      if ((*(ulong *)(param_1[0x2c] + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1) !=
          0) {
LAB_00474a10:
        puVar22 = (ulong *)(param_1[0x29] + uVar13 * 0x30);
        if (*puVar22 != uVar35) goto code_r0x00474a20;
        if (((int)puVar22[1] == 1) || (((int)puVar22[1] == 2 && ((puVar22[2] & 1) == 0)))) {
          FUN_00477288(param_1,*(undefined8 *)(uVar29 + 0x20));
LAB_00474f58:
          if (*(long *)(param_2 + 0x30) != 0) {
            if (*(long *)(lVar17 + 0x28) == local_68) {
              FUN_00472670(param_1);
              return;
            }
            goto LAB_004750c8;
          }
          goto LAB_00474de8;
        }
      }
    }
LAB_00474a5c:
    if ((DAT_00882ea0 != '\0') && (*(long *)(param_2 + 0x60) != 0)) {
      if (*(long *)(lVar17 + 0x28) == local_68) {
        FUN_0047aae8(param_1,param_2);
        return;
      }
      goto LAB_004750c8;
    }
    if (*(long *)(param_2 + 0x30) == 0) {
      lVar40 = *(long *)(param_2 + 0x28);
      if ((lVar40 == 0) || (*(int *)(lVar40 + 8) != DAT_00880e38)) {
        if (*(int *)(lVar40 + 8) == DAT_00880e78) goto LAB_00474c40;
        goto LAB_00474ab4;
      }
      if ((*(long *)(lVar40 + 0x28) != 1) ||
         (*(int *)(**(long **)(lVar40 + 0x20) + 8) != DAT_00880e78)) goto LAB_00474ab4;
LAB_00474c40:
      uVar29 = FUN_0047ada4(param_1,*(undefined8 *)(param_1[0xfb] - 0x18));
      if ((uVar29 & 1) != 0) goto LAB_00474ab4;
      puStack_80 = (ulong *)0x0;
      local_78 = (ulong *)0x0;
      local_70 = 0;
      FUN_0047aeb4(param_1,*(undefined8 *)(param_2 + 0x20),0,&puStack_80,1);
      puVar22 = local_78;
      if (puStack_80 != local_78) {
        puVar39 = (undefined4 *)param_1[0xf8];
        puVar20 = param_1 + 0xf7;
        puVar23 = puStack_80;
        do {
          uVar29 = *puVar23;
          if (puVar39 < (undefined4 *)param_1[0xf9]) {
            *puVar39 = 0;
            *(ulong *)(puVar39 + 2) = uVar29;
            puVar39 = puVar39 + 4;
          }
          else {
            pvVar31 = (void *)*puVar20;
            sVar33 = (long)puVar39 - (long)pvVar31;
            lVar40 = (long)sVar33 >> 4;
            uVar35 = lVar40 + 1;
            uStack_90 = lVar17;
            if (uVar35 >> 0x3c != 0) goto LAB_00475028;
            uVar38 = (long)param_1[0xf9] - (long)pvVar31;
            uVar13 = (long)uVar38 >> 3;
            if (uVar13 <= uVar35) {
              uVar13 = uVar35;
            }
            if (0x7fffffffffffffef < uVar38) {
              uVar13 = 0xfffffffffffffff;
            }
            if (uVar13 == 0) {
              pvVar15 = (void *)0x0;
            }
            else {
              if (uVar13 >> 0x3c != 0) goto LAB_00475044;
              pvVar15 = (void *)FUN_00860984(uVar13 << 4);
            }
            puVar2 = (undefined4 *)((long)pvVar15 + lVar40 * 0x10);
            *puVar2 = 0;
            puVar39 = puVar2 + 4;
            *(ulong *)(puVar2 + 2) = uVar29;
            memcpy(pvVar15,pvVar31,sVar33);
            param_1[0xf7] = (ulong)pvVar15;
            param_1[0xf8] = (ulong)puVar39;
            param_1[0xf9] = (ulong)((long)pvVar15 + uVar13 * 0x10);
            if (pvVar31 != (void *)0x0) {
              free(pvVar31);
            }
          }
          puVar23 = puVar23 + 1;
          param_1[0xf8] = (ulong)puVar39;
        } while (puVar23 != puVar22);
      }
LAB_00474f38:
      if (puStack_80 != (ulong *)0x0) {
        local_78 = puStack_80;
        goto LAB_00474de4;
      }
    }
    else {
LAB_00474ab4:
      if (*(long *)(*(long *)(param_2 + 0x28) + 0x28) == 1) {
        puVar20 = (ulong *)**(ulong **)(*(long *)(param_2 + 0x28) + 0x20);
        if ((int)puVar20[1] != DAT_00880e88) {
          puVar20 = (ulong *)0x0;
        }
        if (((*(long *)(param_2 + 0x30) == 0) && (puVar20 != (ulong *)0x0)) &&
           (uVar29 = FUN_0047ada4(param_1,*(undefined8 *)(param_1[0xfb] - 0x10)), (uVar29 & 1) == 0)
           ) {
          if (*(long *)(param_1[0xfb] - 8) == 0) {
            *(ulong **)(param_1[0xfb] - 8) = puVar20;
          }
          puStack_80 = (ulong *)0x0;
          local_78 = (ulong *)0x0;
          local_70 = 0;
          FUN_0047aeb4(param_1,*(undefined8 *)(param_2 + 0x20),0,&puStack_80,1);
          puVar22 = local_78;
          if (puStack_80 != local_78) {
            puVar39 = (undefined4 *)param_1[0xf8];
            puStack_88 = param_1 + 0xf7;
            puVar23 = puStack_80;
            do {
              uVar29 = *puVar23;
              if (puVar39 < (undefined4 *)param_1[0xf9]) {
                *puVar39 = 1;
                *(ulong *)(puVar39 + 2) = uVar29;
                puVar39 = puVar39 + 4;
              }
              else {
                pvVar31 = (void *)*puStack_88;
                sVar33 = (long)puVar39 - (long)pvVar31;
                lVar40 = (long)sVar33 >> 4;
                puVar1 = (ulong *)(lVar40 + 1);
                uStack_90 = lVar17;
                if ((ulong)puVar1 >> 0x3c != 0) goto LAB_00474ff4;
                uVar35 = (long)param_1[0xf9] - (long)pvVar31;
                puVar20 = (ulong *)((long)uVar35 >> 3);
                if (puVar20 <= puVar1) {
                  puVar20 = puVar1;
                }
                if (0x7fffffffffffffef < uVar35) {
                  puVar20 = (ulong *)0xfffffffffffffff;
                }
                if (puVar20 == (ulong *)0x0) {
                  pvVar15 = (void *)0x0;
                }
                else {
                  if ((ulong)puVar20 >> 0x3c != 0) goto LAB_00475010;
                  pvVar15 = (void *)FUN_00860984((long)puVar20 << 4);
                }
                puVar2 = (undefined4 *)((long)pvVar15 + lVar40 * 0x10);
                puVar20 = (ulong *)((long)pvVar15 + (long)puVar20 * 0x10);
                *puVar2 = 1;
                puVar39 = puVar2 + 4;
                *(ulong *)(puVar2 + 2) = uVar29;
                memcpy(pvVar15,pvVar31,sVar33);
                param_1[0xf7] = (ulong)pvVar15;
                param_1[0xf8] = (ulong)puVar39;
                param_1[0xf9] = (ulong)puVar20;
                if (pvVar31 != (void *)0x0) {
                  free(pvVar31);
                }
              }
              puVar23 = puVar23 + 1;
              param_1[0xf8] = (ulong)puVar39;
            } while (puVar23 != puVar22);
          }
          goto LAB_00474f38;
        }
      }
      puStack_80 = (ulong *)0x0;
      local_78 = (ulong *)0x0;
      local_70 = 0;
      FUN_0047aeb4(param_1,*(undefined8 *)(param_2 + 0x20),0,&puStack_80,0);
      FUN_00472670(param_1,*(undefined8 *)(param_2 + 0x28));
      if ((*(long *)(param_2 + 0x30) == 0) || (local_78 == puStack_80)) {
        uVar25 = FUN_00462ae4(*param_1);
        puVar22 = local_78;
        for (puVar20 = puStack_80; puVar20 != puVar22; puVar20 = puVar20 + 1) {
          uVar29 = FUN_00462af4(*param_1,*puVar20,uVar25);
          if ((uVar29 & 1) == 0) {
            if (*(long *)(lVar17 + 0x28) != local_68) goto LAB_004750c8;
            FUN_0046d2c8(param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile")
            ;
            goto LAB_00474fb4;
          }
        }
      }
      else {
        uVar29 = FUN_0048a2fc(param_1 + 0x29,*(undefined8 *)(param_2 + 0x28));
        if ((uVar29 & 1) == 0) {
          puVar20 = (ulong *)FUN_00462ae4(*param_1);
          FUN_00462648(*param_1,0x17,0,0);
          uVar25 = FUN_00462ae4(*param_1);
          FUN_00472670(param_1,*(undefined8 *)(param_2 + 0x30));
          uVar14 = FUN_00462ae4(*param_1);
          puVar23 = local_78;
          for (puVar22 = puStack_80; puVar22 != puVar23; puVar22 = puVar22 + 1) {
            uVar29 = FUN_00462af4(*param_1,*puVar22,uVar25);
            if ((uVar29 & 1) == 0) goto LAB_00474fb4;
          }
          uVar29 = FUN_00462af4(*param_1,puVar20,uVar14);
          if ((uVar29 & 1) == 0) {
LAB_00474fb4:
            if (*(long *)(lVar17 + 0x28) == local_68) {
              FUN_0046d2c8(param_2 + 0xc,
                           "Exceeded jump distance limit; simplify the code to compile");
LAB_00474fd4:
              if (*(long *)(lVar17 + 0x28) == local_68) {
                FUN_0046d2c8(param_2 + 0xc,
                             "Exceeded jump distance limit; simplify the code to compile");
LAB_00474ff4:
                if (*(long *)(uStack_90 + 0x28) == local_68) {
                  FUN_00483894(puStack_88);
LAB_00475010:
                  if (*(long *)(uStack_90 + 0x28) == local_68) {
                    FUN_00266a44();
LAB_00475028:
                    if (*(long *)(uStack_90 + 0x28) == local_68) {
                      FUN_00483894(puVar20);
LAB_00475044:
                      if (*(long *)(uStack_90 + 0x28) == local_68) {
                        uVar25 = FUN_00266a44();
                        if (puStack_80 != (ulong *)0x0) {
                          local_78 = puStack_80;
                          free(puStack_80);
                        }
                        if (*(long *)(uStack_90 + 0x28) == local_68) {
                          FUN_0085cbfc(uVar25);
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_004750c8;
          }
        }
        else {
          uVar25 = FUN_00462ae4(*param_1);
          FUN_00472670(param_1,*(undefined8 *)(param_2 + 0x30));
          puVar22 = local_78;
          for (puVar20 = puStack_80; puVar20 != puVar22; puVar20 = puVar20 + 1) {
            uVar29 = FUN_00462af4(*param_1,*puVar20,uVar25);
            if ((uVar29 & 1) == 0) goto LAB_00474fd4;
          }
        }
      }
      if (puStack_80 != (ulong *)0x0) {
        local_78 = puStack_80;
LAB_00474de4:
        puStack_80 = local_78;
        free(local_78);
      }
    }
LAB_00474de8:
    if (*(long *)(lVar17 + 0x28) == local_68) {
      return;
    }
LAB_004750c8:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if ((param_2 != 0) && (iVar6 == DAT_00880e58)) {
    if (*(long *)(sVar33 + 0x28) == local_68) {
      FUN_004750cc(param_1,param_2);
      return;
    }
    goto LAB_004731a0;
  }
  if ((param_2 != 0) && (iVar6 == DAT_00880e68)) {
    if (*(long *)(sVar33 + 0x28) == local_68) {
      FUN_00475514(param_1,param_2);
      return;
    }
    goto LAB_004731a0;
  }
  if (iVar6 == DAT_00880e78) {
    FUN_004738e0(param_1,*(undefined8 *)(param_1[0xfb] - 0x18));
    uVar25 = FUN_00462ae4(*param_1);
    FUN_00462648(*param_1,0x17,0,0);
    puVar39 = (undefined4 *)param_1[0xf8];
    if (puVar39 < (undefined4 *)param_1[0xf9]) {
      *puVar39 = 0;
      *(undefined8 *)(puVar39 + 2) = uVar25;
      param_1[0xf8] = (ulong)(puVar39 + 4);
    }
    else {
      plVar26 = (long *)param_1[0xf7];
      sVar30 = (long)puVar39 - (long)plVar26;
      uVar29 = ((long)sVar30 >> 4) + 1;
      if (uVar29 >> 0x3c != 0) {
        if (*(long *)(sVar33 + 0x28) != local_68) goto LAB_004731a0;
        FUN_00483894();
LAB_00473138:
        uVar9 = (undefined4)unaff_x26;
        if (*(long *)(sVar33 + 0x28) != local_68) goto LAB_004731a0;
        FUN_00266a44();
        sVar33 = sVar30;
        goto LAB_0047314c;
      }
      uVar35 = (long)param_1[0xf9] - (long)plVar26;
      unaff_x26 = (long)uVar35 >> 3;
      if (unaff_x26 <= uVar29) {
        unaff_x26 = uVar29;
      }
      if (0x7fffffffffffffef < uVar35) {
        unaff_x26 = 0xfffffffffffffff;
      }
      if (unaff_x26 == 0) {
        pvVar31 = (void *)0x0;
      }
      else {
        if (unaff_x26 >> 0x3c != 0) goto LAB_00473138;
        pvVar31 = (void *)FUN_00860984(unaff_x26 << 4);
      }
      puVar39 = (undefined4 *)((long)pvVar31 + ((long)sVar30 >> 4) * 0x10);
      *puVar39 = 0;
      *(undefined8 *)(puVar39 + 2) = uVar25;
      memcpy(pvVar31,plVar26,sVar30);
      param_1[0xf7] = (ulong)pvVar31;
      param_1[0xf8] = (ulong)(puVar39 + 4);
      param_1[0xf9] = (ulong)((long)pvVar31 + unaff_x26 * 0x10);
      if (plVar26 != (long *)0x0) {
        free(plVar26);
      }
      param_1[0xf8] = (ulong)(puVar39 + 4);
    }
LAB_004727dc:
    if (*(long *)(sVar33 + 0x28) == local_68) {
      return;
    }
LAB_004731a0:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if ((param_2 != 0) && (iVar6 == DAT_00880e88)) {
    uVar29 = param_1[0xfb];
    if (*(long *)(uVar29 - 8) == 0) {
      *(long *)(uVar29 - 8) = param_2;
    }
    FUN_004738e0(param_1,*(undefined8 *)(uVar29 - 0x10));
    uVar29 = FUN_00462ae4(*param_1);
    FUN_00462648(*param_1,0x17,0,0);
    local_78 = (ulong *)CONCAT44(local_78._4_4_,1);
    local_70 = uVar29;
    FUN_00475a70(param_1 + 0xf7,&local_78);
    goto LAB_004727dc;
  }
  if ((param_2 != 0) && (iVar6 == DAT_00880e98)) {
    if (((int)param_1[1] < 2) || (param_1[0xfd] == param_1[0xfe])) {
      if (*(long *)(sVar33 + 0x28) == local_68) {
        FUN_00475de0(param_1,param_2);
        return;
      }
      goto LAB_004731a0;
    }
    if (*(long *)(sVar33 + 0x28) != local_68) goto LAB_004731a0;
    lVar17 = tpidr_el0;
    local_68 = *(long *)(lVar17 + 0x28);
    if (0 < *(int *)((long)param_1 + 0xc)) {
      FUN_00463160(*param_1,*(int *)(param_2 + 0xc) + 1,0);
    }
    uVar29 = param_1[0xfe];
    uVar25 = *(undefined8 *)(uVar29 - 0x30);
    uVar35 = *(ulong *)(uVar29 - 0x28);
    local_78 = (ulong *)0x0;
    local_70 = 0;
    puStack_80 = (ulong *)0x0;
    pvVar31 = *(void **)(uVar29 - 0x18);
    sVar33 = *(long *)(uVar29 - 0x10) - (long)pvVar31;
    if (sVar33 == 0) {
      pvVar15 = (void *)0x0;
LAB_00475c00:
      uStack_90._1_1_ = (undefined1)(uVar35 >> 8);
      FUN_00484368(param_1,param_2 + 0x20,uVar35 & 0xff,uStack_90._1_1_,0);
      FUN_004738e0(param_1,uVar25);
      uVar25 = FUN_00462ae4(*param_1);
      FUN_00462648(*param_1,0x17,0,0);
      uVar29 = param_1[0xfe];
      puVar34 = *(undefined8 **)(uVar29 - 0x10);
      if (puVar34 < *(undefined8 **)(uVar29 - 8)) {
        puVar36 = puVar34 + 1;
        *puVar34 = uVar25;
      }
      else {
        pvVar31 = *(void **)(uVar29 - 0x18);
        lVar40 = (long)puVar34 - (long)pvVar31 >> 3;
        uVar35 = lVar40 + 1;
        if (uVar35 >> 0x3d != 0) goto LAB_00475d70;
        uVar38 = (long)*(undefined8 **)(uVar29 - 8) - (long)pvVar31;
        uVar13 = (long)uVar38 >> 2;
        if (uVar13 <= uVar35) {
          uVar13 = uVar35;
        }
        if (0x7ffffffffffffff7 < uVar38) {
          uVar13 = 0x1fffffffffffffff;
        }
        if (uVar13 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (uVar13 >> 0x3d != 0) goto LAB_00475d84;
          __dest = (void *)FUN_00860984(uVar13 << 3);
        }
        puVar16 = (undefined8 *)((long)__dest + lVar40 * 8);
        puVar36 = puVar16 + 1;
        *puVar16 = uVar25;
        memcpy(__dest,pvVar31,(long)puVar34 - (long)pvVar31);
        *(void **)(uVar29 - 0x18) = __dest;
        *(undefined8 **)(uVar29 - 0x10) = puVar36;
        *(void **)(uVar29 - 8) = (void *)((long)__dest + uVar13 * 8);
        if (pvVar31 != (void *)0x0) {
          free(pvVar31);
        }
      }
      *(undefined8 **)(uVar29 - 0x10) = puVar36;
      if (pvVar15 == (void *)0x0) {
        if (*(long *)(lVar17 + 0x28) == local_68) {
          return;
        }
      }
      else if (*(long *)(lVar17 + 0x28) == local_68) {
        free(pvVar15);
        return;
      }
    }
    else {
      if (-1 < (long)sVar33) {
        pvVar15 = (void *)FUN_00860984(sVar33);
        memcpy(pvVar15,pvVar31,sVar33);
        goto LAB_00475c00;
      }
      if (*(long *)(lVar17 + 0x28) != local_68) goto LAB_00475ddc;
      FUN_002f8cb8(&puStack_80);
LAB_00475d70:
      if (*(long *)(lVar17 + 0x28) != local_68) goto LAB_00475ddc;
      FUN_002f8cb8();
LAB_00475d84:
      if (*(long *)(lVar17 + 0x28) == local_68) {
        uVar25 = FUN_00266a44();
        if (puStack_80 != (ulong *)0x0) {
          local_78 = puStack_80;
          free(puStack_80);
        }
        if (*(long *)(lVar17 + 0x28) == local_68) {
          FUN_0085cbfc(uVar25);
        }
      }
    }
LAB_00475ddc:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if ((param_2 != 0) && (iVar6 == DAT_00880ea8)) {
    lVar17 = *(long *)(param_2 + 0x20);
    if ((lVar17 == 0) || (*(int *)(lVar17 + 8) != DAT_00880d88)) {
      if (*(long *)(sVar33 + 0x28) == local_68) {
        FUN_00477288(param_1);
        return;
      }
    }
    else if (*(long *)(sVar33 + 0x28) == local_68) {
      FUN_00476208(param_1,lVar17,*(undefined4 *)((long)param_1 + 0x64c),0,0,0);
      return;
    }
    goto LAB_004731a0;
  }
  if ((param_2 == 0) || (iVar6 != DAT_00880eb8)) {
    if ((param_2 != 0) && (iVar6 == DAT_00880ec8)) {
      if (*(long *)(sVar33 + 0x28) == local_68) {
        FUN_00477b14(param_1,param_2);
        return;
      }
      goto LAB_004731a0;
    }
    if ((param_2 == 0) || (iVar6 != DAT_00880ed8)) {
      if ((param_2 == 0) || (iVar6 != DAT_00880ee8)) {
        if ((param_2 != 0) && (iVar6 == DAT_00880ef8)) {
          if (*(long *)(sVar33 + 0x28) == local_68) {
            FUN_00478d44(param_1,param_2);
            return;
          }
          goto LAB_004731a0;
        }
        goto LAB_00472e04;
      }
      if (*(long *)(sVar33 + 0x28) != local_68) goto LAB_004731a0;
    }
    else {
      if (*(long *)(sVar33 + 0x28) != local_68) goto LAB_004731a0;
      unaff_x29 = auStack_124 + 0xc4;
      plVar26 = (long *)param_1[0xfb];
      uVar8 = *(uint *)((long)param_1 + 0x64c);
      unaff_x27 = (ulong)uVar8;
      local_70 = param_1[0xf8];
      unaff_x21 = (long)(param_1[0xd1] - param_1[0xd0]) >> 3;
      local_78 = (ulong *)param_1[0xf7];
      local_68 = CONCAT44(uVar8,(undefined4)local_68);
      if (plVar26 < (long *)param_1[0xfc]) {
        *plVar26 = unaff_x21;
        plVar26[1] = unaff_x21;
        unaff_x25 = plVar26 + 3;
        plVar26[2] = 0;
        param_1[0xfb] = (ulong)unaff_x25;
        *(undefined1 *)(param_1 + 0xcc) = 1;
joined_r0x00478280:
        uVar19 = uVar8 + 3;
        unaff_x22 = (void *)(ulong)uVar8;
        if (uVar19 < 0x100) {
LAB_00478360:
          *(uint *)((long)param_1 + 0x64c) = uVar19;
          uVar8 = (uint)param_1[0xca];
          if ((uint)param_1[0xca] <= uVar19) {
            uVar8 = uVar19;
          }
          *(uint *)(param_1 + 0xca) = uVar8;
          FUN_00484368(param_1,param_2 + 0x30,unaff_x22,3,1);
          uVar8 = *(uint *)(param_2 + 0x28);
          unaff_x28 = (ulong)*(uint *)((long)param_1 + 0x64c);
          if (uVar8 < 3) {
            uVar8 = 2;
          }
          uVar8 = uVar8 + *(uint *)((long)param_1 + 0x64c);
          if (uVar8 < 0x100) {
            *(uint *)((long)param_1 + 0x64c) = uVar8;
            uVar19 = (uint)param_1[0xca];
            if ((uint)param_1[0xca] <= uVar8) {
              uVar19 = uVar8;
            }
            *(uint *)(param_1 + 0xca) = uVar19;
            uVar29 = FUN_0046337c(*param_1);
            unaff_x23 = uVar29 & 0xffffffff;
            if (((int)param_1[1] < 1) || (2 < *(ulong *)(param_2 + 0x28))) {
              unaff_x24 = (void *)0x4c;
            }
            else if ((*(long *)(param_2 + 0x38) == 1) &&
                    (*(int *)(**(long **)(param_2 + 0x30) + 8) == DAT_00880d88)) {
              auVar44 = FUN_0046ae30(*(undefined8 *)(**(long **)(param_2 + 0x30) + 0x20),
                                     param_1 + 0x1b,param_1 + 0x22);
              pcVar37 = auVar44._8_8_;
              unaff_x24 = (void *)0x4c;
              if ((auVar44._0_8_ == 0) && (pcVar37 != (char *)0x0)) {
                iVar6 = strcmp(pcVar37,"ipairs");
                if (iVar6 == 0) goto LAB_0047868c;
                __s2 = "pairs";
LAB_00478640:
                iVar6 = strcmp(pcVar37,__s2);
                uVar8 = 0x3d;
                if (iVar6 != 0) {
                  uVar8 = 0x4c;
                }
                unaff_x24 = (void *)(ulong)uVar8;
              }
            }
            else {
              unaff_x24 = (void *)0x4c;
              if (((*(long *)(param_2 + 0x38) == 2) && ((char)param_1[0xcf] == '\0')) &&
                 (*(char *)((long)param_1 + 0x679) == '\0')) {
                auVar44 = FUN_0046ae30(**(undefined8 **)(param_2 + 0x30),param_1 + 0x1b,
                                       param_1 + 0x22);
                pcVar37 = auVar44._8_8_;
                if ((auVar44._0_8_ == 0) && (pcVar37 != (char *)0x0)) {
                  __s2 = "next";
                  goto LAB_00478640;
                }
              }
            }
            goto LAB_00478458;
          }
        }
        else {
LAB_00478674:
          FUN_0046d2c8(param_2 + 0xc,
                       "Out of registers when trying to allocate %d registers: exceeded limit %d",3,
                       0xff);
LAB_0047868c:
          unaff_x24 = (void *)0x3b;
LAB_00478458:
          unaff_x25 = (long *)FUN_00462ae4(*param_1);
          FUN_00462648(*param_1,unaff_x24,unaff_x22,0);
          unaff_x26 = FUN_00462ae4(*param_1);
          if (*(long *)(param_2 + 0x28) != 0) {
            uVar29 = 0;
            do {
              FUN_004720f0(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + uVar29 * 8),
                           (int)uVar29 + (int)unaff_x28,unaff_x23 & 0xffffffff);
              uVar29 = uVar29 + 1;
            } while (uVar29 < *(ulong *)(param_2 + 0x28));
          }
          FUN_00472670(param_1,*(undefined8 *)(param_2 + 0x40));
          FUN_004738e0(param_1,unaff_x21);
          FUN_00473a08(param_1,unaff_x21);
          if (0 < *(int *)((long)param_1 + 0xc)) {
            FUN_00463160(*param_1,*(int *)(param_2 + 0xc) + 1);
          }
          unaff_x21 = FUN_00462ae4(*param_1);
          uVar8 = local_68._4_4_;
          unaff_x27 = (ulong)local_68._4_4_;
          unaff_x23 = FUN_00462ae4(*param_1);
          FUN_00462648(*param_1,0x3a,unaff_x22,0);
          FUN_004627e4(*param_1,*(uint *)(param_2 + 0x28) | (uint)((int)unaff_x24 == 0x3b) << 0x1f);
          unaff_x22 = (void *)FUN_00462ae4(*param_1);
          uVar29 = FUN_00462af4(*param_1,unaff_x25,unaff_x23);
          if (((uVar29 & 1) != 0) &&
             (uVar29 = FUN_00462af4(*param_1,unaff_x23,unaff_x26), (uVar29 & 1) != 0)) {
            lVar17 = local_70 - (long)local_78;
            uVar35 = lVar17 >> 4;
            FUN_0048368c(param_1,param_2,uVar35,unaff_x22,unaff_x21);
            uVar29 = (long)(param_1[0xf8] - param_1[0xf7]) >> 4;
            if (uVar35 < uVar29 || uVar35 - uVar29 == 0) {
              if (uVar35 < uVar29) {
                param_1[0xf8] = param_1[0xf7] + lVar17;
              }
            }
            else {
              FUN_00483768(param_1 + 0xf7,uVar35 - uVar29);
            }
            param_1[0xfb] = param_1[0xfb] - 0x18;
            *(uint *)((long)param_1 + 0x64c) = uVar8;
            return;
          }
          FUN_0046d2c8(param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
        }
        FUN_0046d2c8(param_2 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d");
LAB_004786b8:
        FUN_00483754();
      }
      else {
        unaff_x22 = (void *)param_1[0xfa];
        unaff_x23 = (long)plVar26 - (long)unaff_x22;
        unaff_x24 = (void *)(((long)unaff_x23 >> 3) * -0x5555555555555555);
        plVar26 = (long *)((long)unaff_x24 + 1);
        if ((long *)0xaaaaaaaaaaaaaaa < plVar26) goto LAB_004786b8;
        lVar17 = (long)param_1[0xfc] - (long)unaff_x22 >> 3;
        unaff_x25 = (long *)(lVar17 * 0x5555555555555556);
        if (unaff_x25 <= plVar26) {
          unaff_x25 = plVar26;
        }
        if (0x555555555555554 < (ulong)(lVar17 * -0x5555555555555555)) {
          unaff_x25 = (long *)0xaaaaaaaaaaaaaaa;
        }
        if (unaff_x25 == (long *)0x0) {
          lVar17 = 0;
LAB_00478300:
          plVar26 = (long *)(lVar17 + ((long)unaff_x23 >> 3) * 8);
          unaff_x26 = lVar17 + (long)unaff_x25 * 0x18;
          unaff_x24 = (void *)((long)plVar26 - unaff_x23);
          *plVar26 = unaff_x21;
          plVar26[1] = unaff_x21;
          unaff_x25 = plVar26 + 3;
          plVar26[2] = 0;
          memcpy(unaff_x24,unaff_x22,unaff_x23);
          param_1[0xfa] = (ulong)unaff_x24;
          param_1[0xfb] = (ulong)unaff_x25;
          param_1[0xfc] = unaff_x26;
          if (unaff_x22 == (void *)0x0) {
            param_1[0xfb] = (ulong)unaff_x25;
            *(undefined1 *)(param_1 + 0xcc) = 1;
            goto joined_r0x00478280;
          }
          free(unaff_x22);
          unaff_x22 = (void *)(ulong)*(uint *)((long)param_1 + 0x64c);
          uVar19 = *(uint *)((long)param_1 + 0x64c) + 3;
          param_1[0xfb] = (ulong)unaff_x25;
          *(undefined1 *)(param_1 + 0xcc) = 1;
          if (0xff < uVar19) goto LAB_00478674;
          goto LAB_00478360;
        }
        if (unaff_x25 < (long *)0xaaaaaaaaaaaaaab) {
          lVar17 = FUN_00860984((long)unaff_x25 * 0x18);
          goto LAB_00478300;
        }
      }
      FUN_00266a44();
      *(uint *)((long)param_1 + 0x64c) = local_68._4_4_;
      FUN_0085cbfc();
      *(uint *)((long)param_1 + 0x64c) = local_68._4_4_;
      FUN_0085cbfc();
      *(uint *)((long)param_1 + 0x64c) = local_68._4_4_;
      FUN_0085cbfc();
      *(uint *)((long)param_1 + 0x64c) = local_68._4_4_;
      FUN_0085cbfc();
      *(uint *)((long)param_1 + 0x64c) = local_68._4_4_;
      FUN_0085cbfc();
      *(uint *)((long)param_1 + 0x64c) = local_68._4_4_;
      FUN_0085cbfc();
      *(uint *)((long)param_1 + 0x64c) = local_68._4_4_;
      FUN_0085cbfc();
      *(uint *)((long)param_1 + 0x64c) = local_68._4_4_;
      FUN_0085cbfc();
      *(uint *)((long)param_1 + 0x64c) = local_68._4_4_;
      FUN_0085cbfc();
      *(uint *)((long)param_1 + 0x64c) = local_68._4_4_;
      FUN_0085cbfc();
      *(uint *)((long)param_1 + 0x64c) = local_68._4_4_;
      FUN_0085cbfc();
      *(uint *)((long)param_1 + 0x64c) = local_68._4_4_;
      unaff_x30 = 0x478750;
      auVar44 = FUN_0085cbfc();
      register0x00000008 = (BADSPACEBASE *)&puStack_80;
      unaff_x19 = param_1;
      unaff_x20 = param_2;
    }
    lVar40 = auVar44._8_8_;
    puVar34 = auVar44._0_8_;
    *(undefined1 **)((long)register0x00000008 + -0x60) = unaff_x29;
    *(undefined8 *)((long)register0x00000008 + -0x58) = unaff_x30;
    *(ulong *)((long)register0x00000008 + -0x50) = unaff_x28;
    *(ulong *)((long)register0x00000008 + -0x48) = unaff_x27;
    *(ulong *)((long)register0x00000008 + -0x40) = unaff_x26;
    *(long **)((long)register0x00000008 + -0x38) = unaff_x25;
    *(void **)((long)register0x00000008 + -0x30) = unaff_x24;
    *(size_t *)((long)register0x00000008 + -0x28) = unaff_x23;
    *(void **)((long)register0x00000008 + -0x20) = unaff_x22;
    *(long *)((long)register0x00000008 + -0x18) = unaff_x21;
    *(long *)((long)register0x00000008 + -0x10) = unaff_x20;
    *(ulong **)((long)register0x00000008 + -8) = unaff_x19;
    lVar17 = tpidr_el0;
    *(undefined8 *)((long)register0x00000008 + -0x68) = *(undefined8 *)(lVar17 + 0x28);
    uVar29 = *(ulong *)(lVar40 + 0x28);
    uVar9 = *(undefined4 *)((long)puVar34 + 0x64c);
    *(undefined8 **)((long)register0x00000008 + -0x78) = puVar34;
    *(undefined4 *)((long)register0x00000008 + -0x70) = uVar9;
    if (uVar29 == 1) {
      if (*(long *)(lVar40 + 0x38) != 1) {
LAB_00478830:
        *(undefined8 *)((long)register0x00000008 + -0xc0) = 0;
        *(undefined8 *)((long)register0x00000008 + -0xb8) = 0;
        *(undefined8 *)((long)register0x00000008 + -0xb0) = 0;
        goto LAB_00478838;
      }
      FUN_00488ba8((undefined1 *)((long)register0x00000008 + -0xa8),puVar34,
                   **(undefined8 **)(lVar40 + 0x20),(undefined1 *)((long)register0x00000008 + -0x78)
                  );
      uVar27 = **(ulong **)(lVar40 + 0x30);
      if (*(int *)((long)register0x00000008 + -0xa8) == 0) {
        FUN_0047b688(puVar34,uVar27,*(undefined1 *)((long)register0x00000008 + -0xa4),0);
      }
      else {
        iVar6 = FUN_0047c4fc(puVar34,uVar27);
        if (iVar6 < 0) {
          iVar6 = *(int *)((long)puVar34 + 0x64c);
          uVar8 = iVar6 + 1;
          if (0xff < uVar8) {
LAB_00478c9c:
            if (*(long *)(lVar17 + 0x28) == *(long *)((long)register0x00000008 + -0x68)) {
              uVar25 = FUN_0046d2c8(uVar27 + 0xc,
                                    "Out of registers when trying to allocate %d registers: exceeded limit %d"
                                    ,1,0xff);
              *(undefined4 *)(*(long *)((long)register0x00000008 + -0x78) + 0x64c) =
                   *(undefined4 *)((long)register0x00000008 + -0x70);
              if (*(long *)(lVar17 + 0x28) == *(long *)((long)register0x00000008 + -0x68)) {
                FUN_0085cbfc(uVar25);
              }
            }
            goto LAB_00478d40;
          }
          *(uint *)((long)puVar34 + 0x64c) = uVar8;
          uVar19 = *(uint *)(puVar34 + 0xca);
          if (*(uint *)(puVar34 + 0xca) <= uVar8) {
            uVar19 = uVar8;
          }
          *(uint *)(puVar34 + 0xca) = uVar19;
          iVar6 = FUN_0047fdcc(puVar34,uVar27,iVar6,0xff);
          iVar10 = *(int *)((long)puVar34 + 0xc);
        }
        else {
          iVar10 = *(int *)((long)puVar34 + 0xc);
        }
        if (0 < iVar10) {
          FUN_00463160(*puVar34,*(int *)(**(long **)(lVar40 + 0x20) + 0xc) + 1);
        }
        FUN_00481348(puVar34,(undefined1 *)((long)register0x00000008 + -0xa8),iVar6,1,
                     **(undefined8 **)(lVar40 + 0x20));
      }
    }
    else {
      *(undefined8 *)((long)register0x00000008 + -0xc0) = 0;
      *(undefined8 *)((long)register0x00000008 + -0xb8) = 0;
      *(undefined8 *)((long)register0x00000008 + -0xb0) = 0;
      if (uVar29 != 0) {
        if (0x492492492492492 < uVar29) {
          if (*(long *)(lVar17 + 0x28) != *(long *)((long)register0x00000008 + -0x68))
          goto LAB_00478d40;
          FUN_004892e8((undefined1 *)((long)register0x00000008 + -0xc0));
          goto LAB_00478830;
        }
LAB_00478838:
        puVar16 = (undefined8 *)FUN_00860984(uVar29 * 0x38);
        puVar36 = puVar16 + uVar29 * 7;
        *(undefined8 **)((long)register0x00000008 + -0xc0) = puVar16;
        *(undefined8 **)((long)register0x00000008 + -0xb8) = puVar16;
        *(undefined8 **)((long)register0x00000008 + -0xb0) = puVar36;
        do {
          puVar16[6] = 0;
          puVar16[3] = 0;
          puVar16[2] = 0;
          puVar16[5] = 0;
          puVar16[4] = 0;
          puVar16[1] = 0;
          *puVar16 = 0;
          *(undefined2 *)(puVar16 + 6) = 0xffff;
          puVar16 = puVar16 + 7;
        } while (puVar16 != puVar36);
        *(undefined8 **)((long)register0x00000008 + -0xb8) = puVar36;
        if (uVar29 != 0) {
          lVar18 = 0;
          uVar29 = 0;
          do {
            FUN_00488ba8((undefined1 *)((long)register0x00000008 + -0xa8),puVar34,
                         *(undefined8 *)(*(long *)(lVar40 + 0x20) + uVar29 * 8),
                         (undefined1 *)((long)register0x00000008 + -0x78));
            uVar14 = *(undefined8 *)((long)register0x00000008 + -0x80);
            uVar25 = *(undefined8 *)((long)register0x00000008 + -0x88);
            uVar29 = uVar29 + 1;
            uVar41 = *(undefined8 *)((long)register0x00000008 + -0x98);
            uVar43 = *(undefined8 *)((long)register0x00000008 + -0xa0);
            uVar42 = *(undefined8 *)((long)register0x00000008 + -0xa8);
            puVar16 = (undefined8 *)(*(long *)((long)register0x00000008 + -0xc0) + lVar18);
            lVar18 = lVar18 + 0x38;
            puVar16[3] = *(undefined8 *)((long)register0x00000008 + -0x90);
            puVar16[2] = uVar41;
            puVar16[5] = uVar14;
            puVar16[4] = uVar25;
            puVar16[1] = uVar43;
            *puVar16 = uVar42;
          } while (uVar29 < *(ulong *)(lVar40 + 0x28));
        }
      }
      FUN_00488f94(puVar34,lVar40,(undefined1 *)((long)register0x00000008 + -0xc0),lVar40 + 0x30);
      uVar29 = *(ulong *)(lVar40 + 0x28);
      if (uVar29 != 0) {
        lVar32 = 0;
        lVar18 = 0x69;
        uVar35 = 0;
        do {
          uVar13 = *(ulong *)(lVar40 + 0x38);
          if (uVar13 <= uVar35) break;
          uVar38 = uVar35 + 1;
          uVar27 = *(ulong *)(*(long *)(lVar40 + 0x30) + uVar35 * 8);
          if ((uVar38 == uVar13) && (uVar13 < uVar29)) {
            uVar19 = *(uint *)((long)puVar34 + 0x64c);
            iVar6 = ((int)uVar29 - (int)uVar13) + 1;
            uVar8 = uVar19 + iVar6;
            if (0xff < uVar8) {
              if (*(long *)(lVar17 + 0x28) != *(long *)((long)register0x00000008 + -0x68))
              goto LAB_00478d40;
              FUN_0046d2c8(lVar40 + 0xc,
                           "Out of registers when trying to allocate %d registers: exceeded limit %d"
                           ,iVar6,0xff);
              uVar27 = (ulong)uVar19;
LAB_00478c74:
              if (*(long *)(lVar17 + 0x28) != *(long *)((long)register0x00000008 + -0x68))
              goto LAB_00478d40;
              FUN_0046d2c8(uVar27 + 0xc,
                           "Out of registers when trying to allocate %d registers: exceeded limit %d"
                           ,1,0xff);
              goto LAB_00478c9c;
            }
            *(uint *)((long)puVar34 + 0x64c) = uVar8;
            uVar3 = *(uint *)(puVar34 + 0xca);
            if (*(uint *)(puVar34 + 0xca) <= uVar8) {
              uVar3 = uVar8;
            }
            *(uint *)(puVar34 + 0xca) = uVar3;
            FUN_004844f8(puVar34,uVar27,uVar19,iVar6,1);
            uVar13 = *(ulong *)(lVar40 + 0x28);
            uVar29 = uVar13 - uVar35;
            if (uVar35 <= uVar13 && uVar29 != 0) {
              lVar21 = *(long *)((long)register0x00000008 + -0xc0);
              if (1 < uVar29) {
                uVar27 = 0;
                uVar35 = uVar35 + (uVar29 & 0xfffffffffffffffe);
                pcVar37 = (char *)(lVar21 + lVar18);
                do {
                  cVar4 = (char)uVar27 + (char)uVar19;
                  uVar27 = uVar27 + 2;
                  pcVar37[-0x38] = cVar4;
                  *pcVar37 = cVar4 + '\x01';
                  pcVar37 = pcVar37 + 0x70;
                } while ((uVar13 + lVar32 & 0xfffffffffffffffe) != uVar27);
                if (uVar29 == (uVar29 & 0xfffffffffffffffe)) goto LAB_00478908;
              }
              pcVar37 = (char *)(lVar21 + uVar35 * 0x38 + 0x31);
              do {
                cVar4 = (char)uVar35;
                uVar35 = uVar35 + 1;
                *pcVar37 = (char)lVar32 + cVar4 + (char)uVar19;
                pcVar37 = pcVar37 + 0x38;
              } while (uVar13 != uVar35);
            }
          }
          else {
            piVar28 = (int *)(*(long *)((long)register0x00000008 + -0xc0) + uVar35 * 0x38);
            if (*piVar28 == 0) {
              cVar4 = (char)piVar28[1];
              if ((char)piVar28[0xc] != -1) {
                cVar4 = (char)piVar28[0xc];
              }
              *(char *)((long)piVar28 + 0x31) = cVar4;
              FUN_0047b688(puVar34,uVar27,cVar4,0);
            }
            else {
              iVar6 = FUN_0047c4fc(puVar34);
              if (iVar6 < 0) {
                iVar6 = *(int *)((long)puVar34 + 0x64c);
                uVar8 = iVar6 + 1;
                if (0xff < uVar8) goto LAB_00478c74;
                *(uint *)((long)puVar34 + 0x64c) = uVar8;
                uVar19 = *(uint *)(puVar34 + 0xca);
                if (*(uint *)(puVar34 + 0xca) <= uVar8) {
                  uVar19 = uVar8;
                }
                *(uint *)(puVar34 + 0xca) = uVar19;
                iVar6 = FUN_0047fdcc(puVar34,uVar27,iVar6,0xff);
              }
              *(char *)((long)piVar28 + 0x31) = (char)iVar6;
            }
          }
LAB_00478908:
          uVar29 = *(ulong *)(lVar40 + 0x28);
          lVar32 = lVar32 + -1;
          lVar18 = lVar18 + 0x38;
          uVar35 = uVar38;
        } while (uVar38 < uVar29);
      }
      if (uVar29 < *(ulong *)(lVar40 + 0x38)) {
        do {
          FUN_00477288(puVar34,*(undefined8 *)(*(long *)(lVar40 + 0x30) + uVar29 * 8));
          uVar29 = uVar29 + 1;
        } while (uVar29 < *(ulong *)(lVar40 + 0x38));
      }
      piVar28 = *(int **)((long)register0x00000008 + -0xc0);
      piVar24 = *(int **)((long)register0x00000008 + -0xb8);
      if (piVar28 != piVar24) {
        uVar29 = 0;
        do {
          if (*piVar28 != 0) {
            if (0 < *(int *)((long)puVar34 + 0xc)) {
              FUN_00463160(*puVar34,piVar28[8] + 1);
            }
            if (uVar29 < *(ulong *)(lVar40 + 0x28)) {
              uVar25 = *(undefined8 *)(*(long *)(lVar40 + 0x20) + uVar29 * 8);
            }
            else {
              uVar25 = 0;
            }
            FUN_00481348(puVar34,piVar28,*(undefined1 *)((long)piVar28 + 0x31),1,uVar25);
          }
          piVar28 = piVar28 + 0xe;
          uVar29 = uVar29 + 1;
        } while (piVar28 != piVar24);
        piVar24 = *(int **)((long)register0x00000008 + -0xc0);
        piVar28 = *(int **)((long)register0x00000008 + -0xb8);
        if (piVar24 != piVar28) {
          do {
            if (*piVar24 == 0) {
              if (*(char *)((long)piVar24 + 0x31) != (char)piVar24[1]) {
                FUN_004624a4(*puVar34,6,(char)piVar24[1],*(char *)((long)piVar24 + 0x31),0);
              }
            }
            piVar24 = piVar24 + 0xe;
          } while (piVar24 != piVar28);
          piVar28 = *(int **)((long)register0x00000008 + -0xc0);
        }
      }
      if (piVar28 != (int *)0x0) {
        *(int **)((long)register0x00000008 + -0xb8) = piVar28;
        free(piVar28);
      }
    }
    *(undefined4 *)(*(long *)((long)register0x00000008 + -0x78) + 0x64c) =
         *(undefined4 *)((long)register0x00000008 + -0x70);
    if (*(long *)(lVar17 + 0x28) == *(long *)((long)register0x00000008 + -0x68)) {
      return;
    }
LAB_00478d40:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if ((DAT_00882e00 != '\0') && (lVar17 = *(long *)(param_2 + 0x28), lVar17 != 0)) {
    plVar26 = *(long **)(param_2 + 0x20);
    if (param_1[0xcd] == 0) {
      lVar17 = lVar17 << 3;
      do {
        if ((*(byte *)(*plVar26 + 0x31) & 1) != 0) goto LAB_00472de4;
        lVar17 = lVar17 + -8;
        plVar26 = plVar26 + 1;
      } while (lVar17 != 0);
    }
    else if (param_1[0xce] == 0) {
      if (param_1[0xfa] == param_1[0xfb]) {
        lVar17 = lVar17 << 3;
        do {
          if ((*(char *)(*plVar26 + 0x31) != '\0') && (*(long *)(param_1[0xcd] + 0x98) != 0))
          goto LAB_00472de4;
          lVar17 = lVar17 + -8;
          plVar26 = plVar26 + 1;
        } while (lVar17 != 0);
      }
      else {
        lVar17 = lVar17 << 3;
        do {
          if (*(char *)(*plVar26 + 0x31) != '\0') goto LAB_00472de4;
          lVar17 = lVar17 + -8;
          plVar26 = plVar26 + 1;
        } while (lVar17 != 0);
      }
    }
    else {
      lVar17 = lVar17 << 3;
      do {
        if ((*(byte *)(*plVar26 + 0x31) & 1) != 0) goto LAB_00472de4;
        lVar17 = lVar17 + -8;
        plVar26 = plVar26 + 1;
      } while (lVar17 != 0);
    }
  }
  if (*(long *)(sVar33 + 0x28) != local_68) goto LAB_004731a0;
  lVar17 = tpidr_el0;
  local_68 = *(long *)(lVar17 + 0x28);
  local_78 = param_1;
  if ((int)param_1[1] < 1) goto LAB_004777c0;
  uVar29 = FUN_00487f8c(param_1,param_2);
  if ((uVar29 & 1) == 0) {
    if (((0 < (int)local_78[1]) && (*(long *)(param_2 + 0x28) == 1)) &&
       (*(long *)(param_2 + 0x38) == 1)) {
      lVar40 = **(long **)(param_2 + 0x30);
      iVar6 = *(int *)(lVar40 + 8);
      while ((lVar40 == 0 || (iVar6 != DAT_00880d58))) {
        if ((iVar6 != DAT_00880d08) && (iVar6 != DAT_00880df8)) goto LAB_00477738;
        lVar40 = *(long *)(lVar40 + 0x20);
        iVar6 = *(int *)(lVar40 + 8);
      }
      if (local_78[0x27] != 0) {
        uVar35 = **(ulong **)(param_2 + 0x20);
        uVar29 = ((ulong)(uint)((int)uVar35 << 3) + 8 ^ uVar35 >> 0x20) * -0x622015f714c7d297;
        uVar29 = (uVar35 >> 0x20 ^ uVar29 >> 0x2f ^ uVar29) * -0x622015f714c7d297;
        uVar13 = (uVar29 ^ uVar29 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)(byte)local_78[0x28] & 0x3f);
        uVar29 = local_78[0x25];
        if ((*(ulong *)(uVar29 + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1) != 0)
        goto LAB_0047760c;
        puVar22 = (ulong *)0x0;
        bVar5 = true;
        goto LAB_00477674;
      }
      uVar8 = FUN_0047c4fc(local_78,lVar40);
      if (-1 < (int)uVar8) goto LAB_0047771c;
      goto LAB_00477738;
    }
    goto LAB_004777c0;
  }
LAB_00477a28:
  if (*(long *)(lVar17 + 0x28) == local_68) {
    return;
  }
  goto LAB_00477b10;
code_r0x00474a20:
  uVar13 = uVar13 + 1 & param_1[0x2d] - 1;
  if ((*(ulong *)(param_1[0x2c] + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1) == 0)
  goto LAB_00474a5c;
  goto LAB_00474a10;
LAB_00472de4:
  if (*(long *)(sVar33 + 0x28) != local_68) goto LAB_004731a0;
  FUN_0046d2c8(param_2 + 0xc,"\'export\' may only be applied to top-level statements");
  iVar6 = extraout_w8;
LAB_00472e04:
  if ((param_2 != 0) && (iVar6 == DAT_00880f08)) {
    if (*(long *)(sVar33 + 0x28) == local_68) {
      FUN_00479194(param_1,param_2);
      return;
    }
    goto LAB_004731a0;
  }
  if ((param_2 == 0) || (iVar6 != DAT_00880f18)) {
    if ((param_2 == 0) || (iVar6 != DAT_00880f28)) {
      if (((iVar6 != DAT_00880f38) && (DAT_00882e40 != '\0')) && (iVar6 == DAT_00880f68)) {
        if (*(long *)(sVar33 + 0x28) == local_68) {
          FUN_0047a820(param_1,param_2);
          return;
        }
        goto LAB_004731a0;
      }
    }
    else if (((DAT_00883298 != '\0') && (*(char *)(param_2 + 0x60) != '\0')) &&
            ((param_1[0xcd] != 0 &&
             ((*(long *)(param_1[0xcd] + 0x98) == 0 && param_1[0xce] == 0 &&
              (param_1[0xfa] == param_1[0xfb])))))) {
      *(undefined1 *)((long)param_1 + 0xcfd) = 1;
    }
  }
  else {
    plVar26 = (long *)(param_2 + 0x20);
    lVar17 = *plVar26;
    if (((DAT_00882e00 == '\0') || (DAT_00883278 != '\0')) || (*(char *)(lVar17 + 0x31) == '\0')) {
      local_78 = (ulong *)CONCAT71(local_78._1_7_,0xff);
      uVar29 = FUN_0047a638(param_1,lVar17,&local_78);
      if ((uVar29 & 1) == 0) {
        uVar29 = FUN_004720a4(param_1,param_2,1);
        uVar35 = uVar29 & 0xffffffff;
        local_78 = (ulong *)CONCAT71(local_78._1_7_,(char)uVar29);
      }
      else {
        uVar35 = (ulong)local_78 & 0xff;
      }
      FUN_004720f0(param_1,*(undefined8 *)(param_2 + 0x20),uVar35,0xffffffff);
      FUN_00479488(param_1,*(undefined8 *)(param_2 + 0x28),(ulong)local_78 & 0xff,0xff);
      lVar17 = FUN_00474058(param_1 + 0x14,plVar26);
      uVar9 = FUN_0046337c(*param_1);
      *(undefined4 *)(lVar17 + 4) = uVar9;
    }
    else {
      FUN_00477450(param_1,lVar17,param_2 + 0xc);
      FUN_004792e8(param_1,param_2);
      uVar9 = *(undefined4 *)((long)param_1 + 0x64c);
                    /* try { // try from 00472f10 to 00472f37 has its CatchHandler @ 00473174 */
      uVar11 = FUN_004720a4(param_1,param_2,1);
      FUN_00479488(param_1,*(undefined8 *)(param_2 + 0x28),uVar11,0xff);
      uVar29 = *param_1;
      pcVar37 = *(char **)*plVar26;
      sVar30 = strlen(pcVar37);
                    /* try { // try from 00472f50 to 00472f5b has its CatchHandler @ 00473170 */
      iVar6 = FUN_0046187c(uVar29,pcVar37,sVar30);
      if (iVar6 < 0) {
LAB_0047314c:
        if (*(long *)(sVar33 + 0x28) == local_68) {
                    /* try { // try from 00473160 to 0047316f has its CatchHandler @ 00473170 */
          FUN_0046d2c8(*plVar26 + 8,"Exceeded constant limit; simplify the code to compile");
                    /* catch() { ... } // from try @ 00472f50 with catch @ 00473170
                       catch() { ... } // from try @ 00473160 with catch @ 00473170 */
                    /* catch() { ... } // from try @ 00472f64 with catch @ 00473178 */
          *(undefined4 *)((long)param_1 + 0x64c) = uVar9;
          if (*(long *)(sVar33 + 0x28) == local_68) {
            FUN_0085cbfc();
          }
        }
        goto LAB_004731a0;
      }
                    /* try { // try from 00472f64 to 00472fb7 has its CatchHandler @ 00473178 */
      uVar12 = FUN_0047a4d4(param_1,param_2);
      uVar29 = *param_1;
      pcVar37 = *(char **)*plVar26;
      sVar30 = strlen(pcVar37);
      uVar7 = FUN_00464810(pcVar37,sVar30);
      FUN_004624a4(uVar29,0x10,uVar11,uVar12,uVar7);
      FUN_004627e4(*param_1,iVar6);
      *(undefined4 *)((long)param_1 + 0x64c) = uVar9;
    }
  }
  goto LAB_004727dc;
  while (uVar13 = uVar13 + 1 & local_78[0x26] - 1,
        (*(ulong *)(uVar29 + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1) != 0) {
LAB_0047760c:
    puVar20 = (ulong *)(local_78[0x22] + uVar13 * 0x28);
    if (*puVar20 == uVar35) goto LAB_0047763c;
  }
  puVar20 = (ulong *)0x0;
LAB_0047763c:
  bVar5 = puVar20 == (ulong *)0x0;
  puVar22 = (ulong *)0x0;
  if (!bVar5) {
    puVar22 = puVar20 + 1;
  }
LAB_00477674:
  uVar38 = *(ulong *)(lVar40 + 0x20);
  uVar35 = ((ulong)(uint)((int)uVar38 << 3) + 8 ^ uVar38 >> 0x20) * -0x622015f714c7d297;
  uVar35 = (uVar38 >> 0x20 ^ uVar35 >> 0x2f ^ uVar35) * -0x622015f714c7d297;
  uVar35 = (uVar35 ^ uVar35 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)(byte)local_78[0x28] & 0x3f);
  uVar13 = *(ulong *)(uVar29 + (uVar35 >> 3 & 0x1ffffffffffffff8)) >> (uVar35 & 0x3f);
  while ((uVar13 & 1) != 0) {
    puVar20 = (ulong *)(local_78[0x22] + uVar35 * 0x28);
    if (*puVar20 == uVar38) goto LAB_004776f0;
    uVar35 = uVar35 + 1 & local_78[0x26] - 1;
    uVar13 = *(ulong *)(uVar29 + (uVar35 >> 3 & 0x1ffffffffffffff8)) >> (uVar35 & 0x3f);
  }
  puVar20 = (ulong *)0x0;
LAB_004776f0:
  uVar8 = FUN_0047c4fc(local_78,lVar40);
  if ((((int)uVar8 < 0) || ((!bVar5 && ((puVar22[3] & 1) != 0)))) ||
     ((puVar20 != (ulong *)0x0 && ((puVar20[4] & 1) != 0)))) {
LAB_00477738:
    puVar22 = local_78;
    uVar29 = local_78[0xfe];
    if ((local_78[0xfd] == uVar29) || (*(long *)(uVar29 - 0x20) != **(long **)(param_2 + 0x20))) {
      local_70._0_5_ = CONCAT14(0xff,(undefined4)local_70);
      uVar29 = FUN_0047a638(local_78,**(long **)(param_2 + 0x20),(long)&local_70 + 4);
      puVar22 = local_78;
      if ((uVar29 & 1) == 0) {
LAB_004777c0:
        puVar22 = local_78;
        iVar6 = *(int *)((long)local_78 + 0x64c);
        uVar8 = iVar6 + *(int *)(param_2 + 0x28);
        if (0xff < uVar8) {
LAB_00477ae8:
          if (*(long *)(lVar17 + 0x28) == local_68) {
            FUN_0046d2c8(param_2 + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d")
            ;
          }
          goto LAB_00477b10;
        }
        *(uint *)((long)local_78 + 0x64c) = uVar8;
        uVar19 = (uint)local_78[0xca];
        if ((uint)local_78[0xca] <= uVar8) {
          uVar19 = uVar8;
        }
        *(uint *)(local_78 + 0xca) = uVar19;
        uVar9 = FUN_0046337c(*local_78);
        FUN_00484368(puVar22,param_2 + 0x30,iVar6,*(undefined1 *)(param_2 + 0x28),1);
        if (*(long *)(param_2 + 0x28) != 0) {
          uVar29 = 0;
LAB_00477878:
          do {
            puVar22 = local_78;
            puVar34 = *(undefined8 **)(*(long *)(param_2 + 0x20) + uVar29 * 8);
            if (local_78[0x27] != 0) {
              uVar35 = ((ulong)(uint)((int)puVar34 << 3) + 8 ^ (ulong)puVar34 >> 0x20) *
                       -0x622015f714c7d297;
              uVar35 = ((ulong)puVar34 >> 0x20 ^ uVar35 >> 0x2f ^ uVar35) * -0x622015f714c7d297;
              uVar35 = (uVar35 ^ uVar35 >> 0x2f) * -0x6b622cb0470b6a63 >>
                       ((ulong)(byte)local_78[0x28] & 0x3f);
              if ((*(ulong *)(local_78[0x25] + (uVar35 >> 3 & 0x1ffffffffffffff8)) >>
                   (uVar35 & 0x3f) & 1) != 0) {
                do {
                  puVar20 = (ulong *)(local_78[0x22] + uVar35 * 0x28);
                  if ((undefined8 *)*puVar20 == puVar34) goto LAB_00477918;
                  uVar35 = uVar35 + 1 & local_78[0x26] - 1;
                } while ((*(ulong *)(local_78[0x25] + (uVar35 >> 3 & 0x1ffffffffffffff8)) >>
                          (uVar35 & 0x3f) & 1) != 0);
              }
            }
            puVar20 = (ulong *)0x0;
LAB_00477918:
            puVar23 = (ulong *)0x0;
            if (puVar20 != (ulong *)0x0) {
              puVar23 = puVar20 + 1;
            }
            if (((DAT_00882e00 != '\0') && (*(char *)((long)puVar34 + 0x31) != '\0')) &&
               ((DAT_00883278 == '\0' ||
                ((*(char *)((long)puVar23 + 0x19) == '\0' || ((int)local_78[0x19f] == -1)))))) {
              FUN_004792e8(local_78,param_2);
              pcVar37 = (char *)*puVar34;
              uVar35 = *puVar22;
              sVar33 = strlen(pcVar37);
              iVar10 = FUN_0046187c(uVar35,pcVar37,sVar33);
              puVar22 = local_78;
              if (iVar10 < 0) {
                if (*(long *)(lVar17 + 0x28) != local_68) goto LAB_00477b10;
                FUN_0046d2c8(puVar34 + 1,"Exceeded constant limit; simplify the code to compile");
                goto LAB_00477ae8;
              }
              uVar11 = FUN_0047a4d4(local_78,param_2);
              pcVar37 = (char *)*puVar34;
              puStack_80 = (ulong *)*puVar22;
              sVar33 = strlen(pcVar37);
              uVar12 = FUN_00464810(pcVar37,sVar33);
              FUN_004624a4(puStack_80,0x10,(int)uVar29 + iVar6,uVar11,uVar12);
              FUN_004627e4(*local_78,iVar10);
              uVar29 = uVar29 + 1;
              if (*(ulong *)(param_2 + 0x28) <= uVar29) break;
              goto LAB_00477878;
            }
            FUN_004720f0(local_78,puVar34,(int)uVar29 + iVar6,uVar9);
            uVar29 = uVar29 + 1;
          } while (uVar29 < *(ulong *)(param_2 + 0x28));
        }
      }
      else {
        uVar9 = FUN_0046337c(*local_78);
        FUN_0047b688(puVar22,**(undefined8 **)(param_2 + 0x30),local_70._4_1_,1);
        FUN_004720f0(puVar22,**(undefined8 **)(param_2 + 0x20),local_70._4_1_,uVar9);
      }
      goto LAB_00477a28;
    }
    FUN_0047b688(local_78,**(undefined8 **)(param_2 + 0x30),*(undefined1 *)(uVar29 - 0x28),1);
    lVar18 = **(long **)(param_2 + 0x20);
    uVar8 = (uint)*(byte *)(puVar22[0xfe] - 0x28);
  }
  else {
LAB_0047771c:
    lVar18 = **(long **)(param_2 + 0x20);
    if (((*(byte *)(lVar18 + 0x31) & 1) != 0) ||
       ((*(byte *)(*(long *)(lVar40 + 0x20) + 0x31) & 1) != 0)) goto LAB_00477738;
  }
  if (*(long *)(lVar17 + 0x28) == local_68) {
    FUN_004720f0(local_78,lVar18,uVar8,0xffffffff);
    return;
  }
LAB_00477b10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

