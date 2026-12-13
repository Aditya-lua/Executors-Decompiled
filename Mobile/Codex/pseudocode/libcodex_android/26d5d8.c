// function: FUN_0026d5d8
// address: 0x26d5d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0026d5d8(undefined8 param_1,undefined8 param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  ulong *puVar9;
  long *plVar10;
  void *pvVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long *plVar20;
  ulong uVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  ulong unaff_x22;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  ulong local_d0;
  long local_c8;
  long local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 *local_a0;
  ulong uStack_98;
  ulong local_90;
  long *plStack_88;
  ulong local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  
  puVar9 = (ulong *)FUN_0041217c();
  uVar26 = *puVar9;
  plVar10 = (long *)FUN_0041217c(param_1,(ulong)param_3);
  if (*(char *)(uVar26 + 3) == '\0') {
    return;
  }
  lVar27 = *plVar10;
  if (*(char *)(lVar27 + 3) == '\0') {
    return;
  }
  if (*(long *)(lVar27 + 0x18) != 0x26dbc0) {
    return;
  }
  if (*(undefined1 **)(uVar26 + 0x18) == &LAB_0026c0c8) {
    return;
  }
  FUN_0081de60(&DAT_008813d8);
  uVar25 = DAT_00881408;
  uVar16 = ((ulong)(uint)((int)uVar26 << 3) + 8 ^ uVar26 >> 0x20) * -0x622015f714c7d297;
  uVar16 = (uVar26 >> 0x20 ^ uVar16 >> 0x2f ^ uVar16) * -0x622015f714c7d297;
  uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
  local_68 = *(long *)(uVar26 + 0x18);
  if (DAT_00881408 != 0) {
    uVar17 = DAT_00881408 - 1;
    if ((DAT_00881408 & uVar17) == 0) {
      unaff_x22 = uVar17 & uVar16;
    }
    else {
      unaff_x22 = uVar16;
      if (DAT_00881408 <= uVar16) {
        uVar19 = 0;
        if (DAT_00881408 != 0) {
          uVar19 = uVar16 / DAT_00881408;
        }
        unaff_x22 = uVar16 - uVar19 * DAT_00881408;
      }
    }
    puVar18 = *(undefined8 **)((long)DAT_00881400 + unaff_x22 * 8);
    if ((puVar18 != (undefined8 *)0x0) && (plVar10 = (long *)*puVar18, plVar10 != (long *)0x0)) {
      if ((DAT_00881408 & uVar17) == 0) {
        do {
          if (plVar10[1] == uVar16) {
            if (plVar10[2] == uVar26) goto LAB_0026dac8;
          }
          else if ((plVar10[1] & uVar17) != unaff_x22) break;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar17 = plVar10[1];
          if (uVar17 == uVar16) {
            if (plVar10[2] == uVar26) goto LAB_0026dac8;
          }
          else {
            if (DAT_00881408 <= uVar17) {
              uVar19 = 0;
              if (DAT_00881408 != 0) {
                uVar19 = uVar17 / DAT_00881408;
              }
              uVar17 = uVar17 - uVar19 * DAT_00881408;
            }
            if (uVar17 != unaff_x22) break;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
                    /* try { // try from 0026d76c to 0026d773 has its CatchHandler @ 0026dba8 */
  plVar10 = (long *)FUN_00860984(0x28);
  fVar6 = DAT_00881420;
  uVar17 = DAT_00881418;
  *plVar10 = 0;
  plVar10[1] = uVar16;
  plVar10[3] = 0;
  plVar10[4] = 0;
  plVar10[2] = uVar26;
  if ((uVar25 != 0) && ((float)(uVar17 + 1) <= fVar6 * (float)uVar25)) goto LAB_0026da9c;
  if (uVar25 < 3) {
    uVar19 = 1;
  }
  else {
    uVar19 = (ulong)((uVar25 & uVar25 - 1) != 0);
  }
  uVar19 = uVar19 | uVar25 << 1;
  uVar17 = (ulong)((float)(uVar17 + 1) / fVar6);
  if (uVar19 <= uVar17) {
    uVar19 = uVar17;
  }
  if (uVar19 - 1 == 0) {
    uVar19 = 2;
  }
  else if ((uVar19 & uVar19 - 1) != 0) {
                    /* try { // try from 0026d804 to 0026d833 has its CatchHandler @ 0026db84 */
    uVar19 = FUN_00819c08(uVar19);
    uVar25 = DAT_00881408;
  }
  if (uVar25 < uVar19) {
LAB_0026d820:
    if (uVar19 >> 0x3d != 0) {
                    /* try { // try from 0026db80 to 0026db83 has its CatchHandler @ 0026db84 */
      uVar12 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0026d804 with catch @ 0026db84
                       catch() { ... } // from try @ 0026da18 with catch @ 0026db84
                       catch() { ... } // from try @ 0026db80 with catch @ 0026db84 */
      free(plVar10);
      FUN_0081de8c(&DAT_008813d8);
      uVar12 = FUN_0085cbfc(uVar12);
                    /* catch() { ... } // from try @ 0026d76c with catch @ 0026dba8 */
      FUN_0081de8c(&DAT_008813d8);
      lVar13 = FUN_0085cbfc(uVar12);
      uStack_b8 = 0x26dbc0;
      local_a0 = &DAT_00881418;
      lVar4 = tpidr_el0;
      local_c8 = *(long *)(lVar4 + 0x28);
      local_c0 = (long)register0x00000008 + -0x60;
      local_b0 = uVar26;
      uStack_98 = uVar25;
      local_90 = uVar19;
      plStack_88 = plVar10;
      local_80 = (ulong)param_3;
      uStack_78 = uVar12;
      FUN_00299f3c();
      uVar12 = *(undefined8 *)(lVar13 + 0x30);
      lVar27 = *(long *)(lVar13 + 0x38);
      lVar22 = *(long *)(lVar13 + 0x70);
      uVar25 = **(ulong **)(lVar27 + 8);
      uVar7 = FUN_004127cc(lVar13);
      for (uVar26 = *(ulong *)(lVar13 + 0x38); *(ulong *)(lVar13 + 0x70) < uVar26;
          uVar26 = uVar26 - 0x30) {
        puVar9 = *(ulong **)(uVar26 - 0x28);
        if (((puVar9 != (ulong *)0x0) && (*(int *)((long)puVar9 + 0xc) == 7)) && (*puVar9 == uVar25)
           ) goto LAB_0026dcb8;
      }
      local_d0 = uVar25;
      FUN_0081de60(&DAT_008812c0);
                    /* try { // try from 0026dc34 to 0026dc3f has its CatchHandler @ 0026de04 */
      lVar14 = FUN_0029a5f4(&DAT_008812e8,&local_d0);
      if (lVar14 == 0) {
        FUN_0081de8c(&DAT_008812c0);
LAB_0026dd0c:
        FUN_00414514(lVar13,uVar25,0);
        FUN_00414aa8(lVar13,0xffffd8f0);
        iVar8 = FUN_00412de0(lVar13,0xffffffff);
        if (iVar8 != 7) {
          FUN_004127dc(lVar13,0xfffffffe);
          uVar15 = 0;
          *(undefined8 *)(lVar13 + 0x30) = uVar12;
          if (*(long *)(lVar4 + 0x28) == local_c8) {
            return;
          }
          goto LAB_0026de2c;
        }
      }
      else {
        cVar2 = *(char *)(lVar14 + 0x18);
        FUN_0081de8c(&DAT_008812c0);
        if ((0 < (int)uVar7) && (iVar8 = FUN_00412de0(lVar13,1), iVar8 == 8)) {
          if (cVar2 == 'w') {
            if (2 < uVar7) {
LAB_0026ddec:
              iVar8 = FUN_00412de0(lVar13,2);
              if (iVar8 == 5) goto LAB_0026dd0c;
            }
          }
          else {
            if (cVar2 != 'i') goto LAB_0026dd0c;
            if (uVar7 != 1) goto LAB_0026ddec;
          }
        }
LAB_0026dcb8:
        FUN_00414514(lVar13,uVar25 ^ 0x5a5a5a5a,0);
        FUN_00414aa8(lVar13,0xffffd8f0);
        iVar8 = FUN_00412de0(lVar13,0xffffffff);
        if (iVar8 != 7) {
          FUN_004127dc(lVar13,0xfffffffe);
          goto LAB_0026dd0c;
        }
      }
      FUN_00412a1c(lVar13,1);
      *(undefined8 *)(lVar13 + 0x30) = uVar12;
      FUN_004157a4(lVar13,uVar7,0xffffffff);
      if (*(char *)(lVar13 + 3) == '\x01') {
        FUN_0029a528(lVar13,lVar27 - lVar22);
        uVar15 = 0xffffffff;
        if (*(long *)(lVar4 + 0x28) == local_c8) {
          return;
        }
      }
      else {
        uVar15 = FUN_004127cc(lVar13);
        if (*(long *)(lVar4 + 0x28) == local_c8) {
          return;
        }
      }
LAB_0026de2c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar15);
    }
    pvVar11 = (void *)FUN_00860984(uVar19 << 3);
    pvVar5 = DAT_00881400;
    bVar1 = DAT_00881400 != (void *)0x0;
    DAT_00881400 = pvVar11;
    if (bVar1) {
      free(pvVar5);
    }
    pvVar5 = DAT_00881400;
    DAT_00881408 = uVar19;
    memset(DAT_00881400,0,uVar19 << 3);
    plVar20 = DAT_00881410;
    uVar25 = uVar19;
    if (DAT_00881410 != (long *)0x0) {
      uVar21 = uVar19 - 1;
      uVar17 = DAT_00881410[1];
      if ((uVar19 & uVar21) == 0) {
        uVar17 = uVar17 & uVar21;
        *(long ***)((long)pvVar5 + uVar17 * 8) = &DAT_00881410;
        plVar23 = (long *)*plVar20;
        if (plVar23 != (long *)0x0) {
          do {
            uVar19 = plVar23[1] & uVar21;
            if (uVar19 != uVar17) {
              if (*(long *)((long)pvVar5 + uVar19 * 8) == 0) {
                *(long **)((long)pvVar5 + uVar19 * 8) = plVar20;
                uVar17 = uVar19;
              }
              else {
                *plVar20 = *plVar23;
                *plVar23 = **(long **)((long)pvVar5 + uVar19 * 8);
                **(undefined8 **)((long)pvVar5 + uVar19 * 8) = plVar23;
                plVar23 = plVar20;
              }
            }
            plVar24 = (long *)*plVar23;
            plVar20 = plVar23;
            plVar23 = plVar24;
          } while (plVar24 != (long *)0x0);
        }
      }
      else {
        if (uVar19 <= uVar17) {
          uVar21 = 0;
          if (uVar19 != 0) {
            uVar21 = uVar17 / uVar19;
          }
          uVar17 = uVar17 - uVar21 * uVar19;
        }
        *(long ***)((long)pvVar5 + uVar17 * 8) = &DAT_00881410;
        plVar23 = (long *)*plVar20;
        while (plVar24 = plVar23, plVar24 != (long *)0x0) {
          uVar21 = plVar24[1];
          if (uVar19 <= uVar21) {
            uVar3 = 0;
            if (uVar19 != 0) {
              uVar3 = uVar21 / uVar19;
            }
            uVar21 = uVar21 - uVar3 * uVar19;
          }
          if (uVar21 != uVar17) {
            if (*(long *)((long)pvVar5 + uVar21 * 8) == 0) {
              *(long **)((long)pvVar5 + uVar21 * 8) = plVar20;
              uVar17 = uVar21;
            }
            else {
              *plVar20 = *plVar24;
              *plVar24 = **(long **)((long)pvVar5 + uVar21 * 8);
              **(undefined8 **)((long)pvVar5 + uVar21 * 8) = plVar24;
              plVar24 = plVar20;
            }
          }
          plVar20 = plVar24;
          plVar23 = (long *)*plVar24;
        }
      }
    }
  }
  else if (uVar19 < uVar25) {
    uVar17 = (ulong)((float)DAT_00881418 / DAT_00881420);
    if ((uVar25 < 3) || ((uVar25 & uVar25 - 1) != 0)) {
                    /* try { // try from 0026da18 to 0026da1b has its CatchHandler @ 0026db84 */
      uVar17 = FUN_00819c08();
    }
    else if (1 < uVar17) {
      uVar17 = 1L << (-LZCOUNT(uVar17 - 1) & 0x3fU);
    }
    pvVar5 = DAT_00881400;
    if (uVar19 <= uVar17) {
      uVar19 = uVar17;
    }
    if (uVar19 < uVar25) {
      if (uVar19 != 0) goto LAB_0026d820;
      DAT_00881400 = (void *)0x0;
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
      DAT_00881408 = 0;
      uVar25 = 0;
    }
    else {
      uVar25 = DAT_00881408;
    }
  }
  if ((uVar25 & uVar25 - 1) == 0) {
    unaff_x22 = uVar25 - 1 & uVar16;
  }
  else if (uVar16 < uVar25) {
    unaff_x22 = uVar16;
  }
  else {
    uVar17 = 0;
    if (uVar25 != 0) {
      uVar17 = uVar16 / uVar25;
    }
    unaff_x22 = uVar16 - uVar17 * uVar25;
  }
LAB_0026da9c:
  pvVar5 = DAT_00881400;
  plVar20 = *(long **)((long)DAT_00881400 + unaff_x22 * 8);
  if (plVar20 == (long *)0x0) {
    plVar20 = plVar10;
    *plVar10 = (long)DAT_00881410;
    DAT_00881410 = plVar20;
    *(long ***)((long)pvVar5 + unaff_x22 * 8) = &DAT_00881410;
    if (*plVar10 != 0) {
      uVar16 = *(ulong *)(*plVar10 + 8);
      if ((uVar25 & uVar25 - 1) == 0) {
        *(long **)((long)pvVar5 + (uVar16 & uVar25 - 1) * 8) = plVar10;
      }
      else {
        if (uVar25 <= uVar16) {
          uVar17 = 0;
          if (uVar25 != 0) {
            uVar17 = uVar16 / uVar25;
          }
          uVar16 = uVar16 - uVar17 * uVar25;
        }
        *(long **)((long)pvVar5 + uVar16 * 8) = plVar10;
      }
    }
  }
  else {
    *plVar10 = *plVar20;
    *plVar20 = (long)plVar10;
  }
  DAT_00881418 = DAT_00881418 + 1;
LAB_0026dac8:
  plVar10[3] = lVar27;
  plVar10[4] = local_68;
  FUN_0081de8c(&DAT_008813d8);
  FUN_00414514(param_1,uVar26 ^ 0x3c3c3c3c,0);
  FUN_00412c70(param_1,param_3 + ((int)param_3 >> 0x1f));
  FUN_004153c0(param_1,0xffffd8f0);
  *(undefined1 **)(uVar26 + 0x18) = &LAB_0026c0c8;
  return;
}

