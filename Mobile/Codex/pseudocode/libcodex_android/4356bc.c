// function: FUN_004356bc
// address: 0x4356bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


double * FUN_004356bc(long param_1,long *param_2,long *param_3,double *param_4,long *param_5)

{
  ushort uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined8 *puVar6;
  double *pdVar7;
  long *plVar8;
  double *pdVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  undefined4 *puVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  int iVar26;
  double dVar27;
  undefined8 uVar28;
  double dVar29;
  undefined1 auVar30 [16];
  
  iVar12 = *(int *)((long)param_2 + 0xc);
  iVar26 = 100;
  pdVar9 = param_4;
  do {
    if (iVar12 == 6) {
      lVar24 = *param_2;
      pdVar7 = (double *)FUN_004243b0(lVar24,param_3);
      if (pdVar7 != DAT_008822d0) {
        *(int *)(param_1 + 0x1c) = (int)((ulong)((long)pdVar7 - *(long *)(lVar24 + 0x18)) >> 5);
      }
      if (*(int *)((long)pdVar7 + 0xc) != 0) {
        dVar29 = pdVar7[1];
        dVar27 = *pdVar7;
        goto LAB_004357fc;
      }
      pdVar7 = *(double **)(lVar24 + 0x10);
      if ((pdVar7 == (double *)0x0) || (((ulong)*pdVar7 & 0x1000000000000) != 0)) {
LAB_004358a0:
        *(undefined4 *)((long)param_4 + 0xc) = 0;
        return pdVar7;
      }
      if ((*(byte *)((long)pdVar7 + 4) >> 1 & 1) == 0) {
        plVar8 = (long *)FUN_00426470(pdVar7,0,*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x398));
        if (plVar8 == (long *)0x0) {
          pdVar7 = (double *)0x0;
          goto LAB_004358a0;
        }
        goto LAB_004357a0;
      }
      plVar8 = (long *)((long)pdVar7[4] + -0x10);
      iVar12 = *(int *)((long)pdVar7[4] + -4);
    }
    else {
      if (DAT_00882a80 != '\0') {
        if (iVar12 == 0xc) {
          lVar24 = *param_2;
          pdVar7 = (double *)FUN_004243b0(*(undefined8 *)(*(long *)(lVar24 + 0x10) + 0x38),param_3);
          if (*(int *)((long)pdVar7 + 0xc) != 0) {
            uVar13 = (uint)*pdVar7;
            uVar4 = *(uint *)(*(long *)(lVar24 + 0x10) + 0x58);
            plVar8 = (long *)(lVar24 + 0x20);
            if (uVar4 <= uVar13) {
              plVar8 = (long *)(*(long *)(lVar24 + 0x10) + 0x28);
            }
            uVar3 = 0;
            if (uVar4 <= uVar13) {
              uVar3 = uVar4;
            }
            pdVar9 = (double *)(*plVar8 + (ulong)(uVar13 - uVar3) * 0x10);
            dVar29 = pdVar9[1];
            dVar27 = *pdVar9;
LAB_004357fc:
            param_4[1] = dVar29;
            *param_4 = dVar27;
            return pdVar7;
          }
          goto LAB_004358dc;
        }
        if (iVar12 == 0xb) {
          lVar24 = *param_2;
          pdVar7 = (double *)FUN_004243b0(*(undefined8 *)(lVar24 + 0x38),param_3);
          if ((*(int *)((long)pdVar7 + 0xc) != 0) &&
             (*(uint *)(lVar24 + 0x58) <= (uint)(int)*pdVar7)) {
            pdVar9 = (double *)
                     (*(long *)(lVar24 + 0x28) +
                     (ulong)((int)*pdVar7 - *(uint *)(lVar24 + 0x58)) * 0x10);
            dVar29 = pdVar9[1];
            dVar27 = *pdVar9;
            goto LAB_004357fc;
          }
          goto LAB_004358dc;
        }
      }
      plVar8 = (long *)FUN_004264c4(param_1,param_2,0);
      if (*(int *)((long)plVar8 + 0xc) == 0) {
        FUN_0041b4f8(param_1,param_2,param_3);
        plVar8 = param_2;
        break;
      }
LAB_004357a0:
      iVar12 = *(int *)((long)plVar8 + 0xc);
    }
    if (iVar12 == 7) {
      pdVar9 = (double *)FUN_004358ec(param_1,param_4,plVar8,param_2,param_3);
      return pdVar9;
    }
    iVar26 = iVar26 + -1;
    param_2 = plVar8;
  } while (iVar26 != 0);
  FUN_0041b234(param_1,"\'__index\' chain too long; possible loop");
  param_2 = plVar8;
