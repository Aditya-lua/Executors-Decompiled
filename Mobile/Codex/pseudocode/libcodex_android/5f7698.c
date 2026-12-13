// function: FUN_005f7698
// address: 0x5f7698
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f7698(long *param_1,byte *param_2,byte *param_3,long *param_4)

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
  ulong unaff_x26;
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
                    /* try { // try from 005f76ec to 005f76f3 has its CatchHandler @ 005f7b24 */
  uVar7 = FUN_0033bb18(&local_80,pbVar3,uVar16);
  uVar16 = param_1[1];
  if (uVar16 != 0) {
    uVar17 = uVar16 - 1;
    if ((uVar16 & uVar17) == 0) {
      unaff_x26 = uVar17 & uVar7;
      puVar12 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    }
    else {
      unaff_x26 = uVar7;
      if (uVar16 <= uVar7) {
        uVar10 = 0;
        if (uVar16 != 0) {
          uVar10 = uVar7 / uVar16;
        }
        unaff_x26 = uVar7 - uVar10 * uVar16;
      }
      puVar12 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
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
                if (bVar4 >> 1 == 0) goto LAB_005f789c;
                pbVar14 = (byte *)((long)plVar8 + 0x11);
                pbVar15 = pbVar3;
                while( true ) {
                  if (*pbVar14 != *pbVar15) break;
                  uVar10 = uVar10 - 1;
                  pbVar14 = pbVar14 + 1;
                  pbVar15 = pbVar15 + 1;
                  if (uVar10 == 0) goto LAB_005f789c;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar8[4],pbVar3,plVar8[3]);
                if (iVar6 == 0) goto LAB_005f789c;
              }
            }
          }
          else if ((plVar8[1] & uVar17) != unaff_x26) break;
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
                if (bVar4 >> 1 == 0) goto LAB_005f789c;
                pbVar14 = (byte *)((long)plVar8 + 0x11);
                pbVar15 = pbVar3;
                while( true ) {
                  if (*pbVar14 != *pbVar15) break;
                  uVar17 = uVar17 - 1;
                  pbVar14 = pbVar14 + 1;
                  pbVar15 = pbVar15 + 1;
                  if (uVar17 == 0) goto LAB_005f789c;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar8[4],pbVar3,plVar8[3]);
                if (iVar6 == 0) goto LAB_005f789c;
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
            if (uVar17 != unaff_x26) break;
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
                    /* try { // try from 005f78e0 to 005f78e7 has its CatchHandler @ 005f7af8 */
    FUN_0024a7cc(plVar9 + 2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  lVar13 = param_1[3];
  fVar19 = *(float *)(param_1 + 4);
  plVar9[5] = *param_4;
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
                    /* try { // try from 005f79c4 to 005f7a3b has its CatchHandler @ 005f7afc */
      uVar17 = FUN_00819c08(uVar17);
    }
    uVar16 = param_1[1];
    if (uVar16 < uVar17) {
LAB_005f79dc:
      FUN_005eadb4(param_1,uVar17);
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
      if (uVar17 < uVar16) goto LAB_005f79dc;
    }
    uVar16 = param_1[1];
    if ((uVar16 & uVar16 - 1) == 0) {
      unaff_x26 = uVar16 - 1 & uVar7;
      lVar13 = *param_1;
      plVar9 = *(long **)(lVar13 + unaff_x26 * 8);
      goto joined_r0x005f7a74;
    }
    if (uVar7 < uVar16) {
      lVar13 = *param_1;
      plVar9 = *(long **)(lVar13 + uVar7 * 8);
      unaff_x26 = uVar7;
      goto joined_r0x005f7a74;
    }
    uVar17 = 0;
    if (uVar16 != 0) {
      uVar17 = uVar7 / uVar16;
    }
    unaff_x26 = uVar7 - uVar17 * uVar16;
    lVar13 = *param_1;
    plVar9 = *(long **)(lVar13 + unaff_x26 * 8);
    if (plVar9 != (long *)0x0) goto LAB_005f792c;
LAB_005f7a90:
    *local_80 = *plVar8;
    *plVar8 = (long)local_80;
    *(long **)(lVar13 + unaff_x26 * 8) = plVar8;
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
    plVar9 = *(long **)(lVar13 + unaff_x26 * 8);
joined_r0x005f7a74:
    if (plVar9 == (long *)0x0) goto LAB_005f7a90;
LAB_005f792c:
    *local_80 = *plVar9;
    *plVar9 = (long)local_80;
  }
  uVar11 = 1;
  param_1[3] = param_1[3] + 1;
  plVar8 = local_80;
LAB_005f7948:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar8,uVar11);
  }
  return;
LAB_005f789c:
  uVar11 = 0;
  goto LAB_005f7948;
}

