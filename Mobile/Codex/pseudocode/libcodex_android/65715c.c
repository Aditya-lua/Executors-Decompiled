// function: FUN_0065715c
// address: 0x65715c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0065715c(long *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  ulong unaff_x25;
  ulong uVar17;
  long lVar18;
  float fVar19;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar16 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar16 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 006571ac to 006571b3 has its CatchHandler @ 006575e0 */
  uVar7 = FUN_0033bb18(&local_80,pbVar3,uVar16);
  uVar16 = param_1[1];
  if (uVar16 != 0) {
    uVar17 = uVar16 - 1;
    if ((uVar16 & uVar17) == 0) {
      unaff_x25 = uVar17 & uVar7;
      puVar12 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar7;
      if (uVar16 <= uVar7) {
        uVar10 = 0;
        if (uVar16 != 0) {
          uVar10 = uVar7 / uVar16;
        }
        unaff_x25 = uVar7 - uVar10 * uVar16;
      }
      puVar12 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    if ((puVar12 != (undefined8 *)0x0) && (plVar8 = (long *)*puVar12, plVar8 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      if ((uVar16 & uVar17) == 0) {
        do {
          if (plVar8[1] == uVar7) {
            bVar4 = *(byte *)(plVar8 + 2);
            uVar10 = (ulong)(bVar4 >> 1);
            sVar2 = uVar10;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar8[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) goto LAB_00657358;
                pbVar14 = (byte *)((long)plVar8 + 0x11);
                pbVar15 = pbVar3;
                while( true ) {
                  if (*pbVar14 != *pbVar15) break;
                  uVar10 = uVar10 - 1;
                  pbVar14 = pbVar14 + 1;
                  pbVar15 = pbVar15 + 1;
                  if (uVar10 == 0) goto LAB_00657358;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar8[4],pbVar3,plVar8[3]);
                if (iVar6 == 0) goto LAB_00657358;
              }
            }
          }
          else if ((plVar8[1] & uVar17) != unaff_x25) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar17 = plVar8[1];
          if (uVar17 == uVar7) {
            bVar4 = *(byte *)(plVar8 + 2);
            uVar17 = (ulong)(bVar4 >> 1);
            sVar2 = uVar17;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar8[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) goto LAB_00657358;
                pbVar14 = (byte *)((long)plVar8 + 0x11);
                pbVar15 = pbVar3;
                while( true ) {
                  if (*pbVar14 != *pbVar15) break;
                  uVar17 = uVar17 - 1;
                  pbVar14 = pbVar14 + 1;
                  pbVar15 = pbVar15 + 1;
                  if (uVar17 == 0) goto LAB_00657358;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar8[4],pbVar3,plVar8[3]);
                if (iVar6 == 0) goto LAB_00657358;
              }
            }
          }
          else {
            if (uVar16 <= uVar17) {
              uVar10 = 0;
              if (uVar16 != 0) {
                uVar10 = uVar17 / uVar16;
              }
              uVar17 = uVar17 - uVar10 * uVar16;
            }
            if (uVar17 != unaff_x25) break;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = param_1 + 2;
  plVar9 = (long *)FUN_00860984(0x30);
  bVar4 = *param_3;
  local_70 = 0;
  *plVar9 = 0;
  plVar9[1] = uVar7;
  local_80 = plVar9;
  plStack_78 = plVar8;
  if ((bVar4 & 1) == 0) {
    lVar18 = *(long *)param_3;
    lVar13 = *(long *)(param_3 + 0x10);
    plVar9[3] = *(long *)(param_3 + 8);
    plVar9[2] = lVar18;
    plVar9[4] = lVar13;
  }
  else {
                    /* try { // try from 0065739c to 006573a3 has its CatchHandler @ 006575b4 */
    FUN_0024a7cc(plVar9 + 2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  lVar13 = param_1[3];
  fVar19 = *(float *)(param_1 + 4);
  *(undefined4 *)(plVar9 + 5) = *(undefined4 *)(param_3 + 0x18);
  local_70 = 1;
  if ((uVar16 == 0) || (fVar19 * (float)uVar16 < (float)(lVar13 + 1))) {
    if (uVar16 < 3) {
      uVar17 = 1;
    }
    else {
      uVar17 = (ulong)((uVar16 & uVar16 - 1) != 0);
    }
    uVar17 = uVar17 | uVar16 << 1;
    uVar16 = (ulong)((float)(lVar13 + 1) / fVar19);
    if (uVar17 <= uVar16) {
      uVar17 = uVar16;
    }
    if (uVar17 - 1 == 0) {
      uVar17 = 2;
    }
    else if ((uVar17 & uVar17 - 1) != 0) {
                    /* try { // try from 00657480 to 006574f7 has its CatchHandler @ 006575b8 */
      uVar17 = FUN_00819c08(uVar17);
    }
    uVar16 = param_1[1];
    if (uVar16 < uVar17) {
LAB_00657498:
      FUN_00657644(param_1,uVar17);
    }
    else if (uVar17 < uVar16) {
      uVar10 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar16 < 3) || ((uVar16 & uVar16 - 1) != 0)) {
        uVar10 = FUN_00819c08();
      }
      else if (1 < uVar10) {
        uVar10 = 1L << (-LZCOUNT(uVar10 - 1) & 0x3fU);
      }
      if (uVar17 <= uVar10) {
        uVar17 = uVar10;
      }
      if (uVar17 < uVar16) goto LAB_00657498;
    }
    uVar16 = param_1[1];
    if ((uVar16 & uVar16 - 1) == 0) {
      unaff_x25 = uVar16 - 1 & uVar7;
      lVar13 = *param_1;
      plVar9 = *(long **)(lVar13 + unaff_x25 * 8);
      goto joined_r0x00657530;
    }
    if (uVar7 < uVar16) {
      lVar13 = *param_1;
      plVar9 = *(long **)(lVar13 + uVar7 * 8);
      unaff_x25 = uVar7;
      goto joined_r0x00657530;
    }
    uVar17 = 0;
    if (uVar16 != 0) {
      uVar17 = uVar7 / uVar16;
    }
    unaff_x25 = uVar7 - uVar17 * uVar16;
    lVar13 = *param_1;
    plVar9 = *(long **)(lVar13 + unaff_x25 * 8);
    if (plVar9 != (long *)0x0) goto LAB_006573e8;
LAB_0065754c:
    *local_80 = *plVar8;
    *plVar8 = (long)local_80;
    *(long **)(lVar13 + unaff_x25 * 8) = plVar8;
    if (*local_80 != 0) {
      uVar7 = *(ulong *)(*local_80 + 8);
      if ((uVar16 & uVar16 - 1) == 0) {
        *(long **)(lVar13 + (uVar7 & uVar16 - 1) * 8) = local_80;
      }
      else {
        if (uVar16 <= uVar7) {
          uVar17 = 0;
          if (uVar16 != 0) {
            uVar17 = uVar7 / uVar16;
          }
          uVar7 = uVar7 - uVar17 * uVar16;
        }
        *(long **)(lVar13 + uVar7 * 8) = local_80;
      }
    }
  }
  else {
    lVar13 = *param_1;
    plVar9 = *(long **)(lVar13 + unaff_x25 * 8);
joined_r0x00657530:
    if (plVar9 == (long *)0x0) goto LAB_0065754c;
LAB_006573e8:
    *local_80 = *plVar9;
    *plVar9 = (long)local_80;
  }
  uVar11 = 1;
  param_1[3] = param_1[3] + 1;
  plVar8 = local_80;
LAB_00657404:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar8,uVar11);
  }
  return;
LAB_00657358:
  uVar11 = 0;
  goto LAB_00657404;
}

