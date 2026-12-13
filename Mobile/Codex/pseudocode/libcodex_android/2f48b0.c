// function: FUN_002f48b0
// address: 0x2f48b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_002f48b0(long *param_1,ulong *param_2,byte *param_3,byte *param_4,uint param_5)

{
  long lVar1;
  byte *pbVar2;
  long *plVar3;
  ulong *puVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  ulong uVar7;
  byte bVar8;
  byte bVar9;
  long lVar10;
  void *__dest;
  ulong *puVar11;
  ulong *__ptr;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  ulong *puVar17;
  ulong uVar18;
  char *unaff_x24;
  ulong uVar19;
  ulong unaff_x26;
  void *pvStack_150;
  void *pvStack_148;
  undefined8 uStack_140;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined1 uStack_130;
  undefined8 uStack_12f;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 uStack_f8;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  long lStack_d8;
  long lStack_d0;
  code *pcStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  char *pcStack_b0;
  ulong uStack_a8;
  byte *pbStack_a0;
  byte *pbStack_98;
  ulong uStack_90;
  ulong *puStack_88;
  long *local_78;
  byte *local_70;
  undefined8 local_68;
  
  lVar1 = (long)register0x00000008 + -0x60;
  local_68 = param_1;
  if ((param_5 >> 8 & 1) == 0) {
    if (param_3 != param_4) {
      do {
        uVar14 = (ulong)*param_3;
        if (*param_3 == 0x24) {
          pbVar16 = param_3 + 1;
          if (pbVar16 == param_4) goto LAB_002f490c;
          bVar8 = *pbVar16;
          uVar14 = (ulong)bVar8;
          uVar13 = (uint)bVar8;
          if (bVar8 < 0x27) {
            if (uVar13 == 0x24) {
              param_3 = pbVar16;
              goto LAB_002f490c;
            }
            if (uVar13 != 0x26) goto LAB_002f49bc;
            puVar5 = (undefined1 *)((undefined8 *)*local_68)[1];
            for (puVar15 = *(undefined1 **)*local_68; puVar15 != puVar5; puVar15 = puVar15 + 1) {
              FUN_0081c344(param_2,*puVar15);
            }
          }
          else if (uVar13 == 0x27) {
            puVar5 = (undefined1 *)local_68[10];
            for (puVar15 = (undefined1 *)local_68[9]; puVar15 != puVar5; puVar15 = puVar15 + 1) {
              FUN_0081c344(param_2,*puVar15);
            }
          }
          else if (uVar13 == 0x60) {
            puVar5 = (undefined1 *)local_68[7];
            for (puVar15 = (undefined1 *)local_68[6]; puVar15 != puVar5; puVar15 = puVar15 + 1) {
              FUN_0081c344(param_2,*puVar15);
            }
          }
          else {
LAB_002f49bc:
            if (9 < uVar13 - 0x30) {
              uVar14 = 0x24;
              goto LAB_002f490c;
            }
            param_3 = param_3 + 2;
            uVar14 = uVar14 & 0xf;
            if (param_3 != param_4) {
              if (*param_3 - 0x30 < 10) {
                uVar14 = ((ulong)*param_3 + uVar14 * 10) - 0x30;
                pbVar16 = param_3;
              }
            }
            plVar3 = (long *)(*local_68 + (long)(int)uVar14 * 0x18);
            if ((ulong)((local_68[1] - *local_68 >> 3) * -0x5555555555555555) <= uVar14) {
              plVar3 = param_1 + 3;
            }
            puVar5 = (undefined1 *)plVar3[1];
            for (puVar15 = (undefined1 *)*plVar3; puVar15 != puVar5; puVar15 = puVar15 + 1) {
              FUN_0081c344(param_2,*puVar15);
            }
          }
        }
        else {
LAB_002f490c:
          FUN_0081c344(param_2,uVar14);
          pbVar16 = param_3;
        }
        param_3 = pbVar16 + 1;
      } while (param_3 != param_4);
    }
  }
  else if (param_3 != param_4) {
    local_78 = param_1 + 3;
    local_70 = param_4;
    do {
      if (*param_3 == 0x5c) {
        pbVar16 = param_3 + 1;
        if (pbVar16 == param_4) goto LAB_002f4a80;
        if (9 < (byte)(*pbVar16 - 0x30)) {
          param_3 = pbVar16;
          goto LAB_002f4a80;
        }
        uVar14 = (ulong)*pbVar16 & 0xf;
        plVar3 = (long *)(*local_68 + uVar14 * 0x18);
        if ((ulong)((local_68[1] - *local_68 >> 3) * -0x5555555555555555) <= uVar14) {
          plVar3 = local_78;
        }
        puVar5 = (undefined1 *)plVar3[1];
        for (puVar15 = (undefined1 *)*plVar3; puVar15 != puVar5; puVar15 = puVar15 + 1) {
          FUN_0081c344(param_2,*puVar15);
        }
      }
      else {
        if (*param_3 == 0x26) {
          pbVar16 = *(byte **)*local_68;
          pbVar6 = (byte *)((undefined8 *)*local_68)[1];
joined_r0x002f4abc:
          if (pbVar16 != pbVar6) {
            do {
              bVar8 = (byte)*param_2;
              bVar9 = *pbVar16;
              uVar14 = (ulong)bVar9;
              if ((bVar8 & 1) == 0) {
                if (bVar8 != 0x2c) goto LAB_002f4b70;
                uVar18 = 0x16;
                unaff_x24 = (char *)((long)param_2 + 1);
                unaff_x26 = 0x30;
LAB_002f4b68:
                uVar19 = uVar18 + 1;
                uVar12 = uVar18;
LAB_002f4bac:
                __dest = (void *)FUN_00860984(unaff_x26);
                memmove(__dest,unaff_x24,uVar12);
                if (uVar19 != 0x17) {
                  free(unaff_x24);
                }
                param_2[2] = (ulong)__dest;
                *param_2 = unaff_x26 | 1;
              }
              else {
                uVar12 = param_2[1];
                uVar19 = *param_2 & 0xfffffffffffffffe;
                uVar18 = uVar19 - 1;
                if (uVar12 == uVar18) {
                  if (uVar19 != 0xfffffffffffffff8) {
                    unaff_x24 = (char *)param_2[2];
                    if (uVar18 < 0x7ffffffffffffff3) {
                      uVar19 = uVar18 * 2 | 7;
                      uVar14 = 0x19;
                      if (uVar19 != 0x17) {
                        uVar14 = uVar19 + 1;
                      }
                      unaff_x26 = 0x17;
                      if (0xb < uVar18) {
                        unaff_x26 = uVar14;
                      }
                      goto LAB_002f4b68;
                    }
                    unaff_x26 = 0xfffffffffffffff7;
                    uVar12 = uVar18;
                    goto LAB_002f4bac;
                  }
                  puVar11 = (ulong *)FUN_001f3b50(param_2);
                  pcStack_c8 = FUN_002f4c80;
                  lVar10 = tpidr_el0;
                  lStack_d8 = *(long *)(lVar10 + 0x28);
                  puVar17 = puVar11 + 4;
                  __ptr = (ulong *)*puVar17;
                  uVar12 = puVar11[3];
                  uVar13 = (uint)uVar12 | 0x800;
                  *(uint *)(puVar11 + 3) = uVar13;
                  puVar4 = puVar11 + 7;
                  if ((ulong *)puVar11[5] != __ptr) {
                    puVar4 = __ptr;
                  }
                  uVar7 = puVar4[1];
                  lStack_d0 = lVar1;
                  uStack_c0 = unaff_x26;
                  uStack_b8 = uVar19;
                  pcStack_b0 = unaff_x24;
                  uStack_a8 = uVar18;
                  pbStack_a0 = param_3;
                  pbStack_98 = pbVar16;
                  uStack_90 = uVar14;
                  puStack_88 = param_2;
                  if (*puVar4 == uVar7) {
                    uVar14 = puVar11[1];
                    if (uVar14 != uVar7) {
                      uStack_120 = 0;
                      uStack_118 = 0;
                      uStack_110 = 0;
                      uStack_108 = 0;
                      uStack_100 = 0;
                      uStack_f8 = 0;
                      uStack_f0 = 0;
                      uStack_e8 = 0;
                      pvStack_148 = (void *)0x0;
                      pvStack_150 = (void *)0x0;
                      uStack_138 = 0;
                      uStack_140 = 0;
                      uStack_12f = 0;
                      uStack_137 = 0;
                      uStack_130 = 0;
                      uVar19 = FUN_002f1d04(puVar11[2],uVar7,uVar14,&pvStack_150,
                                            (uint)uVar12 | 0x860);
                      FUN_002f4ec0(puVar17,uVar7,uVar14,&pvStack_150,1);
                      if (pvStack_150 != (void *)0x0) {
                        pvStack_148 = pvStack_150;
                        free(pvStack_150);
                      }
                      if ((uVar19 & 1) != 0) goto LAB_002f4e48;
                      uVar13 = (uint)puVar11[3];
                      uVar14 = uVar7 + 1;
                      goto LAB_002f4ce0;
                    }
                  }
                  else {
                    uVar14 = uVar7;
LAB_002f4ce0:
                    uVar19 = puVar11[1];
                    uStack_120 = 0;
                    uStack_118 = 0;
                    *(uint *)(puVar11 + 3) = uVar13 | 0x80;
                    uStack_110 = 0;
                    uStack_108 = 0;
                    uStack_100 = 0;
                    uStack_f8 = 0;
                    uStack_f0 = 0;
                    uStack_e8 = 0;
                    pvStack_148 = (void *)0x0;
                    pvStack_150 = (void *)0x0;
                    uStack_138 = 0;
                    uStack_140 = 0;
                    uStack_12f = 0;
                    uStack_137 = 0;
                    uStack_130 = 0;
                    uVar12 = FUN_002f1d04(puVar11[2],uVar14,uVar19,&pvStack_150,uVar13 | 0x80);
                    FUN_002f4ec0(puVar17,uVar14,uVar19,&pvStack_150,uVar13 >> 0xb & 1);
                    if (pvStack_150 != (void *)0x0) {
                      pvStack_148 = pvStack_150;
                      free(pvStack_150);
                    }
                    if ((uVar12 & 1) != 0) {
                      puVar11[10] = uVar7;
                      *(bool *)(puVar11 + 0xc) = puVar11[0xb] != uVar7;
                      goto LAB_002f4e48;
                    }
                    __ptr = (ulong *)*puVar17;
                  }
                  if (__ptr != (ulong *)0x0) {
                    puVar11[5] = (ulong)__ptr;
                    free(__ptr);
                    *puVar17 = 0;
                    puVar11[5] = 0;
                    puVar11[6] = 0;
                  }
                  *(undefined1 *)(puVar11 + 0x10) = 0;
                  puVar11[0x11] = 0;
                  puVar11[10] = 0;
                  puVar11[0xb] = 0;
                  *(undefined1 *)(puVar11 + 0xc) = 0;
                  puVar11[5] = 0;
                  *puVar17 = 0;
                  puVar11[7] = 0;
                  puVar11[6] = 0;
                  *(undefined8 *)((long)puVar11 + 0x41) = 0;
                  *(undefined8 *)((long)puVar11 + 0x39) = 0;
                  puVar11[0xd] = 0;
                  puVar11[0xe] = 0;
                  *(undefined1 *)(puVar11 + 0xf) = 0;
LAB_002f4e48:
                  if (*(long *)(lVar10 + 0x28) != lStack_d8) {
                    /* WARNING: Subroutine does not return */
                    __stack_chk_fail();
                  }
                  return puVar11;
                }
                __dest = (void *)param_2[2];
              }
              param_2[1] = uVar12 + 1;
              pbVar16 = pbVar16 + 1;
              *(byte *)((long)__dest + uVar12) = bVar9;
              ((byte *)((long)__dest + uVar12))[1] = 0;
              if (pbVar16 == pbVar6) break;
            } while( true );
          }
          pbVar16 = param_3;
          param_4 = local_70;
          goto LAB_002f4a8c;
        }
LAB_002f4a80:
        FUN_0081c344(param_2);
        pbVar16 = param_3;
      }
LAB_002f4a8c:
      param_3 = pbVar16 + 1;
    } while (param_3 != param_4);
  }
  return param_2;
LAB_002f4b70:
  *(byte *)param_2 = bVar8 + 2;
  pbVar16 = pbVar16 + 1;
  pbVar2 = (byte *)((long)param_2 + (ulong)(bVar8 >> 1) + 1);
  *pbVar2 = bVar9;
  pbVar2[1] = 0;
  goto joined_r0x002f4abc;
}