LAB_004358dc:
  auVar30 = FUN_0041b574(param_1,param_2);
  lVar24 = auVar30._0_8_;
  lVar11 = *param_3;
  plVar8 = *(long **)(lVar24 + 0x60);
  lVar23 = *(long *)(lVar24 + 0x50);
  plVar8[1] = param_3[1];
  *plVar8 = lVar11;
  dVar27 = *pdVar9;
  plVar8[3] = (long)pdVar9[1];
  plVar8[2] = (long)dVar27;
  lVar11 = *param_5;
  plVar8[5] = param_5[1];
  plVar8[4] = lVar11;
  if ((((*(char *)(lVar24 + 5) == '\0') ||
       (plVar14 = *(long **)(*(long *)(lVar24 + 0x38) + 8), *(int *)((long)plVar14 + 0xc) != 7)) ||
      (*(char *)(*plVar14 + 3) != '\0')) ||
     ((*(int *)((long)plVar8 + 0xc) != 7 || (*(char *)(*plVar8 + 3) != '\0')))) {
    lVar11 = *(long *)(lVar24 + 0x60);
    if (*(long *)(lVar24 + 0x40) - lVar11 < 0x31) {
      FUN_0041bc00(lVar24,3);
      lVar11 = *(long *)(lVar24 + 0x60);
    }
    *(long *)(lVar24 + 0x60) = lVar11 + 0x30;
    FUN_0041c274(lVar24,lVar11,1);
    lVar15 = *(long *)(lVar24 + 0x50);
    lVar11 = *(long *)(lVar24 + 0x60);
    goto LAB_004359b0;
  }
  uVar1 = *(short *)(lVar24 + 0x18) + 1;
  *(long *)(lVar24 + 0x60) = *(long *)(lVar24 + 0x60) + 0x30;
  lVar11 = *plVar8;
  *(ushort *)(lVar24 + 0x18) = uVar1;
  if (199 < uVar1) {
    FUN_0041bcf4(lVar24);
  }
  lVar25 = *(long *)(lVar24 + 0x50);
  if (*(char *)(lVar11 + 3) == '\0') {
    lVar15 = *(long *)(lVar11 + 0x18);
    if ((DAT_00882aa0 != '\0') && (lVar16 = *(long *)(lVar15 + 0xd0), *(long *)(lVar15 + 0xd0) != 0)
       ) {
      do {
        lVar15 = lVar16;
        *(long *)(lVar11 + 0x18) = lVar15;
        lVar16 = *(long *)(lVar15 + 0xd0);
      } while (*(long *)(lVar15 + 0xd0) != 0);
      *(undefined1 *)(lVar11 + 5) = *(undefined1 *)(lVar15 + 7);
    }
  }
  else {
    lVar15 = 0;
  }
  plVar14 = plVar8 + 2;
  if (DAT_008824f8 != '\0') {
    *(int *)(lVar15 + 0x34) = *(int *)(lVar15 + 0x34) + 1;
  }
  if (*(long *)(lVar24 + 0x38) == *(long *)(lVar24 + 0x68)) {
    plVar10 = (long *)FUN_0041bc1c(lVar24);
  }
  else {
    plVar10 = (long *)(*(long *)(lVar24 + 0x38) + 0x30);
    *(long **)(lVar24 + 0x38) = plVar10;
  }
  lVar16 = *(long *)(lVar24 + 0x60);
  bVar5 = *(byte *)(lVar11 + 5);
  lVar18 = *(long *)(lVar15 + 0x78);
  *plVar10 = lVar15;
  plVar10[1] = (long)plVar8;
  plVar10[3] = (long)plVar14;
  plVar10[4] = lVar18;
  lVar18 = *(long *)(lVar24 + 0x40);
  plVar19 = *(long **)(lVar24 + 0x60);
  plVar10[2] = lVar16 + (ulong)bVar5 * 0x10;
  bVar5 = *(byte *)(lVar11 + 5);
  plVar10[5] = 0x100000001;
  *(long **)(lVar24 + 0x58) = plVar14;
  if (lVar18 - (long)plVar19 <= (long)((ulong)bVar5 * 0x10)) {
    iVar26 = *(int *)(lVar24 + 0x28);
    iVar12 = iVar26 + (uint)bVar5;
    if ((int)(uint)bVar5 <= iVar26) {
      iVar12 = iVar26 << 1;
    }
    FUN_0041b9f8(lVar24,iVar12,1);
    plVar14 = *(long **)(lVar24 + 0x58);
    plVar19 = *(long **)(lVar24 + 0x60);
  }
  plVar14 = plVar14 + (ulong)*(byte *)(lVar15 + 5) * 2;
  if (plVar19 < plVar14) {
    plVar17 = plVar14;
    if (plVar14 <= plVar19 + 2) {
      plVar17 = plVar19 + 2;
    }
    if ((long)plVar17 + ~(ulong)plVar19 < 0x10) {
      plVar17 = plVar19;
    }
    else {
      uVar2 = ((long)plVar17 + ~(ulong)plVar19 >> 4) + 1;
      uVar21 = uVar2 & 0x1ffffffffffffffe;
      plVar17 = plVar19 + uVar21 * 2;
      puVar20 = (undefined4 *)((long)plVar19 + 0x1c);
      uVar22 = uVar21;
      do {
        uVar22 = uVar22 - 2;
        puVar20[-4] = 0;
        *puVar20 = 0;
        puVar20 = puVar20 + 8;
      } while (uVar22 != 0);
      plVar19 = plVar17;
      if (uVar2 == uVar21) goto LAB_00435b8c;
    }
    do {
      plVar19 = plVar17 + 2;
      *(undefined4 *)((long)plVar17 + 0xc) = 0;
      plVar17 = plVar19;
    } while (plVar19 < plVar14);
  }
LAB_00435b8c:
  if (*(char *)(lVar15 + 4) == '\0') {
    plVar19 = (long *)plVar10[2];
  }
  lVar11 = *(long *)(lVar15 + 0x28);
  *(long **)(lVar24 + 0x60) = plVar19;
  if ((lVar11 != 0) && (*(long *)(lVar15 + 0x20) != 0)) {
    *(uint *)((long)plVar10 + 0x2c) = *(uint *)((long)plVar10 + 0x2c) | 4;
  }
  FUN_00426af4(lVar24);
  lVar15 = *(long *)(lVar24 + 0x50);
  lVar11 = (long)plVar8 + (lVar15 - lVar25) + 0x10;
  *(short *)(lVar24 + 0x18) = *(short *)(lVar24 + 0x18) + -1;
LAB_004359b0:
  lVar23 = auVar30._8_8_ - lVar23;
  *(long *)(lVar24 + 0x60) = lVar11 + -0x10;
  uVar28 = *(undefined8 *)(lVar11 + -0x10);
  puVar6 = (undefined8 *)(lVar15 + lVar23);
  puVar6[1] = *(undefined8 *)(lVar11 + -8);
  *puVar6 = uVar28;
  return (double *)(lVar15 + lVar23);
}

