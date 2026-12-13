// function: FUN_007fe12c
// address: 0x7fe12c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007fe12c(long *param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong unaff_x28;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
                    /* try { // try from 007fe178 to 007fe17b has its CatchHandler @ 007fe444 */
  FUN_00800fe0(param_1,*(undefined8 *)(param_2 + 8));
  plVar12 = *(long **)(param_2 + 0x10);
  if (plVar12 != (long *)0x0) {
    plVar1 = param_1 + 2;
    do {
      uVar11 = plVar12[2];
      uVar13 = param_1[1];
      uVar5 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar11 >> 0x20) * -0x622015f714c7d297;
      uVar5 = (uVar11 >> 0x20 ^ uVar5 >> 0x2f ^ uVar5) * -0x622015f714c7d297;
      uVar5 = uVar5 ^ uVar5 >> 0x2f;
      uVar14 = uVar5 * -0x622015f714c7d297;
      if (uVar13 != 0) {
        uVar8 = uVar13 - 1;
        if ((uVar13 & uVar8) == 0) {
          unaff_x28 = uVar14 & uVar8;
          plVar6 = *(long **)(*param_1 + unaff_x28 * 8);
        }
        else {
          unaff_x28 = uVar14;
          if (uVar13 <= uVar14) {
            uVar2 = 0;
            if (uVar13 != 0) {
              uVar2 = uVar14 / uVar13;
            }
            unaff_x28 = uVar14 - uVar2 * uVar13;
          }
          plVar6 = *(long **)(*param_1 + unaff_x28 * 8);
        }
        if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
          if ((uVar13 & uVar8) == 0) {
            do {
              if (plVar6[1] == uVar14) {
                if (plVar6[2] == uVar11) goto LAB_007fe3a4;
              }
              else if ((plVar6[1] & uVar8) != unaff_x28) break;
              plVar6 = (long *)*plVar6;
            } while (plVar6 != (long *)0x0);
          }
          else {
            do {
              uVar8 = plVar6[1];
              if (uVar8 == uVar14) {
                if (plVar6[2] == uVar11) goto LAB_007fe3a4;
              }
              else {
                if (uVar13 <= uVar8) {
                  uVar2 = 0;
                  if (uVar13 != 0) {
                    uVar2 = uVar8 / uVar13;
                  }
                  uVar8 = uVar8 - uVar2 * uVar13;
                }
                if (uVar8 != unaff_x28) break;
              }
              plVar6 = (long *)*plVar6;
            } while (plVar6 != (long *)0x0);
          }
        }
      }
                    /* try { // try from 007fe28c to 007fe293 has its CatchHandler @ 007fe45c */
      plVar6 = (long *)FUN_00860984(0x60);
      *plVar6 = 0;
      plVar6[1] = uVar14;
      plVar6[2] = uVar11;
      lVar7 = plVar12[3];
      lVar15 = plVar12[6];
      lVar10 = plVar12[5];
      uVar17 = *(undefined8 *)((long)plVar12 + 0x3b);
      uVar16 = *(undefined8 *)((long)plVar12 + 0x33);
      plVar6[4] = plVar12[4];
      plVar6[3] = lVar7;
      plVar6[6] = lVar15;
      plVar6[5] = lVar10;
      *(undefined8 *)((long)plVar6 + 0x3b) = uVar17;
      *(undefined8 *)((long)plVar6 + 0x33) = uVar16;
      if ((*(byte *)(plVar12 + 9) & 1) == 0) {
        lVar10 = plVar12[10];
        lVar7 = plVar12[9];
        plVar6[0xb] = plVar12[0xb];
        plVar6[10] = lVar10;
        plVar6[9] = lVar7;
      }
      else {
                    /* try { // try from 007fe2e4 to 007fe2eb has its CatchHandler @ 007fe448 */
        FUN_0024a7cc(plVar6 + 9,plVar12[0xb],plVar12[10]);
      }
      if ((uVar13 == 0) || (*(float *)(param_1 + 4) * (float)uVar13 < (float)(param_1[3] + 1))) {
        if (uVar13 < 3) {
          uVar11 = 1;
        }
        else {
          uVar11 = (ulong)((uVar13 & uVar13 - 1) != 0);
        }
        uVar11 = uVar11 | uVar13 << 1;
        uVar13 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
        if (uVar11 <= uVar13) {
          uVar11 = uVar13;
        }
                    /* try { // try from 007fe348 to 007fe34f has its CatchHandler @ 007fe44c */
        FUN_00800fe0(param_1,uVar11);
        uVar13 = param_1[1];
        if ((uVar13 & uVar13 - 1) == 0) {
          unaff_x28 = uVar13 - 1 & uVar14;
          goto LAB_007fe380;
        }
        if (uVar14 < uVar13) {
          lVar7 = *param_1;
          plVar9 = *(long **)(lVar7 + uVar5 * -0x1100afb8a63e94b8);
          unaff_x28 = uVar14;
          goto joined_r0x007fe374;
        }
        uVar5 = 0;
        if (uVar13 != 0) {
          uVar5 = uVar14 / uVar13;
        }
        unaff_x28 = uVar14 - uVar5 * uVar13;
        lVar7 = *param_1;
        plVar9 = *(long **)(lVar7 + unaff_x28 * 8);
        if (plVar9 == (long *)0x0) goto LAB_007fe3c4;
LAB_007fe38c:
        *plVar6 = *plVar9;
        *plVar9 = (long)plVar6;
      }
      else {
LAB_007fe380:
        lVar7 = *param_1;
        plVar9 = *(long **)(lVar7 + unaff_x28 * 8);
joined_r0x007fe374:
        if (plVar9 != (long *)0x0) goto LAB_007fe38c;
LAB_007fe3c4:
        lVar10 = *plVar1;
        *plVar1 = (long)plVar6;
        *plVar6 = lVar10;
        *(long **)(lVar7 + unaff_x28 * 8) = plVar1;
        if (*plVar6 != 0) {
          uVar5 = *(ulong *)(*plVar6 + 8);
          if ((uVar13 & uVar13 - 1) == 0) {
            *(long **)(lVar7 + (uVar5 & uVar13 - 1) * 8) = plVar6;
          }
          else {
            if (uVar13 <= uVar5) {
              uVar11 = 0;
              if (uVar13 != 0) {
                uVar11 = uVar5 / uVar13;
              }
              uVar5 = uVar5 - uVar11 * uVar13;
            }
            *(long **)(lVar7 + uVar5 * 8) = plVar6;
          }
        }
      }
      param_1[3] = param_1[3] + 1;
LAB_007fe3a4:
      plVar12 = (long *)*plVar12;
    } while (plVar12 != (long *)0x0);
  }
  if (*(long *)(lVar3 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

