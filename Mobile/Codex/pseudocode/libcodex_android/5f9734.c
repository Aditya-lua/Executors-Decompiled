// function: FUN_005f9734
// address: 0x5f9734
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005f9734(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  undefined1 uVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  uint uVar16;
  long *plVar17;
  uint uVar18;
  long *plVar19;
  long *unaff_x26;
  float fVar20;
  
  lVar11 = tpidr_el0;
  lVar7 = *(long *)(lVar11 + 0x28);
  plVar19 = (long *)param_1[1];
  plVar17 = (long *)(ulong)*param_2;
  if (plVar19 != (long *)0x0) {
    uVar8 = (long)plVar19 - 1;
    uVar18 = (uint)plVar19;
    uVar16 = (uint)*param_2;
    if (((ulong)plVar19 & uVar8) == 0) {
      unaff_x26 = (long *)((ulong)(uVar18 - 1) & (ulong)plVar17);
      puVar12 = *(undefined8 **)(*param_1 + (long)unaff_x26 * 8);
    }
    else {
      unaff_x26 = plVar17;
      if (plVar19 <= plVar17) {
        uVar3 = 0;
        if (uVar18 != 0) {
          uVar3 = uVar16 / uVar18;
        }
        unaff_x26 = (long *)(ulong)(uVar16 - uVar3 * uVar18);
      }
      puVar12 = *(undefined8 **)(*param_1 + (long)unaff_x26 * 8);
    }
    if ((puVar12 != (undefined8 *)0x0) && (plVar4 = (long *)*puVar12, plVar4 != (long *)0x0)) {
      if (((ulong)plVar19 & uVar8) == 0) {
        do {
          if ((long *)plVar4[1] == plVar17) {
            if (*(byte *)(plVar4 + 2) == uVar16) goto LAB_005f9838;
          }
          else if ((long *)((ulong)plVar4[1] & uVar8) != unaff_x26) break;
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          plVar5 = (long *)plVar4[1];
          if (plVar5 == plVar17) {
            if (*(byte *)(plVar4 + 2) == uVar16) goto LAB_005f9838;
          }
          else {
            if (plVar19 <= plVar5) {
              uVar8 = 0;
              if (plVar19 != (long *)0x0) {
                uVar8 = (ulong)plVar5 / (ulong)plVar19;
              }
              plVar5 = (long *)((long)plVar5 - uVar8 * (long)plVar19);
            }
            if (plVar5 != unaff_x26) break;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar4 = (long *)FUN_00860984(0x30);
  puVar9 = (undefined1 *)*param_4;
  *plVar4 = 0;
  plVar4[1] = (long)plVar17;
  fVar20 = *(float *)(param_1 + 4);
  uVar2 = *puVar9;
  plVar4[4] = 0;
  plVar4[5] = 0;
  plVar4[3] = 0;
  *(undefined1 *)(plVar4 + 2) = uVar2;
  plVar5 = plVar4;
  if ((plVar19 == (long *)0x0) || (fVar20 * (float)plVar19 < (float)(param_1[3] + 1))) {
    if (plVar19 < (long *)0x3) {
      uVar8 = 1;
    }
    else {
      uVar8 = (ulong)(((ulong)plVar19 & (long)plVar19 - 1U) != 0);
    }
    plVar13 = (long *)(uVar8 | (long)plVar19 << 1);
    plVar15 = (long *)(long)((float)(param_1[3] + 1) / fVar20);
    if (plVar13 <= plVar15) {
      plVar13 = plVar15;
    }
    if ((long)plVar13 - 1U == 0) {
      plVar13 = (long *)0x2;
    }
    else if (((ulong)plVar13 & (long)plVar13 - 1U) != 0) {
                    /* try { // try from 005f9944 to 005f99c7 has its CatchHandler @ 005f9a68 */
      plVar5 = (long *)FUN_00819c08(plVar13);
      plVar19 = (long *)param_1[1];
      plVar13 = plVar5;
    }
    if (plVar19 < plVar13) {
LAB_005f995c:
      plVar5 = (long *)FUN_005f7b28(param_1,plVar13);
    }
    else if (plVar13 < plVar19) {
      plVar5 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((plVar19 < (long *)0x3) || (((ulong)plVar19 & (long)plVar19 - 1U) != 0)) {
        plVar5 = (long *)FUN_00819c08();
      }
      else if ((long *)0x1 < plVar5) {
        plVar5 = (long *)(1L << (-LZCOUNT((long)plVar5 + -1) & 0x3fU));
      }
      if (plVar13 <= plVar5) {
        plVar13 = plVar5;
      }
      if (plVar13 < plVar19) goto LAB_005f995c;
    }
    plVar19 = (long *)param_1[1];
    if (((ulong)plVar19 & (long)plVar19 - 1U) == 0) {
      plVar17 = (long *)((ulong)((int)plVar19 - 1) & (ulong)plVar17);
      lVar10 = *param_1;
      plVar13 = *(long **)(lVar10 + (long)plVar17 * 8);
      goto joined_r0x005f9a60;
    }
    if (plVar19 <= plVar17) {
      uVar8 = 0;
      if (plVar19 != (long *)0x0) {
        uVar8 = (ulong)plVar17 / (ulong)plVar19;
      }
      plVar17 = (long *)((long)plVar17 - uVar8 * (long)plVar19);
    }
    lVar10 = *param_1;
    plVar13 = *(long **)(lVar10 + (long)plVar17 * 8);
    if (plVar13 == (long *)0x0) goto LAB_005f98b8;
LAB_005f9a04:
    *plVar4 = *plVar13;
    *plVar13 = (long)plVar4;
  }
  else {
    lVar10 = *param_1;
    plVar13 = *(long **)(lVar10 + (long)unaff_x26 * 8);
    plVar17 = unaff_x26;
joined_r0x005f9a60:
    if (plVar13 != (long *)0x0) goto LAB_005f9a04;
LAB_005f98b8:
    lVar14 = *plVar1;
    *plVar1 = (long)plVar4;
    *plVar4 = lVar14;
    *(long **)(lVar10 + (long)plVar17 * 8) = plVar1;
    if (*plVar4 != 0) {
      plVar17 = *(long **)(*plVar4 + 8);
      if (((ulong)plVar19 & (long)plVar19 - 1U) == 0) {
        *(long **)(lVar10 + ((ulong)plVar17 & (long)plVar19 - 1U) * 8) = plVar4;
      }
      else {
        if (plVar19 <= plVar17) {
          uVar8 = 0;
          if (plVar19 != (long *)0x0) {
            uVar8 = (ulong)plVar17 / (ulong)plVar19;
          }
          plVar17 = (long *)((long)plVar17 - uVar8 * (long)plVar19);
        }
        *(long **)(lVar10 + (long)plVar17 * 8) = plVar4;
      }
    }
  }
  uVar6 = 1;
  param_1[3] = param_1[3] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x005f9848:
  if (lVar11 != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar5,uVar6);
  }
  return plVar4;
LAB_005f9838:
  uVar6 = 0;
  lVar11 = *(long *)(lVar11 + 0x28);
  plVar5 = param_1;
  goto joined_r0x005f9848;
}

