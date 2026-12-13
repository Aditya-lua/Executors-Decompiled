// function: FUN_0085856c
// address: 0x85856c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0085856c(long *param_1,undefined8 param_2,undefined4 *param_3)

{
  short *psVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  size_t sVar9;
  char *pcVar10;
  undefined8 uVar11;
  long *plVar12;
  void *pvVar13;
  undefined1 auVar14 [16];
  
  psVar1 = (short *)*param_1;
  if ((ulong)(param_1[1] - (long)psVar1) < 2) {
LAB_00858594:
    puVar4 = (undefined8 *)FUN_00845654(param_1,0);
    return puVar4;
  }
  if (*psVar1 == 0x7354) {
    pcVar10 = "struct";
    uVar11 = 6;
  }
  else if (*psVar1 == 0x7554) {
    pcVar10 = "union";
    uVar11 = 5;
  }
  else {
    if (*psVar1 != 0x6554) goto LAB_00858594;
    pcVar10 = "enum";
    uVar11 = 4;
  }
  *param_1 = (long)(psVar1 + 1);
  lVar5 = FUN_00845654(param_1,0);
  puVar4 = (undefined8 *)0x0;
  if (lVar5 != 0) {
    pvVar13 = (void *)param_1[0x266];
    lVar7 = *(long *)((long)pvVar13 + 8);
    puVar6 = pvVar13;
    if (lVar7 - 0xfc0U < 0xfffffffffffff00f || lVar7 == -0x31) {
      puVar6 = malloc(0x1000);
      if (puVar6 == (void *)0x0) {
        auVar14 = FUN_00841250();
        pvVar13 = *(void **)(auVar14._0_8_ + 0x1330);
        lVar5 = *(long *)((long)pvVar13 + 8);
        puVar4 = pvVar13;
        if (lVar5 - 0xfd0U < 0xfffffffffffff00f || lVar5 == -0x21) {
          puVar4 = malloc(0x1000);
          if (puVar4 == (void *)0x0) {
            auVar14 = FUN_00841250();
            pvVar13 = *(void **)(auVar14._0_8_ + 0x1330);
            lVar5 = *(long *)((long)pvVar13 + 8);
            puVar4 = pvVar13;
            if (lVar5 - 0xfd0U < 0xfffffffffffff00f || lVar5 == -0x21) {
              puVar4 = malloc(0x1000);
              if (puVar4 == (void *)0x0) {
                auVar14 = FUN_00841250();
                pvVar13 = *(void **)(auVar14._0_8_ + 0x1330);
                lVar5 = *(long *)((long)pvVar13 + 8);
                puVar4 = pvVar13;
                if (lVar5 - 0xfc0U < 0xfffffffffffff00f || lVar5 == -0x31) {
                  puVar4 = malloc(0x1000);
                  if (puVar4 == (void *)0x0) {
                    auVar14 = FUN_00841250();
                    pvVar13 = *(void **)(auVar14._0_8_ + 0x1330);
                    lVar5 = *(long *)((long)pvVar13 + 8);
                    puVar4 = pvVar13;
                    if (lVar5 - 0xfc0U < 0xfffffffffffff00f || lVar5 == -0x31) {
                      puVar4 = malloc(0x1000);
                      if (puVar4 == (void *)0x0) {
                        auVar14 = FUN_00841250();
                        puVar4 = auVar14._8_8_;
                        lVar5 = puVar4[1];
                        pvVar13 = (void *)*puVar4;
                        if ((ulong)puVar4[2] < lVar5 + 8U) {
                          sVar9 = puVar4[2] * 2;
                          if (sVar9 <= lVar5 + 1000U) {
                            sVar9 = lVar5 + 1000U;
                          }
                          puVar4[2] = sVar9;
                          pvVar13 = realloc(pvVar13,sVar9);
                          *puVar4 = pvVar13;
                          if (pvVar13 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                          lVar5 = puVar4[1];
                        }
                        *(undefined8 *)((long)pvVar13 + lVar5) = 0x7470656378656f6e;
                        lVar7 = puVar4[1];
                        pvVar13 = (void *)*puVar4;
                        uVar8 = lVar7 + 9;
                        lVar5 = lVar7 + 8;
                        *(int *)(puVar4 + 4) = *(int *)(puVar4 + 4) + 1;
                        puVar4[1] = lVar5;
                        if ((ulong)puVar4[2] < uVar8) {
                          sVar9 = puVar4[2] * 2;
                          if (sVar9 <= lVar7 + 0x3e9U) {
                            sVar9 = lVar7 + 0x3e9U;
                          }
                          puVar4[2] = sVar9;
                          pvVar13 = realloc(pvVar13,sVar9);
                          *puVar4 = pvVar13;
                          if (pvVar13 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                          lVar5 = puVar4[1];
                          uVar8 = lVar5 + 1;
                        }
                        puVar4[1] = uVar8;
                        *(undefined1 *)((long)pvVar13 + lVar5) = 0x28;
                        plVar12 = *(long **)(auVar14._0_8_ + 0x10);
                        if ((*(ushort *)((long)plVar12 + 9) & 0x3f) < 0x13) {
                          (**(code **)(*plVar12 + 0x20))(plVar12,puVar4);
                          if ((*(ushort *)((long)plVar12 + 9) & 0xc0) != 0x40) {
                            (**(code **)(*plVar12 + 0x28))(plVar12,puVar4);
                          }
                        }
                        else {
                          lVar5 = puVar4[1];
                          pvVar13 = (void *)*puVar4;
                          uVar8 = lVar5 + 1;
                          *(int *)(puVar4 + 4) = *(int *)(puVar4 + 4) + 1;
                          if ((ulong)puVar4[2] < uVar8) {
                            sVar9 = puVar4[2] * 2;
                            if (sVar9 <= lVar5 + 0x3e1U) {
                              sVar9 = lVar5 + 0x3e1U;
                            }
                            puVar4[2] = sVar9;
                            pvVar13 = realloc(pvVar13,sVar9);
                            *puVar4 = pvVar13;
                            if (pvVar13 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                              abort();
                            }
                            lVar5 = puVar4[1];
                            uVar8 = lVar5 + 1;
                          }
                          puVar4[1] = uVar8;
                          lVar7 = *plVar12;
                          *(undefined1 *)((long)pvVar13 + lVar5) = 0x28;
                          (**(code **)(lVar7 + 0x20))(plVar12,puVar4);
                          if ((*(ushort *)((long)plVar12 + 9) & 0xc0) != 0x40) {
                            (**(code **)(*plVar12 + 0x28))(plVar12,puVar4);
                          }
                          lVar5 = puVar4[1];
                          pvVar13 = (void *)*puVar4;
                          uVar8 = lVar5 + 1;
                          *(int *)(puVar4 + 4) = *(int *)(puVar4 + 4) + -1;
                          if ((ulong)puVar4[2] < uVar8) {
                            sVar9 = puVar4[2] * 2;
                            if (sVar9 <= lVar5 + 0x3e1U) {
                              sVar9 = lVar5 + 0x3e1U;
                            }
                            puVar4[2] = sVar9;
                            pvVar13 = realloc(pvVar13,sVar9);
                            *puVar4 = pvVar13;
                            if (pvVar13 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                              abort();
                            }
                            lVar5 = puVar4[1];
                            uVar8 = lVar5 + 1;
                          }
                          puVar4[1] = uVar8;
                          *(undefined1 *)((long)pvVar13 + lVar5) = 0x29;
                        }
                        lVar5 = puVar4[1];
                        puVar6 = (undefined8 *)*puVar4;
                        uVar8 = lVar5 + 1;
                        *(int *)(puVar4 + 4) = *(int *)(puVar4 + 4) + -1;
                        if ((ulong)puVar4[2] < uVar8) {
                          sVar9 = puVar4[2] * 2;
                          if (sVar9 <= lVar5 + 0x3e1U) {
                            sVar9 = lVar5 + 0x3e1U;
                          }
                          puVar4[2] = sVar9;
                          puVar6 = realloc(puVar6,sVar9);
                          *puVar4 = puVar6;
                          if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                          lVar5 = puVar4[1];
                          uVar8 = lVar5 + 1;
                        }
                        puVar4[1] = uVar8;
                        *(undefined1 *)((long)puVar6 + lVar5) = 0x29;
                        return puVar6;
                      }
                      lVar5 = 0;
                      *puVar4 = pvVar13;
                      puVar4[1] = 0;
                      *(undefined8 **)(auVar14._0_8_ + 0x1330) = puVar4;
                    }
                    *(long *)((long)puVar4 + 8) = lVar5 + 0x30;
                    uVar11 = *auVar14._8_8_;
                    puVar6 = (undefined8 *)((long)puVar4 + lVar5 + 0x10);
                    *puVar6 = &PTR_LAB_00875c30;
                    *(undefined1 *)((long)puVar4 + lVar5 + 0x18) = 5;
                    *(undefined8 *)((long)puVar4 + lVar5 + 0x20) = uVar11;
                    *(char **)((long)puVar4 + lVar5 + 0x28) = " imaginary";
                    *(undefined8 *)((long)puVar4 + lVar5 + 0x30) = 10;
                    *(ushort *)((long)puVar4 + lVar5 + 0x19) =
                         *(ushort *)((long)puVar4 + lVar5 + 0x19) & 0xf000 | 0x540;
                    return puVar6;
                  }
                  lVar5 = 0;
                  *puVar4 = pvVar13;
                  puVar4[1] = 0;
                  *(undefined8 **)(auVar14._0_8_ + 0x1330) = puVar4;
                }
                *(long *)((long)puVar4 + 8) = lVar5 + 0x30;
                uVar11 = *auVar14._8_8_;
                puVar6 = (undefined8 *)((long)puVar4 + lVar5 + 0x10);
                *puVar6 = &PTR_LAB_00875c30;
                *(undefined1 *)((long)puVar4 + lVar5 + 0x18) = 5;
                *(undefined8 *)((long)puVar4 + lVar5 + 0x20) = uVar11;
                *(char **)((long)puVar4 + lVar5 + 0x28) = " complex";
                *(undefined8 *)((long)puVar4 + lVar5 + 0x30) = 8;
                *(ushort *)((long)puVar4 + lVar5 + 0x19) =
                     *(ushort *)((long)puVar4 + lVar5 + 0x19) & 0xf000 | 0x540;
                return puVar6;
              }
              lVar5 = 0;
              *puVar4 = pvVar13;
              puVar4[1] = 0;
              *(undefined8 **)(auVar14._0_8_ + 0x1330) = puVar4;
            }
            lVar7 = *auVar14._8_8_;
            *(long *)((long)puVar4 + 8) = lVar5 + 0x20;
            uVar3 = *(ushort *)(lVar7 + 9);
            uVar2 = *param_3;
            puVar6 = (undefined8 *)((long)puVar4 + lVar5 + 0x10);
            *puVar6 = &PTR_LAB_00875f40;
            *(undefined1 *)((long)puVar4 + lVar5 + 0x18) = 0xd;
            *(long *)((long)puVar4 + lVar5 + 0x20) = lVar7;
            *(undefined4 *)((long)puVar4 + lVar5 + 0x28) = uVar2;
            *(ushort *)((long)puVar4 + lVar5 + 0x19) =
                 uVar3 & 0xc0 | 0x500 | *(ushort *)((long)puVar4 + lVar5 + 0x19) & 0xf000;
            *(undefined1 *)((long)puVar4 + lVar5 + 0x2c) = 0;
            return puVar6;
          }
          lVar5 = 0;
          *puVar4 = pvVar13;
          puVar4[1] = 0;
          *(undefined8 **)(auVar14._0_8_ + 0x1330) = puVar4;
        }
        lVar7 = *auVar14._8_8_;
        *(long *)((long)puVar4 + 8) = lVar5 + 0x20;
        uVar3 = *(ushort *)(lVar7 + 9);
        puVar6 = (undefined8 *)((long)puVar4 + lVar5 + 0x10);
        *puVar6 = &PTR_LAB_00875ed0;
        *(undefined1 *)((long)puVar4 + lVar5 + 0x18) = 0xc;
        *(ushort *)((long)puVar4 + lVar5 + 0x19) =
             uVar3 & 0xc0 | 0x500 | *(ushort *)((long)puVar4 + lVar5 + 0x19) & 0xf000;
        *(long *)((long)puVar4 + lVar5 + 0x20) = lVar7;
        return puVar6;
      }
      lVar7 = 0;
      *puVar6 = pvVar13;
      puVar6[1] = 0;
      param_1[0x266] = (long)puVar6;
    }
    *(long *)((long)puVar6 + 8) = lVar7 + 0x30;
    puVar4 = (undefined8 *)((long)puVar6 + lVar7 + 0x10);
    *puVar4 = &PTR_LAB_00875e60;
    *(undefined1 *)((long)puVar6 + lVar7 + 0x18) = 6;
    *(long *)((long)puVar6 + lVar7 + 0x30) = lVar5;
    *(char **)((long)puVar6 + lVar7 + 0x20) = pcVar10;
    *(undefined8 *)((long)puVar6 + lVar7 + 0x28) = uVar11;
    *(ushort *)((long)puVar6 + lVar7 + 0x19) =
         *(ushort *)((long)puVar6 + lVar7 + 0x19) & 0xf000 | 0x540;
  }
  return puVar4;
}

