// function: FUN_00480e30
// address: 0x480e30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00480e30(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x24;
  undefined2 uVar12;
  undefined8 uVar13;
  float fVar14;
  
  uVar10 = param_1[1];
  iVar2 = *param_2;
  uVar11 = (ulong)iVar2;
  if (uVar10 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar7 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x24 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar8 * uVar10;
      }
    }
    plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
    if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar5[1] == uVar11) {
            if ((int)plVar5[2] == iVar2) {
              return plVar5;
            }
          }
          else if ((plVar5[1] & uVar10 - 1) != unaff_x24) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar5[1];
          if (uVar7 == uVar11) {
            if ((int)plVar5[2] == iVar2) {
              return plVar5;
            }
          }
          else {
            if (uVar10 <= uVar7) {
              uVar8 = 0;
              if (uVar10 != 0) {
                uVar8 = uVar7 / uVar10;
              }
              uVar7 = uVar7 - uVar8 * uVar10;
            }
            if (uVar7 != unaff_x24) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  plVar5 = (long *)FUN_00860984(0x20);
  lVar3 = param_1[3];
  puVar6 = (undefined4 *)*param_4;
  fVar14 = *(float *)(param_1 + 4);
  *plVar5 = 0;
  plVar5[1] = uVar11;
  uVar1 = *puVar6;
  plVar5[3] = 0;
  *(undefined4 *)(plVar5 + 2) = uVar1;
  if ((uVar10 == 0) || (fVar14 * (float)uVar10 < (float)(lVar3 + 1))) {
    if (uVar10 < 3) {
      uVar7 = 1;
    }
    else {
      uVar7 = (ulong)((uVar10 & uVar10 - 1) != 0);
    }
    uVar7 = uVar7 | uVar10 << 1;
    uVar8 = (ulong)((float)(lVar3 + 1) / fVar14);
    if (uVar7 <= uVar8) {
      uVar7 = uVar8;
    }
    if (uVar7 - 1 == 0) {
      uVar7 = 2;
    }
    else if ((uVar7 & uVar7 - 1) != 0) {
                    /* try { // try from 00480fe8 to 0048106b has its CatchHandler @ 00481148 */
      uVar7 = FUN_00819c08(uVar7);
      uVar10 = param_1[1];
    }
    if (uVar10 < uVar7) {
LAB_00481000:
      FUN_0048115c(param_1,uVar7);
    }
    else if (uVar7 < uVar10) {
      uVar8 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar10 < 3) ||
         (uVar13 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar10 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar10 >> 8)),POPCOUNT((char)uVar10)))))))),
         uVar12 = NEON_uaddlv(uVar13,1),
         1 < (CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff))) {
        uVar8 = FUN_00819c08();
      }
      else if (1 < uVar8) {
        uVar8 = 1L << (-LZCOUNT(uVar8 - 1) & 0x3fU);
      }
      if (uVar7 <= uVar8) {
        uVar7 = uVar8;
      }
      if (uVar7 < uVar10) goto LAB_00481000;
    }
    uVar10 = param_1[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x24 = uVar10 - 1 & uVar11;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
      goto joined_r0x004810e4;
    }
    if (uVar11 < uVar10) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar11 * 8);
      unaff_x24 = uVar11;
      goto joined_r0x004810e4;
    }
    uVar7 = 0;
    if (uVar10 != 0) {
      uVar7 = uVar11 / uVar10;
    }
    unaff_x24 = uVar11 - uVar7 * uVar10;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
    if (plVar4 == (long *)0x0) goto LAB_0048109c;
LAB_00480f90:
    *plVar5 = *plVar4;
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
joined_r0x004810e4:
    if (plVar4 != (long *)0x0) goto LAB_00480f90;
LAB_0048109c:
    plVar4 = param_1 + 2;
    lVar9 = *plVar4;
    *plVar4 = (long)plVar5;
    *plVar5 = lVar9;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar4;
    if (*plVar5 == 0) goto LAB_00481120;
    uVar11 = *(ulong *)(*plVar5 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar11 = uVar11 & uVar10 - 1;
    }
    else if (uVar10 <= uVar11) {
      uVar7 = 0;
      if (uVar10 != 0) {
        uVar7 = uVar11 / uVar10;
      }
      uVar11 = uVar11 - uVar7 * uVar10;
    }
    plVar4 = (long *)(*param_1 + uVar11 * 8);
  }
  *plVar4 = (long)plVar5;
LAB_00481120:
  param_1[3] = param_1[3] + 1;
  return plVar5;
}

