// function: FUN_007ff378
// address: 0x7ff378
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_007ff378(long *param_1,ulong *param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong unaff_x24;
  ulong uVar14;
  float fVar15;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  uVar14 = *param_2;
  uVar12 = param_1[1];
  uVar6 = ((ulong)(uint)((int)uVar14 << 3) + 8 ^ uVar14 >> 0x20) * -0x622015f714c7d297;
  uVar6 = (uVar14 >> 0x20 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
  uVar6 = uVar6 ^ uVar6 >> 0x2f;
  uVar13 = uVar6 * -0x622015f714c7d297;
  if (uVar12 != 0) {
    uVar7 = uVar12 - 1;
    if ((uVar12 & uVar7) == 0) {
      unaff_x24 = uVar13 & uVar7;
      puVar9 = *(undefined8 **)(*param_1 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar13;
      if (uVar12 <= uVar13) {
        uVar2 = 0;
        if (uVar12 != 0) {
          uVar2 = uVar13 / uVar12;
        }
        unaff_x24 = uVar13 - uVar2 * uVar12;
      }
      puVar9 = *(undefined8 **)(*param_1 + unaff_x24 * 8);
    }
    if ((puVar9 != (undefined8 *)0x0) && (plVar4 = (long *)*puVar9, plVar4 != (long *)0x0)) {
      if ((uVar12 & uVar7) == 0) {
        do {
          if (plVar4[1] == uVar13) {
            if (plVar4[2] == uVar14) goto LAB_007ff5ac;
          }
          else if ((plVar4[1] & uVar7) != unaff_x24) break;
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar4[1];
          if (uVar7 == uVar13) {
            if (plVar4[2] == uVar14) goto LAB_007ff5ac;
          }
          else {
            if (uVar12 <= uVar7) {
              uVar2 = 0;
              if (uVar12 != 0) {
                uVar2 = uVar7 / uVar12;
              }
              uVar7 = uVar7 - uVar2 * uVar12;
            }
            if (uVar7 != unaff_x24) break;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar4 = (long *)FUN_00860984(0x60);
  lVar8 = param_1[3];
  *plVar4 = 0;
  plVar4[1] = uVar13;
  plVar4[6] = 0;
  plVar4[5] = 0;
  plVar4[8] = 0;
  plVar4[7] = 0;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[7] = 0x7ff0000000000000;
  plVar4[6] = -0x10000000000000;
  fVar15 = *(float *)(param_1 + 4);
  plVar4[2] = uVar14;
  *(undefined2 *)(plVar4 + 8) = 0x101;
  plVar4[10] = 0;
  plVar4[0xb] = 0;
  plVar4[9] = 0;
  if ((uVar12 == 0) || (fVar15 * (float)uVar12 < (float)(lVar8 + 1))) {
    if (uVar12 < 3) {
      uVar14 = 1;
    }
    else {
      uVar14 = (ulong)((uVar12 & uVar12 - 1) != 0);
    }
    uVar14 = uVar14 | uVar12 << 1;
    uVar12 = (ulong)((float)(lVar8 + 1) / fVar15);
    if (uVar14 <= uVar12) {
      uVar14 = uVar12;
    }
                    /* try { // try from 007ff550 to 007ff557 has its CatchHandler @ 007ff63c */
    FUN_00800fe0(param_1,uVar14);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) != 0) {
      if (uVar13 < uVar12) {
        lVar8 = *param_1;
        plVar10 = *(long **)(lVar8 + uVar6 * -0x1100afb8a63e94b8);
        unaff_x24 = uVar13;
      }
      else {
        uVar6 = 0;
        if (uVar12 != 0) {
          uVar6 = uVar13 / uVar12;
        }
        unaff_x24 = uVar13 - uVar6 * uVar12;
        lVar8 = *param_1;
        plVar10 = *(long **)(lVar8 + unaff_x24 * 8);
      }
      goto joined_r0x007ff57c;
    }
    unaff_x24 = uVar12 - 1 & uVar13;
  }
  lVar8 = *param_1;
  plVar10 = *(long **)(lVar8 + unaff_x24 * 8);
joined_r0x007ff57c:
  if (plVar10 == (long *)0x0) {
    lVar11 = *plVar1;
    *plVar1 = (long)plVar4;
    *plVar4 = lVar11;
    *(long **)(lVar8 + unaff_x24 * 8) = plVar1;
    if (*plVar4 != 0) {
      uVar6 = *(ulong *)(*plVar4 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        *(long **)(lVar8 + (uVar6 & uVar12 - 1) * 8) = plVar4;
      }
      else {
        if (uVar12 <= uVar6) {
          uVar13 = 0;
          if (uVar12 != 0) {
            uVar13 = uVar6 / uVar12;
          }
          uVar6 = uVar6 - uVar13 * uVar12;
        }
        *(long **)(lVar8 + uVar6 * 8) = plVar4;
      }
    }
  }
  else {
    *plVar4 = *plVar10;
    *plVar10 = (long)plVar4;
  }
  param_1[3] = param_1[3] + 1;
LAB_007ff5ac:
  if (*(long *)(lVar3 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4 + 3;
}

