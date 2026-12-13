// function: FUN_0048048c
// address: 0x48048c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0048048c(long *param_1,uint *param_2,ulong param_3)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  void *__dest;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined1 extraout_w1;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined4 *extraout_x8;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *puVar19;
  long *plVar20;
  long *plVar21;
  undefined4 uVar22;
  void *__src;
  ulong *puVar23;
  undefined2 uVar24;
  double dVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 uStack_71;
  uint *local_70;
  long local_68;
  
  lVar10 = tpidr_el0;
  local_68 = *(long *)(lVar10 + 0x28);
  uVar17 = param_1[4];
  uVar12 = *param_2;
  uVar13 = (ulong)(int)uVar12;
  if (uVar17 != 0) {
    uVar26 = CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar17 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar17 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar17 
                                                  >> 8)),POPCOUNT((char)uVar17))))))));
    uVar24 = NEON_uaddlv(uVar26,1);
    uVar16 = CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) & 0xffffffff;
    if (uVar16 < 2) {
      uVar18 = uVar17 - 1 & uVar13;
    }
    else {
      uVar18 = uVar13;
      if (uVar17 <= uVar13) {
        uVar18 = 0;
        if (uVar17 != 0) {
          uVar18 = uVar13 / uVar17;
        }
        uVar18 = uVar13 - uVar18 * uVar17;
      }
    }
    plVar20 = *(long **)(param_1[3] + uVar18 * 8);
    if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
      if (uVar16 < 2) {
        do {
          if (plVar20[1] == uVar13) {
            if (*(uint *)(plVar20 + 2) == uVar12) goto LAB_004806a8;
          }
          else if ((plVar20[1] & uVar17 - 1) != uVar18) break;
          plVar20 = (long *)*plVar20;
        } while (plVar20 != (long *)0x0);
      }
      else {
        do {
          uVar16 = plVar20[1];
          if (uVar16 == uVar13) {
            if (*(uint *)(plVar20 + 2) == uVar12) goto LAB_004806a8;
          }
          else {
            if (uVar17 <= uVar16) {
              uVar4 = 0;
              if (uVar17 != 0) {
                uVar4 = uVar16 / uVar17;
              }
              uVar16 = uVar16 - uVar4 * uVar17;
            }
            if (uVar16 != uVar18) break;
          }
          plVar20 = (long *)*plVar20;
        } while (plVar20 != (long *)0x0);
      }
    }
  }
  puVar19 = (ulong *)param_1[1];
  if (puVar19 < (ulong *)param_1[2]) {
    puVar23 = puVar19 + 1;
    *puVar19 = (ulong)uVar12;
  }
  else {
    __src = (void *)*param_1;
    lVar15 = (long)puVar19 - (long)__src >> 3;
    uVar13 = lVar15 + 1;
    if (uVar13 >> 0x3d != 0) {
      if (*(long *)(lVar10 + 0x28) != local_68) goto LAB_004806d0;
      FUN_0030d24c(param_1);
LAB_004806ec:
      if (*(long *)(lVar10 + 0x28) != local_68) goto LAB_004806d0;
      FUN_00266a44();
      goto LAB_00480700;
    }
    uVar16 = param_1[2] - (long)__src;
    uVar17 = (long)uVar16 >> 2;
    if (uVar17 <= uVar13) {
      uVar17 = uVar13;
    }
    if (0x7ffffffffffffff7 < uVar16) {
      uVar17 = 0x1fffffffffffffff;
    }
    if (uVar17 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar17 >> 0x3d != 0) goto LAB_004806ec;
      __dest = (void *)FUN_00860984(uVar17 << 3);
    }
    puVar1 = (ulong *)((long)__dest + lVar15 * 8);
    puVar23 = puVar1 + 1;
    *puVar1 = (ulong)uVar12;
    memcpy(__dest,__src,(long)puVar19 - (long)__src);
    *param_1 = (long)__dest;
    param_1[1] = (long)puVar23;
    param_1[2] = (long)((long)__dest + uVar17 * 8);
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  lVar14 = *param_1;
  param_1[1] = (long)puVar23;
  local_70 = param_2;
  lVar9 = FUN_00480e30(param_1 + 3,param_2,&DAT_0015a82d,&local_70,&uStack_71);
  lVar15 = param_1[1];
  *(long *)(lVar9 + 0x18) = ((long)puVar23 - lVar14 >> 3) + -1;
  lVar15 = lVar15 + -8;
  if (*(long *)(lVar10 + 0x28) == local_68) {
LAB_00480684:
    return lVar15 + 4;
  }
