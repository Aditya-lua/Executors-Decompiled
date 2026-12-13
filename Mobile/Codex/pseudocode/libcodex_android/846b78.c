// function: FUN_00846b78
// address: 0x846b78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00846b78(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *__src;
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *__ptr;
  long lVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 uVar10;
  void *pvVar11;
  size_t __n;
  undefined1 uVar12;
  long *plVar13;
  undefined1 auVar14 [16];
  
  pvVar11 = *(void **)(param_1 + 0x1330);
  lVar5 = *(long *)((long)pvVar11 + 8);
  puVar2 = pvVar11;
  if (lVar5 - 0xfc0U < 0xfffffffffffff00f || lVar5 == -0x31) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
      auVar14 = FUN_00841250();
      pvVar11 = *(void **)(auVar14._0_8_ + 0x1330);
      lVar5 = *(long *)((long)pvVar11 + 8);
      puVar2 = pvVar11;
      if (lVar5 - 0xfd0U < 0xfffffffffffff00f || lVar5 == -0x21) {
        puVar2 = malloc(0x1000);
        if (puVar2 == (void *)0x0) {
          auVar14 = FUN_00841250();
          pvVar11 = *(void **)(auVar14._0_8_ + 0x1330);
          lVar5 = *(long *)((long)pvVar11 + 8);
          puVar2 = pvVar11;
          if (lVar5 - 0xfc0U < 0xfffffffffffff00f || lVar5 == -0x31) {
            puVar2 = malloc(0x1000);
            if (puVar2 == (void *)0x0) {
              auVar14 = FUN_00841250();
              pvVar11 = *(void **)(auVar14._0_8_ + 0x1330);
              lVar5 = *(long *)((long)pvVar11 + 8);
              puVar2 = pvVar11;
              if (lVar5 - 0xfc0U < 0xfffffffffffff00f || lVar5 == -0x31) {
                puVar2 = malloc(0x1000);
                if (puVar2 == (void *)0x0) {
                  auVar14 = FUN_00841250();
                  pvVar11 = *(void **)(auVar14._0_8_ + 0x1330);
                  lVar5 = *(long *)((long)pvVar11 + 8);
                  puVar2 = pvVar11;
                  if (lVar5 - 0xfc0U < 0xfffffffffffff00f || lVar5 == -0x31) {
                    puVar2 = malloc(0x1000);
                    if (puVar2 == (void *)0x0) {
                      auVar14 = FUN_00841250();
                      pvVar11 = *(void **)(auVar14._0_8_ + 0x1330);
                      lVar5 = *(long *)((long)pvVar11 + 8);
                      puVar2 = pvVar11;
                      if (lVar5 - 0xfc0U < 0xfffffffffffff00f || lVar5 == -0x31) {
                        puVar2 = malloc(0x1000);
                        if (puVar2 == (void *)0x0) {
                          auVar14 = FUN_00841250();
                          plVar4 = auVar14._0_8_;
                          pcVar6 = (char *)*plVar4;
                          pcVar9 = (char *)plVar4[1];
                          if (pcVar6 != pcVar9) {
                            __src = plVar4 + 0x28;
                            do {
                              if (*pcVar6 != 'W') {
                                return (undefined8 *)0x0;
                              }
                              pcVar1 = pcVar6 + 1;
                              *plVar4 = (long)pcVar1;
                              if ((pcVar1 == pcVar9) || (*pcVar1 != 'P')) {
                                uVar12 = 0;
                              }
                              else {
                                uVar12 = 1;
                                *plVar4 = (long)(pcVar6 + 2);
                              }
                              lVar5 = FUN_008473f8(plVar4);
                              if (lVar5 == 0) {
                                return (undefined8 *)0x1;
                              }
                              pvVar11 = (void *)plVar4[0x266];
                              lVar7 = *(long *)((long)pvVar11 + 8);
                              puVar2 = pvVar11;
                              if (lVar7 - 0xfc0U < 0xfffffffffffff00f || lVar7 == -0x31) {
                                puVar2 = malloc(0x1000);
                                if (puVar2 == (void *)0x0) {
                                  FUN_00841250();
                                  goto LAB_00847144;
                                }
                                lVar7 = 0;
                                *puVar2 = pvVar11;
                                puVar2[1] = 0;
                                plVar4[0x266] = (long)puVar2;
                              }
                              uVar8 = *auVar14._8_8_;
                              *(long *)((long)puVar2 + 8) = lVar7 + 0x30;
                              puVar3 = (undefined8 *)((long)puVar2 + lVar7 + 0x10);
                              *puVar3 = &PTR_LAB_008736a0;
                              *(undefined8 *)((long)puVar2 + lVar7 + 0x20) = uVar8;
                              *(long *)((long)puVar2 + lVar7 + 0x28) = lVar5;
                              *(undefined1 *)((long)puVar2 + lVar7 + 0x18) = 0x1b;
                              *(undefined1 *)((long)puVar2 + lVar7 + 0x30) = uVar12;
                              *(ushort *)((long)puVar2 + lVar7 + 0x19) =
                                   *(ushort *)((long)puVar2 + lVar7 + 0x19) & 0xf000 | 0x540;
                              *auVar14._8_8_ = puVar3;
                              plVar13 = (long *)plVar4[0x26];
                              if (plVar13 == (long *)plVar4[0x27]) {
                                __ptr = (long *)plVar4[0x25];
                                __n = (long)plVar13 - (long)__ptr;
                                if (__ptr == __src) {
                                  pvVar11 = malloc(__n * 2);
                                  if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    abort();
                                  }
                                  if (plVar13 != __src) {
                                    memcpy(pvVar11,__src,__n);
                                  }
                                  plVar4[0x25] = (long)pvVar11;
                                }
                                else {
                                  pvVar11 = realloc(__ptr,__n * 2);
                                  plVar4[0x25] = (long)pvVar11;
                                  if (pvVar11 == (void *)0x0) {
LAB_00847144:
                    /* WARNING: Subroutine does not return */
                                    abort();
                                  }
                                }
                                plVar13 = (long *)((long)pvVar11 + __n);
                                plVar4[0x27] = (long)((long)pvVar11 + ((long)__n >> 2) * 8);
                              }
                              plVar4[0x26] = (long)(plVar13 + 1);
                              *plVar13 = (long)puVar3;
                              pcVar6 = (char *)*plVar4;
                              pcVar9 = (char *)plVar4[1];
                            } while (pcVar6 != pcVar9);
                          }
                          return (undefined8 *)0x0;
                        }
                        lVar5 = 0;
                        *puVar2 = pvVar11;
                        puVar2[1] = 0;
                        *(undefined8 **)(auVar14._0_8_ + 0x1330) = puVar2;
                      }
                      *(long *)((long)puVar2 + 8) = lVar5 + 0x30;
                      uVar8 = *auVar14._8_8_;
                      puVar3 = (undefined8 *)((long)puVar2 + lVar5 + 0x10);
                      *puVar3 = &PTR_LAB_00873540;
                      *(undefined1 *)((long)puVar2 + lVar5 + 0x18) = 0x15;
                      *(char **)((long)puVar2 + lVar5 + 0x20) = "reference temporary for ";
                      *(undefined8 *)((long)puVar2 + lVar5 + 0x28) = 0x18;
                      *(undefined8 *)((long)puVar2 + lVar5 + 0x30) = uVar8;
                      *(ushort *)((long)puVar2 + lVar5 + 0x19) =
                           *(ushort *)((long)puVar2 + lVar5 + 0x19) & 0xf000 | 0x540;
                      return puVar3;
                    }
                    lVar5 = 0;
                    *puVar2 = pvVar11;
                    puVar2[1] = 0;
                    *(undefined8 **)(auVar14._0_8_ + 0x1330) = puVar2;
                  }
                  *(long *)((long)puVar2 + 8) = lVar5 + 0x30;
                  uVar8 = *auVar14._8_8_;
                  puVar3 = (undefined8 *)((long)puVar2 + lVar5 + 0x10);
                  *puVar3 = &PTR_LAB_00873540;
                  *(undefined1 *)((long)puVar2 + lVar5 + 0x18) = 0x15;
                  *(char **)((long)puVar2 + lVar5 + 0x20) = "non-virtual thunk to ";
                  *(undefined8 *)((long)puVar2 + lVar5 + 0x28) = 0x15;
                  *(ushort *)((long)puVar2 + lVar5 + 0x19) =
                       *(ushort *)((long)puVar2 + lVar5 + 0x19) & 0xf000 | 0x540;
                  *(undefined8 *)((long)puVar2 + lVar5 + 0x30) = uVar8;
                  return puVar3;
                }
                lVar5 = 0;
                *puVar2 = pvVar11;
                puVar2[1] = 0;
                *(undefined8 **)(auVar14._0_8_ + 0x1330) = puVar2;
              }
              *(long *)((long)puVar2 + 8) = lVar5 + 0x30;
              uVar8 = *auVar14._8_8_;
              puVar3 = (undefined8 *)((long)puVar2 + lVar5 + 0x10);
              *puVar3 = &PTR_LAB_00873540;
              *(undefined1 *)((long)puVar2 + lVar5 + 0x18) = 0x15;
              *(char **)((long)puVar2 + lVar5 + 0x20) = "virtual thunk to ";
              *(undefined8 *)((long)puVar2 + lVar5 + 0x28) = 0x11;
              *(undefined8 *)((long)puVar2 + lVar5 + 0x30) = uVar8;
              *(ushort *)((long)puVar2 + lVar5 + 0x19) =
                   *(ushort *)((long)puVar2 + lVar5 + 0x19) & 0xf000 | 0x540;
              return puVar3;
            }
            lVar5 = 0;
            *puVar2 = pvVar11;
            puVar2[1] = 0;
            *(undefined8 **)(auVar14._0_8_ + 0x1330) = puVar2;
          }
          *(long *)((long)puVar2 + 8) = lVar5 + 0x30;
          uVar8 = *auVar14._8_8_;
          puVar3 = (undefined8 *)((long)puVar2 + lVar5 + 0x10);
          *puVar3 = &PTR_LAB_00873540;
          *(undefined1 *)((long)puVar2 + lVar5 + 0x18) = 0x15;
          *(char **)((long)puVar2 + lVar5 + 0x20) = "thread-local initialization routine for ";
          *(undefined8 *)((long)puVar2 + lVar5 + 0x28) = 0x28;
          *(undefined8 *)((long)puVar2 + lVar5 + 0x30) = uVar8;
          *(ushort *)((long)puVar2 + lVar5 + 0x19) =
               *(ushort *)((long)puVar2 + lVar5 + 0x19) & 0xf000 | 0x540;
          return puVar3;
        }
        lVar5 = 0;
        *puVar2 = pvVar11;
        puVar2[1] = 0;
        *(undefined8 **)(auVar14._0_8_ + 0x1330) = puVar2;
      }
      *(long *)((long)puVar2 + 8) = lVar5 + 0x20;
      puVar3 = (undefined8 *)((long)puVar2 + lVar5 + 0x10);
      *puVar3 = &PTR_LAB_008735c0;
      *(undefined1 *)((long)puVar2 + lVar5 + 0x18) = 0x16;
      uVar8 = *auVar14._8_8_;
      uVar10 = *param_3;
      *(ushort *)((long)puVar2 + lVar5 + 0x19) =
           *(ushort *)((long)puVar2 + lVar5 + 0x19) & 0xf000 | 0x540;
      *(undefined8 *)((long)puVar2 + lVar5 + 0x20) = uVar8;
      *(undefined8 *)((long)puVar2 + lVar5 + 0x28) = uVar10;
      return puVar3;
    }
    lVar5 = 0;
    *puVar2 = pvVar11;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar5 + 0x30;
  uVar8 = *param_2;
  puVar3 = (undefined8 *)((long)puVar2 + lVar5 + 0x10);
  *puVar3 = &PTR_LAB_00873540;
  *(undefined1 *)((long)puVar2 + lVar5 + 0x18) = 0x15;
  *(char **)((long)puVar2 + lVar5 + 0x20) = "covariant return thunk to ";
  *(undefined8 *)((long)puVar2 + lVar5 + 0x28) = 0x1a;
  *(undefined8 *)((long)puVar2 + lVar5 + 0x30) = uVar8;
  *(ushort *)((long)puVar2 + lVar5 + 0x19) =
       *(ushort *)((long)puVar2 + lVar5 + 0x19) & 0xf000 | 0x540;
  return puVar3;
}

