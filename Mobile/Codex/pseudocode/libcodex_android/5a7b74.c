// function: FUN_005a7b74
// address: 0x5a7b74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005a7b74(long *param_1,undefined8 *param_2,long *param_3)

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
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long *unaff_x27;
  ulong uVar13;
  float fVar14;
  long lVar15;
  undefined1 uStack_69;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 005a7bb4 to 005a7bbb has its CatchHandler @ 005a7f0c */
  plVar4 = (long *)FUN_0033bb18(&uStack_69,*param_2,param_2[1]);
  plVar12 = (long *)param_1[1];
  if (plVar12 != (long *)0x0) {
    uVar13 = (long)plVar12 - 1;
    if (((ulong)plVar12 & uVar13) == 0) {
      unaff_x27 = (long *)(uVar13 & (ulong)plVar4);
      plVar7 = *(long **)(*param_1 + (long)unaff_x27 * 8);
    }
    else {
      unaff_x27 = plVar4;
      if (plVar12 <= plVar4) {
        uVar1 = 0;
        if (plVar12 != (long *)0x0) {
          uVar1 = (ulong)plVar4 / (ulong)plVar12;
        }
        unaff_x27 = (long *)((long)plVar4 - uVar1 * (long)plVar12);
      }
      plVar7 = *(long **)(*param_1 + (long)unaff_x27 * 8);
    }
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      __s2 = (void *)*param_2;
      __n = param_2[1];
      if (((ulong)plVar12 & uVar13) == 0) {
        do {
          if ((long *)plVar7[1] == plVar4) {
            if ((plVar7[3] == __n) && (iVar3 = memcmp((void *)plVar7[2],__s2,__n), iVar3 == 0))
            goto LAB_005a7cb8;
          }
          else if ((long *)((ulong)plVar7[1] & uVar13) != unaff_x27) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          plVar5 = (long *)plVar7[1];
          if (plVar5 == plVar4) {
            if ((plVar7[3] == __n) && (iVar3 = memcmp((void *)plVar7[2],__s2,__n), iVar3 == 0))
            goto LAB_005a7cb8;
          }
          else {
            if (plVar12 <= plVar5) {
              uVar13 = 0;
              if (plVar12 != (long *)0x0) {
                uVar13 = (ulong)plVar5 / (ulong)plVar12;
              }
              plVar5 = (long *)((long)plVar5 - uVar13 * (long)plVar12);
            }
            if (plVar5 != unaff_x27) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = (long *)FUN_00860984(0x20);
  lVar8 = param_1[3];
  lVar15 = param_3[1];
  lVar11 = *param_3;
  fVar14 = *(float *)(param_1 + 4);
  *plVar7 = 0;
  plVar7[1] = (long)plVar4;
  plVar7[3] = lVar15;
  plVar7[2] = lVar11;
  plVar5 = plVar7;
  if ((plVar12 == (long *)0x0) || (fVar14 * (float)plVar12 < (float)(lVar8 + 1))) {
    if (plVar12 < (long *)0x3) {
      uVar13 = 1;
    }
    else {
      uVar13 = (ulong)(((ulong)plVar12 & (long)plVar12 - 1U) != 0);
    }
    plVar9 = (long *)(uVar13 | (long)plVar12 << 1);
    plVar10 = (long *)(long)((float)(lVar8 + 1) / fVar14);
    if (plVar9 <= plVar10) {
      plVar9 = plVar10;
    }
    if ((long)plVar9 - 1U == 0) {
      plVar9 = (long *)0x2;
    }
    else if (((ulong)plVar9 & (long)plVar9 - 1U) != 0) {
                    /* try { // try from 005a7db4 to 005a7e2b has its CatchHandler @ 005a7ee0 */
      plVar5 = (long *)FUN_00819c08(plVar9);
      plVar12 = (long *)param_1[1];
      plVar9 = plVar5;
    }
    if (plVar12 < plVar9) {
LAB_005a7dcc:
      plVar5 = (long *)FUN_0058ae68(param_1,plVar9);
    }
    else if (plVar9 < plVar12) {
      plVar5 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((plVar12 < (long *)0x3) || (((ulong)plVar12 & (long)plVar12 - 1U) != 0)) {
        plVar5 = (long *)FUN_00819c08();
      }
      else if ((long *)0x1 < plVar5) {
        plVar5 = (long *)(1L << (-LZCOUNT((long)plVar5 + -1) & 0x3fU));
      }
      if (plVar9 <= plVar5) {
        plVar9 = plVar5;
      }
      if (plVar9 < plVar12) goto LAB_005a7dcc;
    }
    plVar12 = (long *)param_1[1];
    if (((ulong)plVar12 & (long)plVar12 - 1U) == 0) {
      unaff_x27 = (long *)((long)plVar12 - 1U & (ulong)plVar4);
      lVar8 = *param_1;
      plVar9 = *(long **)(lVar8 + (long)unaff_x27 * 8);
      goto joined_r0x005a7e60;
    }
    if (plVar4 < plVar12) {
      lVar8 = *param_1;
      plVar9 = *(long **)(lVar8 + (long)plVar4 * 8);
      unaff_x27 = plVar4;
      goto joined_r0x005a7e60;
    }
    uVar13 = 0;
    if (plVar12 != (long *)0x0) {
      uVar13 = (ulong)plVar4 / (ulong)plVar12;
    }
    unaff_x27 = (long *)((long)plVar4 - uVar13 * (long)plVar12);
    lVar8 = *param_1;
    plVar9 = *(long **)(lVar8 + (long)unaff_x27 * 8);
    if (plVar9 == (long *)0x0) goto LAB_005a7e78;
LAB_005a7d18:
    *plVar7 = *plVar9;
    *plVar9 = (long)plVar7;
  }
  else {
    lVar8 = *param_1;
    plVar9 = *(long **)(lVar8 + (long)unaff_x27 * 8);
joined_r0x005a7e60:
    if (plVar9 != (long *)0x0) goto LAB_005a7d18;
LAB_005a7e78:
    plVar4 = param_1 + 2;
    lVar11 = *plVar4;
    *plVar4 = (long)plVar7;
    *plVar7 = lVar11;
    *(long **)(lVar8 + (long)unaff_x27 * 8) = plVar4;
    if (*plVar7 != 0) {
      plVar4 = *(long **)(*plVar7 + 8);
      if (((ulong)plVar12 & (long)plVar12 - 1U) == 0) {
        *(long **)(lVar8 + ((ulong)plVar4 & (long)plVar12 - 1U) * 8) = plVar7;
      }
      else {
        if (plVar12 <= plVar4) {
          uVar13 = 0;
          if (plVar12 != (long *)0x0) {
            uVar13 = (ulong)plVar4 / (ulong)plVar12;
          }
          plVar4 = (long *)((long)plVar4 - uVar13 * (long)plVar12);
        }
        *(long **)(lVar8 + (long)plVar4 * 8) = plVar7;
      }
    }
  }
  uVar6 = 1;
  param_1[3] = param_1[3] + 1;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar7;
  }
LAB_005a7f08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar5,uVar6);
LAB_005a7cb8:
  plVar5 = (long *)0x0;
  uVar6 = 0;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar7;
  }
  goto LAB_005a7f08;
}

