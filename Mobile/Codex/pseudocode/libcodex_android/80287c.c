// function: FUN_0080287c
// address: 0x80287c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0080287c(long *param_1,undefined8 *param_2,long *param_3,long *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long *unaff_x28;
  float fVar15;
  long lVar16;
  undefined1 uStack_69;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 008028c0 to 008028c7 has its CatchHandler @ 00802c0c */
  plVar4 = (long *)FUN_0033bb18(&uStack_69,*param_2,param_2[1]);
  plVar14 = (long *)param_1[1];
  if (plVar14 != (long *)0x0) {
    uVar13 = (long)plVar14 - 1;
    if (((ulong)plVar14 & uVar13) == 0) {
      unaff_x28 = (long *)(uVar13 & (ulong)plVar4);
      puVar8 = *(undefined8 **)(*param_1 + (long)unaff_x28 * 8);
    }
    else {
      unaff_x28 = plVar4;
      if (plVar14 <= plVar4) {
        uVar1 = 0;
        if (plVar14 != (long *)0x0) {
          uVar1 = (ulong)plVar4 / (ulong)plVar14;
        }
        unaff_x28 = (long *)((long)plVar4 - uVar1 * (long)plVar14);
      }
      puVar8 = *(undefined8 **)(*param_1 + (long)unaff_x28 * 8);
    }
    if ((puVar8 != (undefined8 *)0x0) && (plVar5 = (long *)*puVar8, plVar5 != (long *)0x0)) {
      __s2 = (void *)*param_2;
      __n = param_2[1];
      if (((ulong)plVar14 & uVar13) == 0) {
        do {
          if ((long *)plVar5[1] == plVar4) {
            if ((plVar5[3] == __n) && (iVar3 = memcmp((void *)plVar5[2],__s2,__n), iVar3 == 0))
            goto LAB_008029c8;
          }
          else if ((long *)((ulong)plVar5[1] & uVar13) != unaff_x28) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          plVar6 = (long *)plVar5[1];
          if (plVar6 == plVar4) {
            if ((plVar5[3] == __n) && (iVar3 = memcmp((void *)plVar5[2],__s2,__n), iVar3 == 0))
            goto LAB_008029c8;
          }
          else {
            if (plVar14 <= plVar6) {
              uVar13 = 0;
              if (plVar14 != (long *)0x0) {
                uVar13 = (ulong)plVar6 / (ulong)plVar14;
              }
              plVar6 = (long *)((long)plVar6 - uVar13 * (long)plVar14);
            }
            if (plVar6 != unaff_x28) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  plVar5 = (long *)FUN_00860984(0x28);
  lVar9 = param_1[3];
  lVar16 = param_3[1];
  lVar12 = *param_3;
  *plVar5 = 0;
  plVar5[1] = (long)plVar4;
  plVar5[3] = lVar16;
  plVar5[2] = lVar12;
  fVar15 = *(float *)(param_1 + 4);
  plVar5[4] = *param_4;
  plVar6 = plVar5;
  if ((plVar14 == (long *)0x0) || (fVar15 * (float)plVar14 < (float)(lVar9 + 1))) {
    if (plVar14 < (long *)0x3) {
      uVar13 = 1;
    }
    else {
      uVar13 = (ulong)(((ulong)plVar14 & (long)plVar14 - 1U) != 0);
    }
    plVar10 = (long *)(uVar13 | (long)plVar14 << 1);
    plVar11 = (long *)(long)((float)(lVar9 + 1) / fVar15);
    if (plVar10 <= plVar11) {
      plVar10 = plVar11;
    }
    if ((long)plVar10 - 1U == 0) {
      plVar10 = (long *)0x2;
    }
    else if (((ulong)plVar10 & (long)plVar10 - 1U) != 0) {
                    /* try { // try from 00802a68 to 00802adf has its CatchHandler @ 00802be0 */
      plVar6 = (long *)FUN_00819c08(plVar10);
      plVar14 = (long *)param_1[1];
      plVar10 = plVar6;
    }
    if (plVar14 < plVar10) {
LAB_00802a80:
      plVar6 = (long *)FUN_00802c10(param_1,plVar10);
    }
    else if (plVar10 < plVar14) {
      plVar6 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((plVar14 < (long *)0x3) || (((ulong)plVar14 & (long)plVar14 - 1U) != 0)) {
        plVar6 = (long *)FUN_00819c08();
      }
      else if ((long *)0x1 < plVar6) {
        plVar6 = (long *)(1L << (-LZCOUNT((long)plVar6 + -1) & 0x3fU));
      }
      if (plVar10 <= plVar6) {
        plVar10 = plVar6;
      }
      if (plVar10 < plVar14) goto LAB_00802a80;
    }
    plVar14 = (long *)param_1[1];
    if (((ulong)plVar14 & (long)plVar14 - 1U) == 0) {
      unaff_x28 = (long *)((long)plVar14 - 1U & (ulong)plVar4);
      goto LAB_00802b20;
    }
    if (plVar4 < plVar14) {
      lVar9 = *param_1;
      plVar10 = *(long **)(lVar9 + (long)plVar4 * 8);
      unaff_x28 = plVar4;
      goto joined_r0x00802b14;
    }
    uVar13 = 0;
    if (plVar14 != (long *)0x0) {
      uVar13 = (ulong)plVar4 / (ulong)plVar14;
    }
    unaff_x28 = (long *)((long)plVar4 - uVar13 * (long)plVar14);
    lVar9 = *param_1;
    plVar10 = *(long **)(lVar9 + (long)unaff_x28 * 8);
    if (plVar10 != (long *)0x0) goto LAB_00802b2c;
LAB_00802b90:
    plVar4 = param_1 + 2;
    lVar12 = *plVar4;
    *plVar4 = (long)plVar5;
    *plVar5 = lVar12;
    *(long **)(lVar9 + (long)unaff_x28 * 8) = plVar4;
    if (*plVar5 != 0) {
      plVar4 = *(long **)(*plVar5 + 8);
      if (((ulong)plVar14 & (long)plVar14 - 1U) == 0) {
        *(long **)(lVar9 + ((ulong)plVar4 & (long)plVar14 - 1U) * 8) = plVar5;
      }
      else {
        if (plVar14 <= plVar4) {
          uVar13 = 0;
          if (plVar14 != (long *)0x0) {
            uVar13 = (ulong)plVar4 / (ulong)plVar14;
          }
          plVar4 = (long *)((long)plVar4 - uVar13 * (long)plVar14);
        }
        *(long **)(lVar9 + (long)plVar4 * 8) = plVar5;
      }
    }
  }
  else {
LAB_00802b20:
    lVar9 = *param_1;
    plVar10 = *(long **)(lVar9 + (long)unaff_x28 * 8);
joined_r0x00802b14:
    if (plVar10 == (long *)0x0) goto LAB_00802b90;
LAB_00802b2c:
    *plVar5 = *plVar10;
    *plVar10 = (long)plVar5;
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00802b48:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar6,uVar7);
  }
  return plVar5;
LAB_008029c8:
  plVar6 = (long *)0x0;
  uVar7 = 0;
  goto LAB_00802b48;
}

