// function: FUN_003f4b04
// address: 0x3f4b04
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f4b04(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  byte *pbVar12;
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
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar16 = *(ulong *)(param_2 + 8);
  pbVar12 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar12 = param_2 + 1;
    uVar16 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 003f4b54 to 003f4b5b has its CatchHandler @ 003f4f98 */
  uVar6 = FUN_0033bb18(&local_80,pbVar12,uVar16);
  uVar16 = param_1[1];
  if (uVar16 != 0) {
    uVar17 = uVar16 - 1;
    if ((uVar16 & uVar17) == 0) {
      unaff_x25 = uVar17 & uVar6;
      puVar11 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar6;
      if (uVar16 <= uVar6) {
        uVar9 = 0;
        if (uVar16 != 0) {
          uVar9 = uVar6 / uVar16;
        }
        unaff_x25 = uVar6 - uVar9 * uVar16;
      }
      puVar11 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    }
    if ((puVar11 != (undefined8 *)0x0) && (plVar7 = (long *)*puVar11, plVar7 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar12 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar12 = *(byte **)(param_2 + 0x10);
      }
      if ((uVar16 & uVar17) == 0) {
        do {
          if (plVar7[1] == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            uVar9 = (ulong)(bVar3 >> 1);
            sVar2 = uVar9;
            if ((bVar3 & 1) != 0) {
              sVar2 = plVar7[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar3 & 1) == 0) {
                if (bVar3 >> 1 == 0) goto LAB_003f4d00;
                pbVar14 = (byte *)((long)plVar7 + 0x11);
                pbVar15 = pbVar12;
                while( true ) {
                  if (*pbVar14 != *pbVar15) break;
                  uVar9 = uVar9 - 1;
                  pbVar14 = pbVar14 + 1;
                  pbVar15 = pbVar15 + 1;
                  if (uVar9 == 0) goto LAB_003f4d00;
                }
              }
              else {
                iVar5 = memcmp((void *)plVar7[4],pbVar12,plVar7[3]);
                if (iVar5 == 0) goto LAB_003f4d00;
              }
            }
          }
          else if ((plVar7[1] & uVar17) != unaff_x25) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar17 = plVar7[1];
          if (uVar17 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            uVar17 = (ulong)(bVar3 >> 1);
            sVar2 = uVar17;
            if ((bVar3 & 1) != 0) {
              sVar2 = plVar7[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar3 & 1) == 0) {
                if (bVar3 >> 1 == 0) goto LAB_003f4d00;
                pbVar14 = (byte *)((long)plVar7 + 0x11);
                pbVar15 = pbVar12;
                while( true ) {
                  if (*pbVar14 != *pbVar15) break;
                  uVar17 = uVar17 - 1;
                  pbVar14 = pbVar14 + 1;
                  pbVar15 = pbVar15 + 1;
                  if (uVar17 == 0) goto LAB_003f4d00;
                }
              }
              else {
                iVar5 = memcmp((void *)plVar7[4],pbVar12,plVar7[3]);
                if (iVar5 == 0) goto LAB_003f4d00;
              }
            }
          }
          else {
            if (uVar16 <= uVar17) {
              uVar9 = 0;
              if (uVar16 != 0) {
                uVar9 = uVar17 / uVar16;
              }
              uVar17 = uVar17 - uVar9 * uVar16;
            }
            if (uVar17 != unaff_x25) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = param_1 + 2;
  plVar8 = (long *)FUN_00860984(0x50);
  pbVar12 = (byte *)*param_4;
  local_70 = 0;
  *plVar8 = 0;
  plVar8[1] = uVar6;
  local_80 = plVar8;
  plStack_78 = plVar7;
  if ((*pbVar12 & 1) == 0) {
    lVar18 = *(long *)(pbVar12 + 8);
    lVar13 = *(long *)pbVar12;
    plVar8[4] = *(long *)(pbVar12 + 0x10);
    plVar8[3] = lVar18;
    plVar8[2] = lVar13;
  }
  else {
                    /* try { // try from 003f4d48 to 003f4d4f has its CatchHandler @ 003f4f6c */
    FUN_0024a7cc(plVar8 + 2,*(undefined8 *)(pbVar12 + 0x10),*(undefined8 *)(pbVar12 + 8));
  }
  lVar13 = param_1[3];
  plVar8[8] = 0;
  plVar8[7] = 0;
  plVar8[6] = 0;
  plVar8[5] = 0;
  fVar19 = *(float *)(param_1 + 4);
  *(undefined4 *)(plVar8 + 9) = 0x3f800000;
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
                    /* try { // try from 003f4e38 to 003f4eaf has its CatchHandler @ 003f4f70 */
      uVar17 = FUN_00819c08(uVar17);
    }
    uVar16 = param_1[1];
    if (uVar16 < uVar17) {
LAB_003f4e50:
      FUN_003f4fe8(param_1,uVar17);
    }
    else if (uVar17 < uVar16) {
      uVar9 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar16 < 3) || ((uVar16 & uVar16 - 1) != 0)) {
        uVar9 = FUN_00819c08();
      }
      else if (1 < uVar9) {
        uVar9 = 1L << (-LZCOUNT(uVar9 - 1) & 0x3fU);
      }
      if (uVar17 <= uVar9) {
        uVar17 = uVar9;
      }
      if (uVar17 < uVar16) goto LAB_003f4e50;
    }
    uVar16 = param_1[1];
    if ((uVar16 & uVar16 - 1) == 0) {
      unaff_x25 = uVar16 - 1 & uVar6;
      lVar13 = *param_1;
      plVar8 = *(long **)(lVar13 + unaff_x25 * 8);
      goto joined_r0x003f4ee8;
    }
    if (uVar6 < uVar16) {
      lVar13 = *param_1;
      plVar8 = *(long **)(lVar13 + uVar6 * 8);
      unaff_x25 = uVar6;
      goto joined_r0x003f4ee8;
    }
    uVar17 = 0;
    if (uVar16 != 0) {
      uVar17 = uVar6 / uVar16;
    }
    unaff_x25 = uVar6 - uVar17 * uVar16;
    lVar13 = *param_1;
    plVar8 = *(long **)(lVar13 + unaff_x25 * 8);
    if (plVar8 != (long *)0x0) goto LAB_003f4da0;
LAB_003f4f04:
    *local_80 = *plVar7;
    *plVar7 = (long)local_80;
    *(long **)(lVar13 + unaff_x25 * 8) = plVar7;
    if (*local_80 != 0) {
      uVar6 = *(ulong *)(*local_80 + 8);
      if ((uVar16 & uVar16 - 1) == 0) {
        *(long **)(lVar13 + (uVar6 & uVar16 - 1) * 8) = local_80;
      }
      else {
        if (uVar16 <= uVar6) {
          uVar17 = 0;
          if (uVar16 != 0) {
            uVar17 = uVar6 / uVar16;
          }
          uVar6 = uVar6 - uVar17 * uVar16;
        }
        *(long **)(lVar13 + uVar6 * 8) = local_80;
      }
    }
  }
  else {
    lVar13 = *param_1;
    plVar8 = *(long **)(lVar13 + unaff_x25 * 8);
joined_r0x003f4ee8:
    if (plVar8 == (long *)0x0) goto LAB_003f4f04;
LAB_003f4da0:
    *local_80 = *plVar8;
    *plVar8 = (long)local_80;
  }
  uVar10 = 1;
  param_1[3] = param_1[3] + 1;
  plVar7 = local_80;
LAB_003f4dbc:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar7,uVar10);
  }
  return;
LAB_003f4d00:
  uVar10 = 0;
  goto LAB_003f4dbc;
}