LAB_004806d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_004806a8:
  if ((ulong)plVar20[3] < (ulong)(param_1[1] - *param_1 >> 3)) {
    lVar15 = *param_1 + plVar20[3] * 8;
    if (*(long *)(lVar10 + 0x28) == local_68) goto LAB_00480684;
    goto LAB_004806d0;
  }
LAB_00480700:
  if (*(long *)(lVar10 + 0x28) == local_68) {
    auVar27 = FUN_00481334(param_1);
    plVar20 = auVar27._0_8_;
    uVar13 = plVar20[4];
    if (uVar13 != 0) {
      iVar3 = *auVar27._8_8_;
      uVar17 = (ulong)iVar3;
      uVar26 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar13
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar13)
                                                                             )))))));
      uVar24 = NEON_uaddlv(uVar26,1);
      uVar16 = CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) & 0xffffffff;
      if (uVar16 < 2) {
        uVar18 = uVar13 - 1 & uVar17;
      }
      else {
        uVar18 = uVar17;
        if (uVar13 <= uVar17) {
          uVar18 = 0;
          if (uVar13 != 0) {
            uVar18 = uVar17 / uVar13;
          }
          uVar18 = uVar17 - uVar18 * uVar13;
        }
      }
      plVar21 = *(long **)(plVar20[3] + uVar18 * 8);
      if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0)) {
        if (uVar16 < 2) {
          do {
            if (plVar21[1] == uVar17) {
              if ((int)plVar21[2] == iVar3) goto LAB_004807fc;
            }
            else if ((plVar21[1] & uVar13 - 1) != uVar18) {
              return 0;
            }
            plVar21 = (long *)*plVar21;
          } while (plVar21 != (long *)0x0);
        }
        else {
          do {
            uVar16 = plVar21[1];
            if (uVar16 == uVar17) {
              if ((int)plVar21[2] == iVar3) goto LAB_004807fc;
            }
            else {
              if (uVar13 <= uVar16) {
                uVar4 = 0;
                if (uVar13 != 0) {
                  uVar4 = uVar16 / uVar13;
                }
                uVar16 = uVar16 - uVar4 * uVar13;
              }
              if (uVar16 != uVar18) {
                return 0;
              }
            }
            plVar21 = (long *)*plVar21;
          } while (plVar21 != (long *)0x0);
        }
      }
    }
    return 0;
  }
  goto LAB_004806d0;
