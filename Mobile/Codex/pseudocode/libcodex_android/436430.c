// function: FUN_00436430
// address: 0x436430
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00436430(long param_1,double *param_2,double *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  double *pdVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  double dVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined1 auVar17 [16];
  
  fVar10 = *(float *)((long)param_2 + 0xc);
  if (fVar10 == *(float *)((long)param_3 + 0xc)) {
    if (fVar10 == 7.00649e-45) {
      dVar11 = *param_2;
      dVar13 = *param_3;
      if (dVar11 == dVar13) {
        return true;
      }
      iVar6 = (uint)*(byte *)((long)dVar11 + 0x18) - (uint)*(byte *)((long)dVar13 + 0x18);
      if (iVar6 == 0) {
        uVar2 = *(uint *)((long)dVar11 + 0x14);
        uVar3 = *(uint *)((long)dVar13 + 0x14);
        uVar1 = uVar2;
        if (uVar3 <= uVar2) {
          uVar1 = uVar3;
        }
        iVar5 = 1;
        if (uVar3 > uVar2) {
          iVar5 = -1;
        }
        iVar6 = 0;
        if (uVar2 != uVar3) {
          iVar6 = iVar5;
        }
        iVar5 = memcmp((byte *)((long)dVar11 + 0x18),(byte *)((long)dVar13 + 0x18),(ulong)uVar1);
        if (iVar5 != 0) {
          iVar6 = iVar5;
        }
      }
      return iVar6 < 1;
    }
    if (fVar10 == 4.2039e-45) {
      return *param_2 <= *param_3;
    }
    lVar7 = FUN_004264c4(param_1,param_2,0x11);
    if (*(int *)(lVar7 + 0xc) != 0) {
      uVar8 = FUN_004264c4(param_1,param_3,0x11);
      iVar6 = FUN_00422598(lVar7,uVar8);
      if (iVar6 != 0) {
        FUN_004358ec(param_1,*(undefined8 *)(param_1 + 0x60),lVar7,param_2,param_3);
        iVar6 = (*(int **)(param_1 + 0x60))[3];
        if (iVar6 == 0) {
          return false;
        }
        if (iVar6 == 1) {
          return **(int **)(param_1 + 0x60) != 0;
        }
        return true;
      }
    }
    lVar7 = FUN_004264c4(param_1,param_3,0x10);
    if (*(int *)(lVar7 + 0xc) != 0) {
      uVar8 = FUN_004264c4(param_1,param_2,0x10);
      iVar6 = FUN_00422598(lVar7,uVar8);
      if (iVar6 != 0) {
        FUN_004358ec(param_1,*(undefined8 *)(param_1 + 0x60),lVar7,param_3,param_2);
        iVar6 = (*(int **)(param_1 + 0x60))[3];
        if (iVar6 == 0) {
          return true;
        }
        if (iVar6 == 1) {
          return **(int **)(param_1 + 0x60) == 0;
        }
        return false;
      }
    }
  }
  auVar17 = FUN_0041b488(param_1,param_2,param_3,0x11);
  pdVar9 = auVar17._8_8_;
  lVar7 = auVar17._0_8_;
  fVar10 = *(float *)((long)pdVar9 + 0xc);
  if ((int)fVar10 < 4) {
    if ((int)fVar10 < 2) {
      if (fVar10 == 0.0) {
        return true;
      }
      if (fVar10 == 1.4013e-45) {
        fVar10 = *(float *)pdVar9;
        fVar12 = *(float *)param_3;
        goto LAB_004367a8;
      }
    }
    else {
      if (fVar10 == 2.8026e-45) {
        if (*pdVar9 != *param_3) {
          return false;
        }
        fVar10 = *(float *)(pdVar9 + 1);
        fVar12 = *(float *)(param_3 + 1);
LAB_004367a8:
        return fVar10 == fVar12;
      }
      if (fVar10 == 4.2039e-45) {
        return *pdVar9 == *param_3;
      }
    }
    goto LAB_00436910;
  }
  if ((int)fVar10 < 8) {
    if (fVar10 == 5.60519e-45) {
      if (*(float *)pdVar9 != *(float *)param_3) {
        return false;
      }
      if (*(float *)((long)pdVar9 + 4) == *(float *)((long)param_3 + 4)) {
        return *(float *)(pdVar9 + 1) == *(float *)(param_3 + 1);
      }
      return false;
    }
    if (((fVar10 != 8.40779e-45) || (lVar16 = *(long *)((long)*pdVar9 + 0x10), lVar16 == 0)) ||
       (*(char *)(lVar16 + 6) < '\0')) goto LAB_00436910;
    bVar4 = *(byte *)(lVar16 + 4);
    lVar15 = *(long *)((long)*param_3 + 0x10);
joined_r0x00436748:
    if ((bVar4 >> 1 & 1) == 0) goto LAB_0043674c;
LAB_004367e8:
    lVar14 = *(long *)(lVar16 + 0x20) + -0x80;
    if (lVar16 == lVar15) goto LAB_004368c0;
  }
  else {
    if (fVar10 == 1.12104e-44) {
      lVar16 = *(long *)((long)*pdVar9 + 8);
      if ((lVar16 == 0) || (*(char *)(lVar16 + 6) < '\0')) goto LAB_00436910;
      bVar4 = *(byte *)(lVar16 + 4);
      lVar15 = *(long *)((long)*param_3 + 8);
      goto joined_r0x00436748;
    }
    if (((fVar10 == 1.54143e-44) || (fVar10 != 1.68156e-44)) ||
       ((lVar16 = *(long *)(*(long *)((long)*pdVar9 + 0x10) + 0x50), lVar16 == 0 ||
        (*(char *)(lVar16 + 6) < '\0')))) goto LAB_00436910;
    lVar15 = *(long *)(*(long *)((long)*param_3 + 0x10) + 0x50);
    if ((*(byte *)(lVar16 + 4) >> 1 & 1) != 0) goto LAB_004367e8;
LAB_0043674c:
    lVar14 = FUN_00426470(lVar16,7,*(undefined8 *)(*(long *)(lVar7 + 0x48) + 0x3d0));
    if (lVar14 == 0) goto LAB_00436910;
    if (lVar16 == lVar15) goto LAB_004368c0;
  }
  if ((lVar15 != 0) && (-1 < *(char *)(lVar15 + 6))) {
    if ((*(byte *)(lVar15 + 4) >> 1 & 1) == 0) {
      lVar16 = FUN_00426470(lVar15,7,*(undefined8 *)(*(long *)(lVar7 + 0x48) + 0x3d0));
      if (lVar16 == 0) goto LAB_00436910;
    }
    else {
      lVar16 = *(long *)(lVar15 + 0x20) + -0x80;
    }
    iVar6 = FUN_00422598(lVar14,lVar16);
    if (iVar6 != 0) {
LAB_004368c0:
      FUN_004358ec(lVar7,*(undefined8 *)(lVar7 + 0x60),lVar14,pdVar9,param_3);
      iVar6 = (*(int **)(lVar7 + 0x60))[3];
      if (iVar6 == 0) {
        return false;
      }
      if (iVar6 == 1) {
        return **(int **)(lVar7 + 0x60) != 0;
      }
      return true;
    }
  }
LAB_00436910:
  return *pdVar9 == *param_3;
}

