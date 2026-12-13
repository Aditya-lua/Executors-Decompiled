// function: FUN_00657644
// address: 0x657644
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00657644(undefined8 *param_1,ulong param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  void *pvVar8;
  long *extraout_x0;
  long *plVar9;
  void *__ptr;
  long *plVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong uVar13;
  byte *pbVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 uStack_89;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  
  if (param_2 == 0) {
    pvVar8 = (void *)*param_1;
    *param_1 = 0;
    plVar10 = (long *)0x0;
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
      plVar10 = extraout_x0;
    }
    param_1[1] = 0;
    return plVar10;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar8 = (void *)FUN_00860984(param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar8;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar8 = (void *)*param_1;
    }
    param_1[1] = param_2;
    plVar9 = memset(pvVar8,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar10 = (long *)*param_1;
    if (plVar10 != (long *)0x0) {
      uVar13 = param_2 - 1;
      uVar11 = plVar10[1];
      if ((param_2 & uVar13) == 0) {
        *(undefined8 **)((long)pvVar8 + (uVar11 & uVar13) * 8) = param_1;
        uVar11 = uVar11 & uVar13;
        while (plVar15 = (long *)*plVar10, plVar15 != (long *)0x0) {
          uVar16 = plVar15[1] & uVar13;
          if (uVar16 == uVar11) {
            plVar10 = plVar15;
          }
          else if (*(long *)((long)pvVar8 + uVar16 * 8) == 0) {
            *(long **)((long)pvVar8 + uVar16 * 8) = plVar10;
            plVar10 = plVar15;
            uVar11 = uVar16;
          }
          else {
            *plVar10 = *plVar15;
            *plVar15 = **(long **)((long)pvVar8 + uVar16 * 8);
            **(undefined8 **)((long)pvVar8 + uVar16 * 8) = plVar15;
          }
        }
      }
      else {
        if (param_2 <= uVar11) {
          uVar13 = 0;
          if (param_2 != 0) {
            uVar13 = uVar11 / param_2;
          }
          uVar11 = uVar11 - uVar13 * param_2;
        }
        *(undefined8 **)((long)pvVar8 + uVar11 * 8) = param_1;
        for (plVar15 = (long *)*plVar10; plVar15 != (long *)0x0; plVar15 = (long *)*plVar15) {
          uVar13 = plVar15[1];
          if (param_2 <= uVar13) {
            uVar16 = 0;
            if (param_2 != 0) {
              uVar16 = uVar13 / param_2;
            }
            uVar13 = uVar13 - uVar16 * param_2;
          }
          if (uVar13 != uVar11) {
            if (*(long *)((long)pvVar8 + uVar13 * 8) == 0) {
              *(long **)((long)pvVar8 + uVar13 * 8) = plVar10;
              uVar11 = uVar13;
            }
            else {
              *plVar10 = *plVar15;
              *plVar15 = **(undefined8 **)((long)pvVar8 + uVar13 * 8);
              **(long **)((long)pvVar8 + uVar13 * 8) = (long)plVar15;
              plVar15 = plVar10;
            }
          }
          plVar10 = plVar15;
        }
      }
    }
    return plVar9;
  }
  auVar18 = FUN_00266a44();
  pbVar12 = auVar18._8_8_;
  plVar10 = auVar18._0_8_;
  pcStack_78 = FUN_006577ec;
  lVar6 = tpidr_el0;
  lStack_88 = *(long *)(lVar6 + 0x28);
  uVar11 = *(ulong *)(pbVar12 + 8);
  pbVar3 = *(byte **)(pbVar12 + 0x10);
  if ((*pbVar12 & 1) == 0) {
    pbVar3 = pbVar12 + 1;
    uVar11 = (ulong)(*pbVar12 >> 1);
  }
  puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
  uVar11 = FUN_0033bb18(&uStack_89,pbVar3,uVar11);
  uVar13 = plVar10[1];
  if (uVar13 != 0) {
    uVar16 = uVar13 - 1;
    if ((uVar13 & uVar16) == 0) {
      uVar17 = uVar16 & uVar11;
      plVar10 = *(long **)(*plVar10 + uVar17 * 8);
    }
    else {
      uVar17 = uVar11;
      if (uVar13 <= uVar11) {
        uVar17 = 0;
        if (uVar13 != 0) {
          uVar17 = uVar11 / uVar13;
        }
        uVar17 = uVar11 - uVar17 * uVar13;
      }
      plVar10 = *(long **)(*plVar10 + uVar17 * 8);
    }
    if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
      sVar1 = (ulong)(*pbVar12 >> 1);
      pbVar3 = pbVar12 + 1;
      if ((*pbVar12 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar12 + 8);
        pbVar3 = *(byte **)(pbVar12 + 0x10);
      }
      plVar9 = plVar10;
      if ((uVar13 & uVar16) == 0) {
        do {
          if (uVar11 == plVar10[1]) {
            bVar4 = *(byte *)(plVar10 + 2);
            uVar13 = (ulong)(bVar4 >> 1);
            sVar2 = uVar13;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              plVar9 = plVar10;
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) break;
                pbVar12 = (byte *)((long)plVar10 + 0x11);
                pbVar14 = pbVar3;
                while( true ) {
                  if (*pbVar12 != *pbVar14) break;
                  uVar13 = uVar13 - 1;
                  pbVar12 = pbVar12 + 1;
                  pbVar14 = pbVar14 + 1;
                  if (uVar13 == 0) goto LAB_006579e8;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar7 == 0) break;
              }
            }
          }
          else if ((plVar10[1] & uVar16) != uVar17) goto LAB_006579e4;
          plVar10 = (long *)*plVar10;
          plVar9 = (long *)0x0;
        } while (plVar10 != (long *)0x0);
        goto LAB_006579e8;
      }
      do {
        uVar16 = plVar9[1];
        if (uVar11 == uVar16) {
          bVar4 = *(byte *)(plVar9 + 2);
          uVar16 = (ulong)(bVar4 >> 1);
          sVar2 = uVar16;
          if ((bVar4 & 1) != 0) {
            sVar2 = plVar9[3];
          }
          if (sVar2 == sVar1) {
            if ((bVar4 & 1) == 0) {
              if (bVar4 >> 1 == 0) goto LAB_006579e8;
              pbVar12 = (byte *)((long)plVar9 + 0x11);
              pbVar14 = pbVar3;
              while( true ) {
                if (*pbVar12 != *pbVar14) break;
                uVar16 = uVar16 - 1;
                pbVar12 = pbVar12 + 1;
                pbVar14 = pbVar14 + 1;
                if (uVar16 == 0) goto LAB_006579e8;
              }
            }
            else {
              iVar7 = memcmp((void *)plVar9[4],pbVar3,plVar9[3]);
              if (iVar7 == 0) goto LAB_006579e8;
            }
          }
        }
        else {
          if (uVar13 <= uVar16) {
            uVar5 = 0;
            if (uVar13 != 0) {
              uVar5 = uVar16 / uVar13;
            }
            uVar16 = uVar16 - uVar5 * uVar13;
          }
          if (uVar16 != uVar17) break;
        }
        plVar9 = (long *)*plVar9;
      } while (plVar9 != (long *)0x0);
    }
  }
LAB_006579e4:
  plVar9 = (long *)0x0;
LAB_006579e8:
  if (*(long *)(lVar6 + 0x28) != lStack_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar9;
}

