// function: FUN_003f5d98
// address: 0x3f5d98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f5d98(long *param_1,byte *param_2,undefined8 param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  ulong unaff_x25;
  ulong uVar15;
  long *local_80 [3];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar14 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar14 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 003f5de8 to 003f5def has its CatchHandler @ 003f61e4 */
  uVar7 = FUN_0033bb18(local_80,pbVar3,uVar14);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar15 = uVar14 - 1;
    if ((uVar14 & uVar15) == 0) {
      unaff_x25 = uVar15 & uVar7;
      plVar10 = *(long **)(*param_1 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar7;
      if (uVar14 <= uVar7) {
        uVar8 = 0;
        if (uVar14 != 0) {
          uVar8 = uVar7 / uVar14;
        }
        unaff_x25 = uVar7 - uVar8 * uVar14;
      }
      plVar10 = *(long **)(*param_1 + unaff_x25 * 8);
    }
    if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      if ((uVar14 & uVar15) == 0) {
        do {
          if (plVar10[1] == uVar7) {
            bVar4 = *(byte *)(plVar10 + 2);
            uVar8 = (ulong)(bVar4 >> 1);
            sVar2 = uVar8;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) goto LAB_003f5f94;
                pbVar12 = (byte *)((long)plVar10 + 0x11);
                pbVar13 = pbVar3;
                while( true ) {
                  if (*pbVar12 != *pbVar13) break;
                  uVar8 = uVar8 - 1;
                  pbVar12 = pbVar12 + 1;
                  pbVar13 = pbVar13 + 1;
                  if (uVar8 == 0) goto LAB_003f5f94;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar6 == 0) goto LAB_003f5f94;
              }
            }
          }
          else if ((plVar10[1] & uVar15) != unaff_x25) break;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar15 = plVar10[1];
          if (uVar15 == uVar7) {
            bVar4 = *(byte *)(plVar10 + 2);
            uVar15 = (ulong)(bVar4 >> 1);
            sVar2 = uVar15;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) goto LAB_003f5f94;
                pbVar12 = (byte *)((long)plVar10 + 0x11);
                pbVar13 = pbVar3;
                while( true ) {
                  if (*pbVar12 != *pbVar13) break;
                  uVar15 = uVar15 - 1;
                  pbVar12 = pbVar12 + 1;
                  pbVar13 = pbVar13 + 1;
                  if (uVar15 == 0) goto LAB_003f5f94;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar6 == 0) goto LAB_003f5f94;
              }
            }
          }
          else {
            if (uVar14 <= uVar15) {
              uVar8 = 0;
              if (uVar14 != 0) {
                uVar8 = uVar15 / uVar14;
              }
              uVar15 = uVar15 - uVar8 * uVar14;
            }
            if (uVar15 != unaff_x25) break;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
  FUN_003f61e8(local_80,param_1,uVar7,param_3);
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    if (uVar14 < 3) {
      uVar15 = 1;
    }
    else {
      uVar15 = (ulong)((uVar14 & uVar14 - 1) != 0);
    }
    uVar15 = uVar15 | uVar14 << 1;
    uVar14 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar15 <= uVar14) {
      uVar15 = uVar14;
    }
    if (uVar15 - 1 == 0) {
      uVar15 = 2;
    }
    else if ((uVar15 & uVar15 - 1) != 0) {
                    /* try { // try from 003f607c to 003f60f3 has its CatchHandler @ 003f61ac */
      uVar15 = FUN_00819c08(uVar15);
    }
    uVar14 = param_1[1];
    if (uVar14 < uVar15) {
LAB_003f6094:
      FUN_003f62e8(param_1,uVar15);
    }
    else if (uVar15 < uVar14) {
      uVar8 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar14 < 3) || ((uVar14 & uVar14 - 1) != 0)) {
        uVar8 = FUN_00819c08();
      }
      else if (1 < uVar8) {
        uVar8 = 1L << (-LZCOUNT(uVar8 - 1) & 0x3fU);
      }
      if (uVar15 <= uVar8) {
        uVar15 = uVar8;
      }
      if (uVar15 < uVar14) goto LAB_003f6094;
    }
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x25 = uVar14 - 1 & uVar7;
      lVar11 = *param_1;
      plVar10 = *(long **)(lVar11 + unaff_x25 * 8);
      goto joined_r0x003f6128;
    }
    if (uVar7 < uVar14) {
      lVar11 = *param_1;
      plVar10 = *(long **)(lVar11 + uVar7 * 8);
      unaff_x25 = uVar7;
      goto joined_r0x003f6128;
    }
    uVar15 = 0;
    if (uVar14 != 0) {
      uVar15 = uVar7 / uVar14;
    }
    unaff_x25 = uVar7 - uVar15 * uVar14;
    lVar11 = *param_1;
    plVar10 = *(long **)(lVar11 + unaff_x25 * 8);
    if (plVar10 != (long *)0x0) goto LAB_003f5fe0;
LAB_003f6140:
    plVar10 = param_1 + 2;
    *local_80[0] = *plVar10;
    *plVar10 = (long)local_80[0];
    *(long **)(lVar11 + unaff_x25 * 8) = plVar10;
    plVar10 = local_80[0];
    if (*local_80[0] != 0) {
      uVar7 = *(ulong *)(*local_80[0] + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        *(long **)(lVar11 + (uVar7 & uVar14 - 1) * 8) = local_80[0];
      }
      else {
        if (uVar14 <= uVar7) {
          uVar15 = 0;
          if (uVar14 != 0) {
            uVar15 = uVar7 / uVar14;
          }
          uVar7 = uVar7 - uVar15 * uVar14;
        }
        *(long **)(lVar11 + uVar7 * 8) = local_80[0];
      }
    }
  }
  else {
    lVar11 = *param_1;
    plVar10 = *(long **)(lVar11 + unaff_x25 * 8);
joined_r0x003f6128:
    if (plVar10 == (long *)0x0) goto LAB_003f6140;
LAB_003f5fe0:
    *local_80[0] = *plVar10;
    *plVar10 = (long)local_80[0];
    plVar10 = local_80[0];
  }
  uVar9 = 1;
  param_1[3] = param_1[3] + 1;
LAB_003f6000:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar10,uVar9);
  }
  return;
LAB_003f5f94:
  uVar9 = 0;
  goto LAB_003f6000;
}

