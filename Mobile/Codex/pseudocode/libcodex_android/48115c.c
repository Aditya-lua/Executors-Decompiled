// function: FUN_0048115c
// address: 0x48115c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0048115c(long *param_1,ulong param_2,ulong param_3,ulong param_4,long param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *extraout_x0;
  undefined8 *extraout_x0_00;
  undefined8 *puVar7;
  int *piVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  void *pvVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  long *plVar16;
  long *plVar17;
  ulong uVar18;
  long lVar19;
  ulong *puVar20;
  undefined2 uVar21;
  undefined1 auVar22 [16];
  
  if (param_2 == 0) {
    pvVar12 = (void *)*param_1;
    *param_1 = 0;
    puVar6 = (undefined8 *)0x0;
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
      puVar6 = extraout_x0_00;
    }
    param_1[1] = 0;
    return puVar6;
  }
  if (param_2 >> 0x3d == 0) {
    puVar6 = (undefined8 *)FUN_00860984(param_2 << 3);
    pvVar12 = (void *)*param_1;
    *param_1 = (long)puVar6;
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
      puVar6 = extraout_x0;
    }
    uVar13 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar13 * 8) = 0;
      uVar13 = uVar13 + 1;
    } while (param_2 != uVar13);
    plVar16 = param_1 + 2;
    plVar14 = (long *)*plVar16;
    if (plVar14 == (long *)0x0) {
      return puVar6;
    }
    uVar13 = plVar14[1];
    uVar10 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(param_2 >> 0x10))
                                                                   ,CONCAT11(POPCOUNT((char)(param_2
                                                                                            >> 8)),
                                                                             POPCOUNT((char)param_2)
                                                                            )))))));
    uVar21 = NEON_uaddlv(uVar10,1);
    uVar18 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar21) & 0xffffffff;
    if (uVar18 < 2) {
      uVar13 = uVar13 & param_2 - 1;
      *(long **)(*param_1 + uVar13 * 8) = plVar16;
      plVar16 = (long *)*plVar14;
      if (plVar16 == (long *)0x0) {
        return puVar6;
      }
    }
    else {
      if (param_2 <= uVar13) {
        uVar15 = 0;
        if (param_2 != 0) {
          uVar15 = uVar13 / param_2;
        }
        uVar13 = uVar13 - uVar15 * param_2;
      }
      *(long **)(*param_1 + uVar13 * 8) = plVar16;
      plVar16 = (long *)*plVar14;
      if (plVar16 == (long *)0x0) {
        return puVar6;
      }
      if (1 < uVar18) {
        do {
          while( true ) {
            uVar18 = plVar16[1];
            if (param_2 <= uVar18) {
              uVar15 = 0;
              if (param_2 != 0) {
                uVar15 = uVar18 / param_2;
              }
              uVar18 = uVar18 - uVar15 * param_2;
            }
            if (uVar18 != uVar13) break;
LAB_004812e0:
            plVar14 = plVar16;
            plVar16 = (long *)*plVar14;
            if (plVar16 == (long *)0x0) {
              return puVar6;
            }
          }
          if (*(long *)(*param_1 + uVar18 * 8) != 0) {
            *plVar14 = *plVar16;
            *plVar16 = **(long **)(*param_1 + uVar18 * 8);
            **(undefined8 **)(*param_1 + uVar18 * 8) = plVar16;
            plVar16 = plVar14;
            goto LAB_004812e0;
          }
          *(long **)(*param_1 + uVar18 * 8) = plVar14;
          plVar17 = (long *)*plVar16;
          plVar14 = plVar16;
          uVar13 = uVar18;
          plVar16 = plVar17;
          if (plVar17 == (long *)0x0) {
            return puVar6;
          }
        } while( true );
      }
    }
    do {
      uVar18 = plVar16[1] & param_2 - 1;
      if (uVar18 != uVar13) {
        if (*(long *)(*param_1 + uVar18 * 8) == 0) {
          *(long **)(*param_1 + uVar18 * 8) = plVar14;
          uVar13 = uVar18;
        }
        else {
          *plVar14 = *plVar16;
          *plVar16 = **(long **)(*param_1 + uVar18 * 8);
          **(undefined8 **)(*param_1 + uVar18 * 8) = plVar16;
          plVar16 = plVar14;
        }
      }
      plVar17 = (long *)*plVar16;
      plVar14 = plVar16;
      plVar16 = plVar17;
    } while (plVar17 != (long *)0x0);
    return puVar6;
  }
  FUN_00266a44();
  auVar22 = FUN_00268bc0("vector");
  piVar8 = auVar22._8_8_;
  puVar7 = auVar22._0_8_;
  param_3 = param_3 & 0xffffffff;
  puVar6 = puVar7;
  if (0 < *(int *)((long)puVar7 + 0xc)) {
    puVar6 = (undefined8 *)FUN_00463160(*puVar7,piVar8[8] + 1);
  }
  iVar4 = *piVar8;
  if (iVar4 < 3) {
    if (iVar4 == 0) {
      uVar10 = *puVar7;
      uVar13 = (ulong)*(byte *)(piVar8 + 1);
      uVar11 = 6;
      uVar18 = uVar13;
      if ((param_4 & 1) != 0) goto LAB_004816ec;
    }
    else {
      if (iVar4 != 1) {
        if (iVar4 != 2) {
          return puVar6;
        }
        iVar4 = FUN_0046187c(*puVar7,*(undefined8 *)(piVar8 + 4),*(undefined8 *)(piVar8 + 6));
        if (-1 < iVar4) {
          uVar10 = *puVar7;
          uVar11 = 7;
          if ((param_4 & 1) != 0) {
            uVar11 = 8;
          }
          uVar5 = FUN_00464810(*(undefined8 *)(piVar8 + 4),*(undefined8 *)(piVar8 + 6));
          FUN_004624a4(uVar10,uVar11,param_3,0,uVar5);
          puVar6 = (undefined8 *)FUN_004627e4(*puVar7,iVar4);
          return puVar6;
        }
        goto LAB_004817d0;
      }
      uVar10 = *puVar7;
      uVar11 = 9;
      if ((param_4 & 1) != 0) {
        uVar11 = 10;
      }
      uVar18 = (ulong)*(byte *)((long)piVar8 + 5);
    }
    uVar13 = param_3;
    param_3 = uVar18;
LAB_004816ec:
    puVar6 = (undefined8 *)FUN_004624a4(uVar10,uVar11,uVar13,param_3,0);
    return puVar6;
  }
  if (4 < iVar4) {
    if (iVar4 == 5) {
      uVar11 = 0xd;
      if ((param_4 & 1) != 0) {
        uVar11 = 0xe;
      }
      puVar6 = (undefined8 *)
               FUN_004624a4(*puVar7,uVar11,param_3,(char)piVar8[1],*(undefined1 *)((long)piVar8 + 6)
                           );
      if (param_5 == 0) {
        return puVar6;
      }
      if (*(int *)(param_5 + 8) != DAT_00880da8) {
        return puVar6;
      }
      lVar9 = *(long *)(param_5 + 0x20);
      iVar4 = *(int *)(lVar9 + 8);
      if ((lVar9 == 0) || (iVar4 != DAT_00880d58)) {
        lVar19 = lVar9;
        do {
          if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
            puVar6 = (undefined8 *)FUN_004801bc(puVar7,lVar9,(char)piVar8[1],4,1);
            break;
          }
          lVar19 = *(long *)(lVar19 + 0x20);
          iVar4 = *(int *)(lVar19 + 8);
        } while ((lVar19 == 0) || (iVar4 != DAT_00880d58));
      }
      lVar9 = *(long *)(param_5 + 0x28);
      uVar1 = *(undefined1 *)((long)piVar8 + 6);
      iVar4 = *(int *)(lVar9 + 8);
      if ((lVar9 != 0) && (iVar4 == DAT_00880d58)) {
        return puVar6;
      }
      lVar19 = lVar9;
      while ((iVar4 == DAT_00880d08 || (iVar4 == DAT_00880df8))) {
        lVar19 = *(long *)(lVar19 + 0x20);
        iVar4 = *(int *)(lVar19 + 8);
        if ((lVar19 != 0) && (iVar4 == DAT_00880d58)) {
          return puVar6;
        }
      }
      uVar10 = 2;
LAB_00481790:
      puVar6 = (undefined8 *)FUN_004801bc(puVar7,lVar9,uVar1,uVar10,1);
      return puVar6;
    }
    if (iVar4 != 6) {
      return puVar6;
    }
    uVar3 = FUN_0047ff9c(puVar7,piVar8 + 2,piVar8 + 8);
    if (((uVar3 >> 0x10 & 1) == 0) || ((param_4 & 1) == 0)) {
      uVar11 = 0x5d;
      if ((param_4 & 1) != 0) {
        uVar11 = 0x5e;
      }
      FUN_004624a4(*puVar7,uVar11,param_3,(char)piVar8[1],uVar3 >> 8 & 0xffff);
      puVar6 = (undefined8 *)FUN_004627e4(*puVar7,uVar3 & 0xff);
      return puVar6;
    }
    goto LAB_004817e0;
  }
  if (iVar4 != 3) {
    if (iVar4 == 4) {
      uVar11 = 0x11;
      if ((param_4 & 1) != 0) {
        uVar11 = 0x12;
      }
      puVar6 = (undefined8 *)
               FUN_004624a4(*puVar7,uVar11,param_3,(char)piVar8[1],*(undefined1 *)((long)piVar8 + 7)
                           );
      if ((param_5 != 0) && (*(int *)(param_5 + 8) == DAT_00880da8)) {
        lVar9 = *(long *)(param_5 + 0x20);
        uVar1 = (undefined1)piVar8[1];
        iVar4 = *(int *)(lVar9 + 8);
        if ((lVar9 == 0) || (iVar4 != DAT_00880d58)) {
          lVar19 = lVar9;
          do {
            if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
              uVar10 = 4;
              goto LAB_00481790;
            }
            lVar19 = *(long *)(lVar19 + 0x20);
            iVar4 = *(int *)(lVar19 + 8);
          } while ((lVar19 == 0) || (iVar4 != DAT_00880d58));
        }
      }
    }
    return puVar6;
  }
  iVar4 = FUN_0046187c(*puVar7,*(undefined8 *)(piVar8 + 4),*(undefined8 *)(piVar8 + 6));
  if (-1 < iVar4) {
    uVar10 = *puVar7;
    iVar2 = piVar8[1];
    uVar11 = 0xf;
    if ((param_4 & 1) != 0) {
      uVar11 = 0x10;
    }
    uVar5 = FUN_00464810(*(undefined8 *)(piVar8 + 4),*(undefined8 *)(piVar8 + 6));
    FUN_004624a4(uVar10,uVar11,param_3,(char)iVar2,uVar5);
    puVar6 = (undefined8 *)FUN_004627e4(*puVar7,iVar4);
    if (param_5 == 0) {
      return puVar6;
    }
    if (*(int *)(param_5 + 8) != DAT_00880d98) {
      return puVar6;
    }
    lVar9 = *(long *)(param_5 + 0x20);
    iVar4 = *(int *)(lVar9 + 8);
    if ((lVar9 != 0) && (iVar4 == DAT_00880d58)) {
      return puVar6;
    }
    lVar19 = lVar9;
    do {
      if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
        puVar6 = (undefined8 *)FUN_004801bc(puVar7,lVar9,(char)piVar8[1],4,2);
        return puVar6;
      }
      lVar19 = *(long *)(lVar19 + 0x20);
      iVar4 = *(int *)(lVar19 + 8);
    } while ((lVar19 == 0) || (iVar4 != DAT_00880d58));
    return puVar6;
  }
