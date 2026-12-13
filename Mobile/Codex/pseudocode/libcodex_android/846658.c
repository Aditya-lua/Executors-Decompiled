// function: FUN_00846658
// address: 0x846658
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00846658(long param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  byte *pbVar7;
  undefined8 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  void *pvVar11;
  undefined1 auVar12 [16];
  
  pvVar11 = *(void **)(param_1 + 0x1330);
  lVar6 = *(long *)((long)pvVar11 + 8);
  puVar3 = pvVar11;
  if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
    puVar3 = malloc(0x1000);
    if (puVar3 == (void *)0x0) {
      auVar12 = FUN_00841250();
      pvVar11 = *(void **)(auVar12._0_8_ + 0x1330);
      lVar6 = *(long *)((long)pvVar11 + 8);
      puVar3 = pvVar11;
      if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
        puVar3 = malloc(0x1000);
        if (puVar3 == (void *)0x0) {
          auVar12 = FUN_00841250();
          pvVar11 = *(void **)(auVar12._0_8_ + 0x1330);
          lVar6 = *(long *)((long)pvVar11 + 8);
          puVar3 = pvVar11;
          if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
            puVar3 = malloc(0x1000);
            if (puVar3 == (void *)0x0) {
              auVar12 = FUN_00841250();
              pvVar11 = *(void **)(auVar12._0_8_ + 0x1330);
              lVar6 = *(long *)((long)pvVar11 + 8);
              puVar3 = pvVar11;
              if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
                puVar3 = malloc(0x1000);
                if (puVar3 == (void *)0x0) {
                  auVar12 = FUN_00841250();
                  pvVar11 = *(void **)(auVar12._0_8_ + 0x1330);
                  lVar6 = *(long *)((long)pvVar11 + 8);
                  puVar3 = pvVar11;
                  if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
                    puVar3 = malloc(0x1000);
                    if (puVar3 == (void *)0x0) {
                      plVar5 = (long *)FUN_00841250();
                      pbVar1 = (byte *)*plVar5;
                      pbVar2 = (byte *)plVar5[1];
                      if (pbVar1 == pbVar2) {
                        return (undefined8 *)0x1;
                      }
                      if (*pbVar1 == 0x68) {
                        pbVar7 = pbVar1 + 1;
                        *plVar5 = (long)pbVar7;
                        if (pbVar7 == pbVar2) {
                          return (undefined8 *)0x1;
                        }
                        pbVar9 = pbVar7;
                        if (*pbVar7 == 0x6e) {
                          pbVar9 = pbVar1 + 2;
                          *plVar5 = (long)pbVar9;
                        }
                        if (pbVar2 == pbVar9) {
                          return (undefined8 *)0x1;
                        }
                        if (*pbVar9 - 0x3a < 0xfffffff6) {
                          return (undefined8 *)0x1;
                        }
                        do {
                          if (*pbVar9 - 0x3a < 0xfffffff6) goto LAB_00846a48;
                          pbVar9 = pbVar9 + 1;
                          *plVar5 = (long)pbVar9;
                        } while (pbVar9 != pbVar2);
                      }
                      else {
                        if (*pbVar1 != 0x76) {
                          return (undefined8 *)0x1;
                        }
                        pbVar7 = pbVar1 + 1;
                        *plVar5 = (long)pbVar7;
                        if (pbVar7 == pbVar2) {
                          return (undefined8 *)0x1;
                        }
                        pbVar10 = pbVar7;
                        if (*pbVar7 == 0x6e) {
                          pbVar10 = pbVar1 + 2;
                          *plVar5 = (long)pbVar10;
                        }
                        if (pbVar2 == pbVar10) {
                          return (undefined8 *)0x1;
                        }
                        if (*pbVar10 - 0x3a < 0xfffffff6) {
                          return (undefined8 *)0x1;
                        }
                        do {
                          if (*pbVar10 - 0x3a < 0xfffffff6) goto LAB_00846af4;
                          pbVar10 = pbVar10 + 1;
                          *plVar5 = (long)pbVar10;
                        } while (pbVar10 != pbVar2);
                        pbVar10 = pbVar2;
LAB_00846af4:
                        if (pbVar10 == pbVar7) {
                          return (undefined8 *)0x1;
                        }
                        if (pbVar10 == pbVar2) {
                          return (undefined8 *)0x1;
                        }
                        if (*pbVar10 != 0x5f) {
                          return (undefined8 *)0x1;
                        }
                        pbVar7 = pbVar10 + 1;
                        *plVar5 = (long)pbVar7;
                        if (pbVar7 == pbVar2) {
                          return (undefined8 *)0x1;
                        }
                        pbVar9 = pbVar7;
                        if (*pbVar7 == 0x6e) {
                          pbVar9 = pbVar10 + 2;
                          *plVar5 = (long)pbVar9;
                        }
                        if (pbVar2 == pbVar9) {
                          return (undefined8 *)0x1;
                        }
                        if (*pbVar9 - 0x3a < 0xfffffff6) {
                          return (undefined8 *)0x1;
                        }
                        do {
                          if (*pbVar9 - 0x3a < 0xfffffff6) goto LAB_00846a48;
                          pbVar9 = pbVar9 + 1;
                          *plVar5 = (long)pbVar9;
                        } while (pbVar9 != pbVar2);
                      }
                      pbVar9 = pbVar2;
LAB_00846a48:
                      if (((pbVar9 == pbVar7) || (pbVar9 == pbVar2)) || (*pbVar9 != 0x5f)) {
                        return (undefined8 *)0x1;
                      }
                      *plVar5 = (long)(pbVar9 + 1);
                      return (undefined8 *)0x0;
                    }
                    lVar6 = 0;
                    *puVar3 = pvVar11;
                    puVar3[1] = 0;
                    *(undefined8 **)(auVar12._0_8_ + 0x1330) = puVar3;
                  }
                  *(long *)((long)puVar3 + 8) = lVar6 + 0x30;
                  uVar8 = *auVar12._8_8_;
                  puVar4 = (undefined8 *)((long)puVar3 + lVar6 + 0x10);
                  *puVar4 = &PTR_LAB_00873540;
                  *(undefined1 *)((long)puVar3 + lVar6 + 0x18) = 0x15;
                  *(char **)((long)puVar3 + lVar6 + 0x20) = "typeinfo name for ";
                  *(undefined8 *)((long)puVar3 + lVar6 + 0x28) = 0x12;
                  *(undefined8 *)((long)puVar3 + lVar6 + 0x30) = uVar8;
                  *(ushort *)((long)puVar3 + lVar6 + 0x19) =
                       *(ushort *)((long)puVar3 + lVar6 + 0x19) & 0xf000 | 0x540;
                  return puVar4;
                }
                lVar6 = 0;
                *puVar3 = pvVar11;
                puVar3[1] = 0;
                *(undefined8 **)(auVar12._0_8_ + 0x1330) = puVar3;
              }
              *(long *)((long)puVar3 + 8) = lVar6 + 0x30;
              uVar8 = *auVar12._8_8_;
              puVar4 = (undefined8 *)((long)puVar3 + lVar6 + 0x10);
              *puVar4 = &PTR_LAB_00873540;
              *(undefined1 *)((long)puVar3 + lVar6 + 0x18) = 0x15;
              *(char **)((long)puVar3 + lVar6 + 0x20) = "typeinfo for ";
              *(undefined8 *)((long)puVar3 + lVar6 + 0x28) = 0xd;
              *(undefined8 *)((long)puVar3 + lVar6 + 0x30) = uVar8;
              *(ushort *)((long)puVar3 + lVar6 + 0x19) =
                   *(ushort *)((long)puVar3 + lVar6 + 0x19) & 0xf000 | 0x540;
              return puVar4;
            }
            lVar6 = 0;
            *puVar3 = pvVar11;
            puVar3[1] = 0;
            *(undefined8 **)(auVar12._0_8_ + 0x1330) = puVar3;
          }
          *(long *)((long)puVar3 + 8) = lVar6 + 0x30;
          uVar8 = *auVar12._8_8_;
          puVar4 = (undefined8 *)((long)puVar3 + lVar6 + 0x10);
          *puVar4 = &PTR_LAB_00873540;
          *(undefined1 *)((long)puVar3 + lVar6 + 0x18) = 0x15;
          *(char **)((long)puVar3 + lVar6 + 0x20) = "VTT for ";
          *(undefined8 *)((long)puVar3 + lVar6 + 0x28) = 8;
          *(undefined8 *)((long)puVar3 + lVar6 + 0x30) = uVar8;
          *(ushort *)((long)puVar3 + lVar6 + 0x19) =
               *(ushort *)((long)puVar3 + lVar6 + 0x19) & 0xf000 | 0x540;
          return puVar4;
        }
        lVar6 = 0;
        *puVar3 = pvVar11;
        puVar3[1] = 0;
        *(undefined8 **)(auVar12._0_8_ + 0x1330) = puVar3;
      }
      *(long *)((long)puVar3 + 8) = lVar6 + 0x30;
      uVar8 = *auVar12._8_8_;
      puVar4 = (undefined8 *)((long)puVar3 + lVar6 + 0x10);
      *puVar4 = &PTR_LAB_00873540;
      *(undefined1 *)((long)puVar3 + lVar6 + 0x18) = 0x15;
      *(char **)((long)puVar3 + lVar6 + 0x20) = "vtable for ";
      *(undefined8 *)((long)puVar3 + lVar6 + 0x28) = 0xb;
      *(undefined8 *)((long)puVar3 + lVar6 + 0x30) = uVar8;
      *(ushort *)((long)puVar3 + lVar6 + 0x19) =
           *(ushort *)((long)puVar3 + lVar6 + 0x19) & 0xf000 | 0x540;
      return puVar4;
    }
    lVar6 = 0;
    *puVar3 = pvVar11;
    puVar3[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar3;
  }
  *(long *)((long)puVar3 + 8) = lVar6 + 0x30;
  uVar8 = *param_2;
  puVar4 = (undefined8 *)((long)puVar3 + lVar6 + 0x10);
  *puVar4 = &PTR_LAB_00873540;
  *(undefined1 *)((long)puVar3 + lVar6 + 0x18) = 0x15;
  *(char **)((long)puVar3 + lVar6 + 0x20) = "template parameter object for ";
  *(undefined8 *)((long)puVar3 + lVar6 + 0x28) = 0x1e;
  *(undefined8 *)((long)puVar3 + lVar6 + 0x30) = uVar8;
  *(ushort *)((long)puVar3 + lVar6 + 0x19) =
       *(ushort *)((long)puVar3 + lVar6 + 0x19) & 0xf000 | 0x540;
  return puVar4;
}

