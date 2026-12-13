// function: FUN_0058a1b8
// address: 0x58a1b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0058a1b8(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *unaff_x27;
  ulong uVar14;
  long lVar15;
  float fVar16;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0058a1f8 to 0058a1ff has its CatchHandler @ 0058a564 */
  plVar4 = (long *)FUN_0033bb18(&local_80,*param_2,param_2[1]);
  plVar13 = (long *)param_1[1];
  if (plVar13 != (long *)0x0) {
    uVar14 = (long)plVar13 - 1;
    if (((ulong)plVar13 & uVar14) == 0) {
      unaff_x27 = (long *)(uVar14 & (ulong)plVar4);
      plVar7 = *(long **)(*param_1 + (long)unaff_x27 * 8);
    }
    else {
      unaff_x27 = plVar4;
      if (plVar13 <= plVar4) {
        uVar1 = 0;
        if (plVar13 != (long *)0x0) {
          uVar1 = (ulong)plVar4 / (ulong)plVar13;
        }
        unaff_x27 = (long *)((long)plVar4 - uVar1 * (long)plVar13);
      }
      plVar7 = *(long **)(*param_1 + (long)unaff_x27 * 8);
    }
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      __s2 = (void *)*param_2;
      __n = param_2[1];
      if (((ulong)plVar13 & uVar14) == 0) {
        do {
          if ((long *)plVar7[1] == plVar4) {
            if ((plVar7[3] == __n) && (iVar3 = memcmp((void *)plVar7[2],__s2,__n), iVar3 == 0))
            goto LAB_0058a2fc;
          }
          else if ((long *)((ulong)plVar7[1] & uVar14) != unaff_x27) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          plVar8 = (long *)plVar7[1];
          if (plVar8 == plVar4) {
            if ((plVar7[3] == __n) && (iVar3 = memcmp((void *)plVar7[2],__s2,__n), iVar3 == 0))
            goto LAB_0058a2fc;
          }
          else {
            if (plVar13 <= plVar8) {
              uVar14 = 0;
              if (plVar13 != (long *)0x0) {
                uVar14 = (ulong)plVar8 / (ulong)plVar13;
              }
              plVar8 = (long *)((long)plVar8 - uVar14 * (long)plVar13);
            }
            if (plVar8 != unaff_x27) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = param_1 + 2;
  plVar5 = (long *)FUN_00860984(0x38);
  plVar8 = (long *)*param_4;
  *plVar5 = 0;
  plVar5[1] = (long)plVar4;
  fVar16 = *(float *)(param_1 + 4);
  lVar15 = plVar8[1];
  lVar11 = *plVar8;
  lVar9 = param_1[3];
  plVar5[5] = 0;
  plVar5[6] = 0;
  plVar5[4] = 0;
  plVar5[3] = lVar15;
  plVar5[2] = lVar11;
  local_70 = 1;
  plVar8 = plVar5;
  local_80 = plVar5;
  plStack_78 = plVar7;
  if ((plVar13 == (long *)0x0) || (fVar16 * (float)plVar13 < (float)(lVar9 + 1))) {
    if (plVar13 < (long *)0x3) {
      uVar14 = 1;
    }
    else {
      uVar14 = (ulong)(((ulong)plVar13 & (long)plVar13 - 1U) != 0);
    }
    plVar10 = (long *)(uVar14 | (long)plVar13 << 1);
    plVar12 = (long *)(long)((float)(lVar9 + 1) / fVar16);
    if (plVar10 <= plVar12) {
      plVar10 = plVar12;
    }
    if ((long)plVar10 - 1U == 0) {
      plVar10 = (long *)0x2;
    }
    else if (((ulong)plVar10 & (long)plVar10 - 1U) != 0) {
                    /* try { // try from 0058a414 to 0058a48b has its CatchHandler @ 0058a53c */
      plVar8 = (long *)FUN_00819c08(plVar10);
      plVar13 = (long *)param_1[1];
      plVar10 = plVar8;
    }
    if (plVar13 < plVar10) {
LAB_0058a42c:
      plVar8 = (long *)FUN_0058a5c8(param_1,plVar10);
    }
    else if (plVar10 < plVar13) {
      plVar8 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((plVar13 < (long *)0x3) || (((ulong)plVar13 & (long)plVar13 - 1U) != 0)) {
        plVar8 = (long *)FUN_00819c08();
      }
      else if ((long *)0x1 < plVar8) {
        plVar8 = (long *)(1L << (-LZCOUNT((long)plVar8 + -1) & 0x3fU));
      }
      if (plVar10 <= plVar8) {
        plVar10 = plVar8;
      }
      if (plVar10 < plVar13) goto LAB_0058a42c;
    }
    plVar13 = (long *)param_1[1];
    if (((ulong)plVar13 & (long)plVar13 - 1U) == 0) {
      unaff_x27 = (long *)((long)plVar13 - 1U & (ulong)plVar4);
      lVar9 = *param_1;
      plVar10 = *(long **)(lVar9 + (long)unaff_x27 * 8);
      goto joined_r0x0058a4c0;
    }
    if (plVar4 < plVar13) {
      lVar9 = *param_1;
      plVar10 = *(long **)(lVar9 + (long)plVar4 * 8);
      unaff_x27 = plVar4;
      goto joined_r0x0058a4c0;
    }
    uVar14 = 0;
    if (plVar13 != (long *)0x0) {
      uVar14 = (ulong)plVar4 / (ulong)plVar13;
    }
    unaff_x27 = (long *)((long)plVar4 - uVar14 * (long)plVar13);
    lVar9 = *param_1;
    plVar10 = *(long **)(lVar9 + (long)unaff_x27 * 8);
    if (plVar10 == (long *)0x0) goto LAB_0058a4d8;
LAB_0058a378:
    *plVar5 = *plVar10;
    *plVar10 = (long)plVar5;
  }
  else {
    lVar9 = *param_1;
    plVar10 = *(long **)(lVar9 + (long)unaff_x27 * 8);
joined_r0x0058a4c0:
    if (plVar10 != (long *)0x0) goto LAB_0058a378;
LAB_0058a4d8:
    lVar11 = *plVar7;
    *plVar7 = (long)plVar5;
    *plVar5 = lVar11;
    *(long **)(lVar9 + (long)unaff_x27 * 8) = plVar7;
    if (*plVar5 != 0) {
      plVar4 = *(long **)(*plVar5 + 8);
      if (((ulong)plVar13 & (long)plVar13 - 1U) == 0) {
        *(long **)(lVar9 + ((ulong)plVar4 & (long)plVar13 - 1U) * 8) = plVar5;
      }
      else {
        if (plVar13 <= plVar4) {
          uVar14 = 0;
          if (plVar13 != (long *)0x0) {
            uVar14 = (ulong)plVar4 / (ulong)plVar13;
          }
          plVar4 = (long *)((long)plVar4 - uVar14 * (long)plVar13);
        }
        *(long **)(lVar9 + (long)plVar4 * 8) = plVar5;
      }
    }
  }
  uVar6 = 1;
  param_1[3] = param_1[3] + 1;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar5;
  }
LAB_0058a560:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar8,uVar6);
LAB_0058a2fc:
  plVar8 = (long *)0x0;
  uVar6 = 0;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar7;
  }
  goto LAB_0058a560;
}