LAB_004817d0:
  FUN_0046d2c8(piVar8 + 8,"Exceeded constant limit; simplify the code to compile");
LAB_004817e0:
  auVar22 = FUN_0046d2c8(piVar8 + 8,"Attempt to assign static field of a class");
  uVar13 = auVar22._8_8_;
  lVar9 = auVar22._0_8_;
  if ((uVar13 == 0) || (*(int *)(uVar13 + 8) != DAT_00880d88)) {
    return (undefined8 *)(ulong)(*(int *)(uVar13 + 8) == DAT_00880d78);
  }
  if (*(int *)(lVar9 + 8) < 2) {
    return (undefined8 *)0x1;
  }
  uVar18 = uVar13 >> 0x20;
  if (*(long *)(lVar9 + 0x170) != 0) {
    uVar15 = ((ulong)(uint)(auVar22._8_4_ << 3) + 8 ^ uVar18) * -0x622015f714c7d297;
    uVar15 = (uVar18 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
    uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(lVar9 + 0x178) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar9 + 0x160) + (uVar15 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar15 & 0x3f) & 1) != 0) {
      do {
        puVar20 = (ulong *)(*(long *)(lVar9 + 0x148) + uVar15 * 0x30);
        if (*puVar20 == uVar13) {
          if ((int)puVar20[1] != 0) {
            return (undefined8 *)0x0;
          }
          break;
        }
        uVar15 = uVar15 + 1 & *(long *)(lVar9 + 0x168) - 1U;
      } while ((*(ulong *)(*(long *)(lVar9 + 0x160) + (uVar15 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar15 & 0x3f) & 1) != 0);
    }
  }
  if (*(long *)(lVar9 + 0x250) != 0) {
    uVar15 = ((ulong)(uint)(auVar22._8_4_ << 3) + 8 ^ uVar18) * -0x622015f714c7d297;
    uVar18 = (uVar18 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
    uVar18 = (uVar18 ^ uVar18 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(lVar9 + 600) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar9 + 0x240) + (uVar18 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar18 & 0x3f) & 1) != 0) {
      do {
        if (*(ulong *)(*(long *)(lVar9 + 0x228) + uVar18 * 0x10) == uVar13) {
          iVar4 = *(int *)(*(long *)(lVar9 + 0x228) + uVar18 * 0x10 + 8);
          if (iVar4 != 0) {
            uVar13 = FUN_0046b5cc(iVar4);
            return (undefined8 *)(ulong)(uVar13 >> 0x20 != 1);
          }
          break;
        }
        uVar18 = uVar18 + 1 & *(long *)(lVar9 + 0x248) - 1U;
      } while ((*(ulong *)(*(long *)(lVar9 + 0x240) + (uVar18 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar18 & 0x3f) & 1) != 0);
    }
  }
  uVar13 = FUN_00481a88(lVar9,*(undefined8 *)(uVar13 + 0x20));
  if ((uVar13 != 0) && (*(long *)(lVar9 + 0x90) != 0)) {
    uVar18 = ((ulong)(uint)((int)uVar13 << 3) + 8 ^ uVar13 >> 0x20) * -0x622015f714c7d297;
    uVar18 = (uVar13 >> 0x20 ^ uVar18 >> 0x2f ^ uVar18) * -0x622015f714c7d297;
    uVar18 = (uVar18 ^ uVar18 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(lVar9 + 0x98) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar9 + 0x80) + (uVar18 >> 3 & 0x1ffffffffffffff8)) >> (uVar18 & 0x3f)
        & 1) != 0) {
      do {
        puVar20 = (ulong *)(*(long *)(lVar9 + 0x68) + uVar18 * 0x50);
        if (*puVar20 == uVar13) {
          if ((*(byte *)((long)puVar20 + 0x35) & 1) == 0) {
            return (undefined8 *)0x1;
          }
          return (undefined8 *)0x0;
        }
        uVar18 = uVar18 + 1 & *(long *)(lVar9 + 0x88) - 1U;
      } while ((*(ulong *)(*(long *)(lVar9 + 0x80) + (uVar18 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar18 & 0x3f) & 1) != 0);
    }
  }
  return (undefined8 *)0x1;
}

