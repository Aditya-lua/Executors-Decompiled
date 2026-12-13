// function: FUN_003f522c
// address: 0x3f522c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_003f522c(long *param_1,byte *param_2,long *param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  byte *pbVar15;
  long lVar16;
  long *plVar17;
  byte *pbVar18;
  long *plVar19;
  long *unaff_x26;
  ulong uVar20;
  float fVar21;
  long lVar22;
  long lVar23;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar20 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar20 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 003f527c to 003f5283 has its CatchHandler @ 003f5664 */
  plVar7 = (long *)FUN_0033bb18(&local_80,pbVar3,uVar20);
  plVar19 = (long *)param_1[1];
  if (plVar19 != (long *)0x0) {
    uVar20 = (long)plVar19 - 1;
    if (((ulong)plVar19 & uVar20) == 0) {
      unaff_x26 = (long *)(uVar20 & (ulong)plVar7);
      puVar11 = *(undefined8 **)(*param_1 + (long)unaff_x26 * 8);
    }
    else {
      unaff_x26 = plVar7;
      if (plVar19 <= plVar7) {
        uVar13 = 0;
        if (plVar19 != (long *)0x0) {
          uVar13 = (ulong)plVar7 / (ulong)plVar19;
        }
        unaff_x26 = (long *)((long)plVar7 - uVar13 * (long)plVar19);
      }
      puVar11 = *(undefined8 **)(*param_1 + (long)unaff_x26 * 8);
    }
    if ((puVar11 != (undefined8 *)0x0) && (plVar8 = (long *)*puVar11, plVar8 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      plVar9 = plVar7;
      if (((ulong)plVar19 & uVar20) == 0) {
        do {
          if ((long *)plVar8[1] == plVar7) {
            bVar4 = *(byte *)(plVar8 + 2);
            uVar13 = (ulong)(bVar4 >> 1);
            sVar2 = uVar13;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar8[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) goto LAB_003f5408;
                pbVar15 = (byte *)((long)plVar8 + 0x11);
                pbVar18 = pbVar3;
                while( true ) {
                  if (*pbVar15 != *pbVar18) break;
                  uVar13 = uVar13 - 1;
                  pbVar15 = pbVar15 + 1;
                  pbVar18 = pbVar18 + 1;
                  if (uVar13 == 0) goto LAB_003f5408;
                }
              }
              else {
                uVar6 = memcmp((void *)plVar8[4],pbVar3,plVar8[3]);
                plVar9 = (long *)(ulong)uVar6;
                if (uVar6 == 0) goto LAB_003f5408;
              }
            }
          }
          else if ((long *)((ulong)plVar8[1] & uVar20) != unaff_x26) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          plVar12 = (long *)plVar8[1];
          if (plVar12 == plVar7) {
            bVar4 = *(byte *)(plVar8 + 2);
            uVar20 = (ulong)(bVar4 >> 1);
            sVar2 = uVar20;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar8[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) goto LAB_003f5408;
                pbVar15 = (byte *)((long)plVar8 + 0x11);
                pbVar18 = pbVar3;
                while( true ) {
                  if (*pbVar15 != *pbVar18) break;
                  uVar20 = uVar20 - 1;
                  pbVar15 = pbVar15 + 1;
                  pbVar18 = pbVar18 + 1;
                  if (uVar20 == 0) goto LAB_003f5408;
                }
              }
              else {
                uVar6 = memcmp((void *)plVar8[4],pbVar3,plVar8[3]);
                plVar9 = (long *)(ulong)uVar6;
                if (uVar6 == 0) goto LAB_003f5408;
              }
            }
          }
          else {
            if (plVar19 <= plVar12) {
              uVar20 = 0;
              if (plVar19 != (long *)0x0) {
                uVar20 = (ulong)plVar12 / (ulong)plVar19;
              }
              plVar12 = (long *)((long)plVar12 - uVar20 * (long)plVar19);
            }
            if (plVar12 != unaff_x26) break;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar12 = param_1 + 2;
  plVar8 = (long *)FUN_00860984(0x28);
  lVar23 = param_3[1];
  lVar22 = *param_3;
  *param_3 = 0;
  param_3[1] = 0;
  lVar14 = param_3[2];
  param_3[2] = 0;
  lVar16 = param_1[3];
  plVar8[3] = lVar23;
  plVar8[2] = lVar22;
  fVar21 = *(float *)(param_1 + 4);
  plVar8[4] = lVar14;
  *plVar8 = 0;
  plVar8[1] = (long)plVar7;
  local_70 = 1;
  plVar9 = plVar8;
  local_80 = plVar8;
  plStack_78 = plVar12;
  if ((plVar19 == (long *)0x0) || (fVar21 * (float)plVar19 < (float)(lVar16 + 1))) {
    if (plVar19 < (long *)0x3) {
      uVar20 = 1;
    }
    else {
      uVar20 = (ulong)(((ulong)plVar19 & (long)plVar19 - 1U) != 0);
    }
    plVar19 = (long *)(uVar20 | (long)plVar19 << 1);
    plVar17 = (long *)(long)((float)(lVar16 + 1) / fVar21);
    if (plVar19 <= plVar17) {
      plVar19 = plVar17;
    }
    if ((long)plVar19 - 1U == 0) {
      plVar19 = (long *)0x2;
    }
    else if (((ulong)plVar19 & (long)plVar19 - 1U) != 0) {
                    /* try { // try from 003f5514 to 003f558b has its CatchHandler @ 003f563c */
      plVar9 = (long *)FUN_00819c08(plVar19);
      plVar19 = plVar9;
    }
    plVar17 = (long *)param_1[1];
    if (plVar17 < plVar19) {
LAB_003f552c:
      plVar9 = (long *)FUN_0033f434(param_1,plVar19);
    }
    else if (plVar19 < plVar17) {
      plVar9 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((plVar17 < (long *)0x3) || (((ulong)plVar17 & (long)plVar17 - 1U) != 0)) {
        plVar9 = (long *)FUN_00819c08();
      }
      else if ((long *)0x1 < plVar9) {
        plVar9 = (long *)(1L << (-LZCOUNT((long)plVar9 + -1) & 0x3fU));
      }
      if (plVar19 <= plVar9) {
        plVar19 = plVar9;
      }
      if (plVar19 < plVar17) goto LAB_003f552c;
    }
    plVar19 = (long *)param_1[1];
    if (((ulong)plVar19 & (long)plVar19 - 1U) == 0) {
      unaff_x26 = (long *)((long)plVar19 - 1U & (ulong)plVar7);
      lVar14 = *param_1;
      plVar17 = *(long **)(lVar14 + (long)unaff_x26 * 8);
      goto joined_r0x003f55c0;
    }
    if (plVar7 < plVar19) {
      lVar14 = *param_1;
      plVar17 = *(long **)(lVar14 + (long)plVar7 * 8);
      unaff_x26 = plVar7;
      goto joined_r0x003f55c0;
    }
    uVar20 = 0;
    if (plVar19 != (long *)0x0) {
      uVar20 = (ulong)plVar7 / (ulong)plVar19;
    }
    unaff_x26 = (long *)((long)plVar7 - uVar20 * (long)plVar19);
    lVar14 = *param_1;
    plVar17 = *(long **)(lVar14 + (long)unaff_x26 * 8);
    if (plVar17 != (long *)0x0) goto LAB_003f5478;
LAB_003f55d8:
    lVar16 = *plVar12;
    *plVar12 = (long)plVar8;
    *plVar8 = lVar16;
    *(long **)(lVar14 + (long)unaff_x26 * 8) = plVar12;
    if (*plVar8 != 0) {
      plVar7 = *(long **)(*plVar8 + 8);
      if (((ulong)plVar19 & (long)plVar19 - 1U) == 0) {
        *(long **)(lVar14 + ((ulong)plVar7 & (long)plVar19 - 1U) * 8) = plVar8;
      }
      else {
        if (plVar19 <= plVar7) {
          uVar20 = 0;
          if (plVar19 != (long *)0x0) {
            uVar20 = (ulong)plVar7 / (ulong)plVar19;
          }
          plVar7 = (long *)((long)plVar7 - uVar20 * (long)plVar19);
        }
        *(long **)(lVar14 + (long)plVar7 * 8) = plVar8;
      }
    }
  }
  else {
    lVar14 = *param_1;
    plVar17 = *(long **)(lVar14 + (long)unaff_x26 * 8);
joined_r0x003f55c0:
    if (plVar17 == (long *)0x0) goto LAB_003f55d8;
LAB_003f5478:
    *plVar8 = *plVar17;
    *plVar17 = (long)plVar8;
  }
  uVar10 = 1;
  param_1[3] = param_1[3] + 1;
LAB_003f5494:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar9,uVar10);
  }
  return plVar8;
LAB_003f5408:
  uVar10 = 0;
  goto LAB_003f5494;
}