LAB_004807fc:
  if ((ulong)plVar21[3] < (ulong)(plVar20[1] - *plVar20 >> 3)) {
    return *plVar20 + plVar21[3] * 8 + 4;
  }
  lVar10 = FUN_00481334();
  if (*(long *)(lVar10 + 0x170) != 0) {
    uVar13 = ((ulong)(uint)((int)param_3 << 3) + 8 ^ param_3 >> 0x20) * -0x622015f714c7d297;
    uVar13 = (param_3 >> 0x20 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
    uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(lVar10 + 0x178) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar10 + 0x160) + (uVar13 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar13 & 0x3f) & 1) != 0) {
      do {
        puVar19 = (ulong *)(*(long *)(lVar10 + 0x148) + uVar13 * 0x30);
        if (*puVar19 == param_3) {
          dVar25 = (double)puVar19[2];
          bVar5 = true;
          bVar8 = false;
          if ((int)puVar19[1] == 3) {
            bVar5 = false;
            bVar8 = true;
            if (!NAN(dVar25)) {
              bVar5 = dVar25 < 1.0;
              bVar8 = false;
            }
          }
          bVar6 = false;
          bVar7 = true;
          if (bVar5 == bVar8) {
            bVar6 = false;
            bVar7 = true;
            if (!NAN(dVar25)) {
              bVar6 = dVar25 == 256.0;
              bVar7 = 256.0 <= dVar25;
            }
          }
          if (!bVar7 || bVar6) {
            if (dVar25 == (double)(int)dVar25) {
              *(undefined8 *)(extraout_x8 + 1) = 0;
              *extraout_x8 = 4;
              *(undefined8 *)(extraout_x8 + 5) = 0;
              *(undefined8 *)(extraout_x8 + 3) = 0;
              extraout_x8[7] = 0;
              *(undefined1 *)(extraout_x8 + 1) = extraout_w1;
              *(char *)((long)extraout_x8 + 7) = (char)(int)dVar25 + -1;
              uVar26 = *(undefined8 *)(param_3 + 0xc);
              *(undefined8 *)(extraout_x8 + 10) = *(undefined8 *)(param_3 + 0x14);
              *(undefined8 *)(extraout_x8 + 8) = uVar26;
              return lVar10;
            }
          }
          else if ((int)puVar19[1] == 6) {
            *(undefined8 *)(extraout_x8 + 1) = 0;
            *extraout_x8 = 3;
            uVar12 = *(uint *)((long)puVar19 + 0xc);
            extraout_x8[3] = 0;
            *(undefined1 *)(extraout_x8 + 1) = extraout_w1;
            *(double *)(extraout_x8 + 4) = dVar25;
            *(ulong *)(extraout_x8 + 6) = (ulong)uVar12;
            uVar26 = *(undefined8 *)(param_3 + 0xc);
            *(undefined8 *)(extraout_x8 + 10) = *(undefined8 *)(param_3 + 0x14);
            *(undefined8 *)(extraout_x8 + 8) = uVar26;
            return lVar10;
          }
          break;
        }
        uVar13 = uVar13 + 1 & *(long *)(lVar10 + 0x168) - 1U;
      } while ((*(ulong *)(*(long *)(lVar10 + 0x160) + (uVar13 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar13 & 0x3f) & 1) != 0);
    }
  }
  *(undefined8 *)(extraout_x8 + 1) = 0;
  *(undefined1 *)(extraout_x8 + 1) = extraout_w1;
  *extraout_x8 = 5;
  *(undefined8 *)(extraout_x8 + 5) = 0;
  *(undefined8 *)(extraout_x8 + 3) = 0;
  extraout_x8[7] = 0;
  lVar15 = FUN_0047c4fc(lVar10,param_3);
  if ((int)lVar15 < 0) {
    iVar3 = *(int *)(lVar10 + 0x64c);
    uVar12 = iVar3 + 1;
    if (0xff < uVar12) {
      uVar12 = 1;
      auVar27 = FUN_0046d2c8(param_3 + 0xc,
                             "Out of registers when trying to allocate %d registers: exceeded limit %d"
                             ,1,0xff);
      lVar10 = auVar27._8_8_;
      puVar11 = auVar27._0_8_;
      if ((lVar10 == 0) || (*(int *)(lVar10 + 8) != DAT_00880d88)) {
        if ((lVar10 == 0) || (*(int *)(lVar10 + 8) != DAT_00880d78)) goto LAB_00480b24;
        uVar22 = *(undefined4 *)((long)puVar11 + 0x64c);
        *(uint *)((long)puVar11 + 0x64c) = uVar12 & 0xff;
        if (0 < *(int *)((long)puVar11 + 0xc)) {
          FUN_00463160(*puVar11,*(int *)(lVar10 + 0xc) + 1);
        }
        FUN_004624a4(*puVar11,0x3f);
      }
      else {
        if ((1 < *(int *)(puVar11 + 1)) && (uVar13 = FUN_004817f0(puVar11), (uVar13 & 1) == 0)) {
LAB_00480b24:
          FUN_0047b688(puVar11,lVar10);
          return 0;
        }
        uVar22 = *(undefined4 *)((long)puVar11 + 0x64c);
        *(uint *)((long)puVar11 + 0x64c) = uVar12 & 0xff;
        FUN_00476208(puVar11);
      }
      *(undefined4 *)((long)puVar11 + 0x64c) = uVar22;
      return 1;
    }
    *(uint *)(lVar10 + 0x64c) = uVar12;
    uVar2 = *(uint *)(lVar10 + 0x650);
    if (*(uint *)(lVar10 + 0x650) <= uVar12) {
      uVar2 = uVar12;
    }
    *(uint *)(lVar10 + 0x650) = uVar2;
    lVar15 = FUN_0047fdcc(lVar10,param_3,iVar3,0xff);
  }
  *(char *)((long)extraout_x8 + 6) = (char)lVar15;
  uVar26 = *(undefined8 *)(param_3 + 0xc);
  *(undefined8 *)(extraout_x8 + 10) = *(undefined8 *)(param_3 + 0x14);
  *(undefined8 *)(extraout_x8 + 8) = uVar26;
  return lVar15;
}

