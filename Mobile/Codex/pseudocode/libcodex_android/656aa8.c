// function: FUN_00656aa8
// address: 0x656aa8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00656aa8(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  uint uVar17;
  long *plVar18;
  long *unaff_x26;
  float fVar19;
  
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar18 = (long *)param_1[1];
  uVar2 = *param_2;
  plVar16 = (long *)(ulong)uVar2;
  if (plVar18 != (long *)0x0) {
    uVar9 = (long)plVar18 - 1;
    uVar17 = (uint)plVar18;
    if (((ulong)plVar18 & uVar9) == 0) {
      unaff_x26 = (long *)(ulong)(uVar17 - 1 & uVar2);
      puVar12 = *(undefined8 **)(*param_1 + (long)unaff_x26 * 8);
    }
    else {
      unaff_x26 = plVar16;
      if (plVar18 <= plVar16) {
        uVar4 = 0;
        if (uVar17 != 0) {
          uVar4 = uVar2 / uVar17;
        }
        unaff_x26 = (long *)(ulong)(uVar2 - uVar4 * uVar17);
      }
      puVar12 = *(undefined8 **)(*param_1 + (long)unaff_x26 * 8);
    }
    if ((puVar12 != (undefined8 *)0x0) && (plVar5 = (long *)*puVar12, plVar5 != (long *)0x0)) {
      if (((ulong)plVar18 & uVar9) == 0) {
        do {
          if ((long *)plVar5[1] == plVar16) {
            if (*(uint *)(plVar5 + 2) == uVar2) goto LAB_00656bac;
          }
          else if ((long *)((ulong)plVar5[1] & uVar9) != unaff_x26) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          plVar6 = (long *)plVar5[1];
          if (plVar6 == plVar16) {
            if (*(uint *)(plVar5 + 2) == uVar2) goto LAB_00656bac;
          }
          else {
            if (plVar18 <= plVar6) {
              uVar9 = 0;
              if (plVar18 != (long *)0x0) {
                uVar9 = (ulong)plVar6 / (ulong)plVar18;
              }
              plVar6 = (long *)((long)plVar6 - uVar9 * (long)plVar18);
            }
            if (plVar6 != unaff_x26) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar5 = (long *)FUN_00860984(0x100);
  fVar19 = *(float *)(param_1 + 4);
  uVar3 = *(undefined4 *)*param_4;
  *plVar5 = 0;
  plVar5[1] = (long)plVar16;
  plVar5[0x1e] = 0;
  plVar5[0x1f] = 0;
  *(undefined4 *)(plVar5 + 2) = uVar3;
  plVar5[10] = 0;
  plVar5[9] = 0;
  *(undefined4 *)(plVar5 + 10) = 100;
  *(undefined2 *)((long)plVar5 + 0x54) = 0x101;
  plVar5[0x1c] = 0;
  plVar5[0x1b] = 0;
  plVar5[0x1a] = 0;
  plVar5[0x19] = 0;
  *(undefined4 *)(plVar5 + 0x1a) = 0xffffffff;
  *(undefined4 *)(plVar5 + 0x1b) = 0xffffffff;
  *(undefined4 *)(plVar5 + 0x1c) = 0xffffffff;
  *(undefined1 *)((long)plVar5 + 0xe4) = 0xff;
  lVar10 = param_1[3];
  plVar5[0x18] = 0;
  plVar5[0x17] = 0;
  plVar5[0x16] = 0;
  plVar5[0x15] = 0;
  plVar5[0x14] = 0;
  plVar5[0x13] = 0;
  plVar5[0x12] = 0;
  plVar5[0x11] = 0;
  plVar5[0x10] = 0;
  plVar5[0xf] = 0;
  plVar5[0xe] = 0;
  plVar5[0xd] = 0;
  plVar5[0xc] = 0;
  plVar5[0xb] = 0;
  plVar5[8] = 0;
  plVar5[7] = 0;
  plVar5[6] = 0;
  plVar5[5] = 0;
  plVar5[4] = 0;
  plVar5[3] = 0;
  plVar5[0xc] = 0;
  plVar5[0xb] = 0;
  plVar5[0xe] = 0;
  plVar5[0xd] = 0;
  plVar5[0x10] = 0;
  plVar5[0xf] = 0;
  plVar5[0x13] = 0;
  plVar5[0x12] = 0;
  plVar5[0x15] = 0;
  plVar5[0x14] = 0;
  plVar5[0x17] = 0;
  plVar5[0x16] = 0;
  plVar5[0x19] = 0;
  plVar5[0x18] = 0;
  *(undefined2 *)(plVar5 + 0x11) = 0;
  plVar5[0x1d] = 0;
  plVar6 = plVar5;
  if ((plVar18 == (long *)0x0) || (fVar19 * (float)plVar18 < (float)(lVar10 + 1))) {
    if (plVar18 < (long *)0x3) {
      uVar9 = 1;
    }
    else {
      uVar9 = (ulong)(((ulong)plVar18 & (long)plVar18 - 1U) != 0);
    }
    plVar13 = (long *)(uVar9 | (long)plVar18 << 1);
    plVar15 = (long *)(long)((float)(lVar10 + 1) / fVar19);
    if (plVar13 <= plVar15) {
      plVar13 = plVar15;
    }
    if ((long)plVar13 - 1U == 0) {
      plVar13 = (long *)0x2;
    }
    else if (((ulong)plVar13 & (long)plVar13 - 1U) != 0) {
                    /* try { // try from 00656d30 to 00656db3 has its CatchHandler @ 00656e54 */
      plVar6 = (long *)FUN_00819c08(plVar13);
      plVar18 = (long *)param_1[1];
      plVar13 = plVar6;
    }
    if (plVar18 < plVar13) {
LAB_00656d48:
      plVar6 = (long *)FUN_006568a4(param_1,plVar13);
    }
    else if (plVar13 < plVar18) {
      plVar6 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((plVar18 < (long *)0x3) || (((ulong)plVar18 & (long)plVar18 - 1U) != 0)) {
        plVar6 = (long *)FUN_00819c08();
      }
      else if ((long *)0x1 < plVar6) {
        plVar6 = (long *)(1L << (-LZCOUNT((long)plVar6 + -1) & 0x3fU));
      }
      if (plVar13 <= plVar6) {
        plVar13 = plVar6;
      }
      if (plVar13 < plVar18) goto LAB_00656d48;
    }
    plVar18 = (long *)param_1[1];
    if (((ulong)plVar18 & (long)plVar18 - 1U) == 0) {
      plVar16 = (long *)(ulong)((int)plVar18 - 1U & uVar2);
      lVar10 = *param_1;
      plVar13 = *(long **)(lVar10 + (long)plVar16 * 8);
      goto joined_r0x00656e4c;
    }
    if (plVar18 <= plVar16) {
      uVar9 = 0;
      if (plVar18 != (long *)0x0) {
        uVar9 = (ulong)plVar16 / (ulong)plVar18;
      }
      plVar16 = (long *)((long)plVar16 - uVar9 * (long)plVar18);
    }
    lVar10 = *param_1;
    plVar13 = *(long **)(lVar10 + (long)plVar16 * 8);
    if (plVar13 == (long *)0x0) goto LAB_00656ca4;
LAB_00656df0:
    *plVar5 = *plVar13;
    *plVar13 = (long)plVar5;
  }
  else {
    lVar10 = *param_1;
    plVar13 = *(long **)(lVar10 + (long)unaff_x26 * 8);
    plVar16 = unaff_x26;
joined_r0x00656e4c:
    if (plVar13 != (long *)0x0) goto LAB_00656df0;
LAB_00656ca4:
    lVar14 = *plVar1;
    *plVar1 = (long)plVar5;
    *plVar5 = lVar14;
    *(long **)(lVar10 + (long)plVar16 * 8) = plVar1;
    if (*plVar5 != 0) {
      plVar16 = *(long **)(*plVar5 + 8);
      if (((ulong)plVar18 & (long)plVar18 - 1U) == 0) {
        *(long **)(lVar10 + ((ulong)plVar16 & (long)plVar18 - 1U) * 8) = plVar5;
      }
      else {
        if (plVar18 <= plVar16) {
          uVar9 = 0;
          if (plVar18 != (long *)0x0) {
            uVar9 = (ulong)plVar16 / (ulong)plVar18;
          }
          plVar16 = (long *)((long)plVar16 - uVar9 * (long)plVar18);
        }
        *(long **)(lVar10 + (long)plVar16 * 8) = plVar5;
      }
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x00656bbc:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar6,uVar7);
  }
  return plVar5;
LAB_00656bac:
  uVar7 = 0;
  lVar11 = *(long *)(lVar11 + 0x28);
  plVar6 = param_1;
  goto joined_r0x00656bbc;
}

