// function: FUN_0075d678
// address: 0x75d678
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0075d678(undefined8 *param_1,undefined2 *param_2,undefined8 param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  short sVar8;
  int iVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *extraout_x0;
  long *plVar12;
  uint *__dest;
  long lVar13;
  undefined8 uVar14;
  ulong extraout_x1;
  byte bVar15;
  ulong uVar16;
  int *piVar17;
  uint *puVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  void *pvVar22;
  uint uVar23;
  long lVar24;
  size_t sVar25;
  ulong uVar26;
  uint *puVar27;
  ulong uVar28;
  long lVar29;
  undefined1 auVar30 [12];
  uint *puStack_120;
  uint *puStack_108;
  ulong uStack_100;
  uint *puStack_f8;
  uint *puStack_f0;
  uint *puStack_e8;
  void *pvStack_e0;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  long lStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  puVar3 = (undefined2 *)param_1[1];
  if (puVar3 < (undefined2 *)param_1[2]) {
    uVar7 = *param_2;
    lVar24 = (long)puVar3 + 3;
    *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(param_2 + 1);
    *puVar3 = uVar7;
    puVar11 = param_1;
LAB_0075d75c:
    param_1[1] = lVar24;
    return puVar11;
  }
  pvVar22 = (void *)*param_1;
  sVar25 = (long)puVar3 - (long)pvVar22;
  uVar16 = sVar25 * -0x5555555555555555 + 1;
  if (uVar16 < 0x5555555555555556) {
    lVar24 = (long)param_1[2] - (long)pvVar22;
    uVar19 = lVar24 * 0x5555555555555556;
    if (uVar19 <= uVar16) {
      uVar19 = uVar16;
    }
    if (0x2aaaaaaaaaaaaaa9 < (ulong)(lVar24 * -0x5555555555555555)) {
      uVar19 = 0x5555555555555555;
    }
    if (uVar19 < 0x5555555555555556) {
      pvVar10 = (void *)FUN_00860984(uVar19 * 3);
      uVar6 = *(undefined1 *)(param_2 + 1);
      puVar3 = (undefined2 *)((long)pvVar10 + sVar25);
      *puVar3 = *param_2;
      lVar24 = (long)puVar3 + 3;
      *(undefined1 *)(puVar3 + 1) = uVar6;
      puVar11 = memcpy(pvVar10,pvVar22,sVar25);
      *param_1 = pvVar10;
      param_1[1] = lVar24;
      param_1[2] = (void *)((long)pvVar10 + uVar19 * 3);
      if (pvVar22 != (void *)0x0) {
        free(pvVar22);
        puVar11 = extraout_x0;
      }
      goto LAB_0075d75c;
    }
  }
  else {
    FUN_0075e404();
  }
  auVar30 = FUN_00266a44();
  plVar12 = auVar30._0_8_;
  pcStack_a8 = FUN_0075d780;
  lVar24 = tpidr_el0;
  lStack_b8 = *(long *)(lVar24 + 0x28);
  uStack_c0 = 0x3f800000;
  uStack_d8 = 0;
  pvStack_e0 = (void *)0x0;
  uStack_c8 = 0;
  puStack_d0 = (undefined8 *)0x0;
  puStack_f0 = (uint *)0x0;
  puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  __dest = (uint *)FUN_00860984(0x10);
  puStack_e8 = __dest + 4;
  puStack_108 = __dest + 4;
  *__dest = auVar30._8_4_;
  *(undefined8 *)(__dest + 2) = param_3;
  puVar18 = __dest + 4;
  puStack_f8 = __dest;
  do {
    puVar27 = puVar18 + -4;
    uVar26 = (ulong)*puVar27;
    uVar19 = *(ulong *)(puVar18 + -2);
    uVar16 = (*(long *)(*plVar12 + 0x328) - *(long *)(*plVar12 + 800) >> 3) * -0x5075075075075075;
    uVar23 = (uint)(uVar16 <= uVar26);
    puStack_f0 = puVar27;
    if (uVar16 <= uVar26) break;
    uStack_100 = uVar19 & 0xffffffff | uVar26 << 0x20;
    FUN_00318688(&pvStack_e0,&uStack_100,&uStack_100);
    if ((extraout_x1 & 1) != 0) {
      uVar16 = FUN_00651664(plVar12,uVar26,uVar19);
      if ((uVar16 & 1) == 0) {
        lVar29 = *(long *)(*plVar12 + 800) + uVar26 * 0x118;
        uVar16 = *(long *)(lVar29 + 0x70) - *(long *)(lVar29 + 0x68) >> 2;
        if (uVar16 < 2) {
          uVar16 = 1;
        }
        uVar16 = FUN_00521fd4(plVar12,uVar16,uVar26);
        if ((uVar16 & 1) != 0) {
          lVar13 = *(long *)(lVar29 + 0x68);
          if (*(long *)(lVar29 + 0x70) != lVar13) {
            uVar16 = 0;
            do {
              bVar15 = *(byte *)(lVar13 + uVar16 * 4);
              if ((0x5e < bVar15) || (iVar9 = FUN_00266610(bVar15), iVar9 == 0)) {
LAB_0075db2c:
                __dest = puStack_f8;
                goto LAB_0075db30;
              }
              lVar13 = *(long *)(lVar29 + 0x68);
              uVar1 = iVar9 + (int)uVar16;
              uVar28 = (ulong)uVar1;
              uVar26 = *(long *)(lVar29 + 0x70) - lVar13 >> 2;
              if (uVar26 < uVar28) goto LAB_0075db2c;
              if (bVar15 == 0x40) {
                sVar8 = *(short *)(lVar13 + uVar16 * 4 + 2);
                if (((-1 < sVar8) &&
                    ((ulong)(long)sVar8 <
                     (ulong)((*(long *)(lVar29 + 0x88) - *(long *)(lVar29 + 0x80) >> 4) *
                            -0x71c71c71c71c71c7))) &&
                   (piVar17 = (int *)(*(long *)(lVar29 + 0x80) + (ulong)(uint)(int)sVar8 * 0x90),
                   puVar18 = (uint *)(piVar17 + 0xe), *piVar17 == 6)) goto LAB_0075d9b4;
              }
              else if (((bVar15 == 0x13) &&
                       (sVar8 = *(short *)(lVar13 + uVar16 * 4 + 2), -1 < sVar8)) &&
                      ((ulong)(long)sVar8 <
                       (ulong)(*(long *)(lVar29 + 0xa0) - *(long *)(lVar29 + 0x98) >> 2))) {
                puVar18 = (uint *)(*(long *)(lVar29 + 0x98) + (long)sVar8 * 4);
LAB_0075d9b4:
                lVar20 = *(long *)(*plVar12 + 800);
                uVar4 = *puVar18;
                if ((ulong)uVar4 <
                    (ulong)((*(long *)(*plVar12 + 0x328) - lVar20 >> 3) * -0x5075075075075075)) {
                  lVar20 = lVar20 + (ulong)uVar4 * 0x118;
                  bVar15 = *(byte *)(lVar20 + 2);
                  if (bVar15 != 0) {
                    uVar16 = 0;
                    puVar18 = __dest;
                    do {
                      lVar13 = *(long *)(lVar29 + 0x68);
                      uVar21 = (ulong)(uVar1 + (int)uVar16);
                      uVar26 = *(long *)(lVar29 + 0x70) - lVar13 >> 2;
                      __dest = puVar18;
                      if ((uVar26 <= uVar21) ||
                         (uVar5 = *(uint *)(lVar13 + uVar21 * 4), (uVar5 & 0xff) != 0x46))
                      goto LAB_0075d8f4;
                      if (((uVar5 & 0xff00) == 0x200) && (uVar19 == (byte)(uVar5 >> 0x10))) {
                        if (puStack_108 <= puVar27) {
                          sVar25 = (long)puVar27 - (long)puVar18;
                          uVar26 = ((long)sVar25 >> 4) + 1;
                          if (uVar26 >> 0x3c == 0) {
                            uVar21 = (long)puStack_108 - (long)puVar18 >> 3;
                            if (uVar21 <= uVar26) {
                              uVar21 = uVar26;
                            }
                            if (0x7fffffffffffffef < (ulong)((long)puStack_108 - (long)puVar18)) {
                              uVar21 = 0xfffffffffffffff;
                            }
                            puStack_120 = puVar18;
                            if (uVar21 >> 0x3c == 0) {
                              lVar13 = FUN_00860984(uVar21 << 4);
                              puVar2 = (uint *)(lVar13 + sVar25);
                              __dest = puVar2 + ((long)sVar25 >> 4) * -4;
                              puStack_108 = (uint *)(lVar13 + uVar21 * 0x10);
                              *(ulong *)(puVar2 + 2) = uVar16;
                              puVar27 = puVar2 + 4;
                              *puVar2 = uVar4;
                              memcpy(__dest,puVar18,sVar25);
                              puStack_f8 = __dest;
                              puStack_e8 = puStack_108;
                              if (puVar18 != (uint *)0x0) {
                                puStack_f0 = puVar27;
                                free(puVar18);
                              }
                              goto LAB_0075da20;
                            }
                            if (*(long *)(lVar24 + 0x28) != lStack_b8) goto LAB_0075dc54;
                            FUN_00266a44();
                          }
                          if (*(long *)(lVar24 + 0x28) == lStack_b8) {
                            uVar14 = FUN_0075efc8(&puStack_f8);
                            if (puStack_120 != (uint *)0x0) {
                              puStack_f0 = puStack_120;
                              free(puStack_120);
                            }
                            FUN_00318630(&pvStack_e0);
                            if (*(long *)(lVar24 + 0x28) == lStack_b8) {
                              FUN_0085cbfc(uVar14);
                            }
                          }
                          goto LAB_0075dc54;
                        }
                        *puVar27 = uVar4;
                        *(ulong *)(puVar27 + 2) = uVar16;
                        puVar27 = puVar27 + 4;
LAB_0075da20:
                        bVar15 = *(byte *)(lVar20 + 2);
                        puStack_f0 = puVar27;
                      }
                      uVar16 = uVar16 + 1;
                      puVar18 = __dest;
                    } while (uVar16 < bVar15);
                    lVar13 = *(long *)(lVar29 + 0x68);
                    uVar26 = *(long *)(lVar29 + 0x70) - lVar13 >> 2;
                  }
                }
              }
LAB_0075d8f4:
              uVar16 = uVar28;
            } while (uVar28 < uVar26);
            __dest = puStack_f8;
          }
          goto LAB_0075d82c;
        }
      }
LAB_0075db30:
      uVar23 = 1;
      break;
    }
LAB_0075d82c:
    puVar18 = puVar27;
  } while (__dest != puVar27);
  pvVar22 = pvStack_e0;
  puVar11 = puStack_d0;
  if (__dest != (uint *)0x0) {
    puStack_f0 = __dest;
    free(__dest);
    pvVar22 = pvStack_e0;
    puVar11 = puStack_d0;
  }
  while (puVar11 != (void *)0x0) {
    pvVar10 = (void *)*puVar11;
    pvStack_e0 = pvVar22;
    free(puVar11);
    pvVar22 = pvStack_e0;
    puVar11 = pvVar10;
  }
  pvStack_e0 = (void *)0x0;
  if (pvVar22 != (void *)0x0) {
    free(pvVar22);
  }
  if (*(long *)(lVar24 + 0x28) == lStack_b8) {
    return (undefined8 *)(ulong)uVar23;
  }
LAB_0075dc54:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

