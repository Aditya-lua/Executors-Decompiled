// function: FUN_004362b4
// address: 0x4362b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x004363ec) */
/* WARNING: Removing unreachable block (ram,0x004363d0) */

ulong FUN_004362b4(undefined8 param_1,double *param_2,double *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  float extraout_w8;
  float fVar12;
  double dVar13;
  float fVar14;
  double dVar15;
  long lVar16;
  long lVar17;
  undefined1 auVar18 [16];
  
  auVar18._8_8_ = param_2;
  auVar18._0_8_ = param_1;
  fVar12 = *(float *)((long)param_2 + 0xc);
  if (fVar12 == *(float *)((long)param_3 + 0xc)) {
    if (fVar12 == 4.2039e-45) {
      return (ulong)(*param_2 < *param_3);
    }
  }
  else {
    auVar18 = FUN_0041b488();
    fVar12 = extraout_w8;
  }
  puVar11 = auVar18._8_8_;
  lVar7 = auVar18._0_8_;
  if (fVar12 == 7.00649e-45) {
    uVar8 = FUN_00436248(*puVar11,*param_3);
    return uVar8 >> 0x1f & 1;
  }
  lVar9 = FUN_004264c4(lVar7,puVar11,0x10);
  if (*(int *)(lVar9 + 0xc) != 0) {
    uVar10 = FUN_004264c4(lVar7,param_3,0x10);
    iVar5 = FUN_00422598(lVar9,uVar10);
    if (iVar5 != 0) {
      FUN_004358ec(lVar7,*(undefined8 *)(lVar7 + 0x60),lVar9,puVar11,param_3);
      uVar1 = (*(int **)(lVar7 + 0x60))[3];
      uVar8 = (ulong)uVar1;
      if (uVar1 != 0) {
        if (uVar1 != 1) {
          return 1;
        }
        uVar8 = (ulong)(**(int **)(lVar7 + 0x60) != 0);
      }
      return uVar8;
    }
  }
  auVar18 = FUN_0041b488(lVar7,puVar11,param_3,0x10);
  auVar18._8_8_ = auVar18._8_8_;
  lVar7 = auVar18._0_8_;
  fVar12 = *(float *)((long)auVar18._8_8_ + 0xc);
  if (fVar12 == *(float *)((long)param_3 + 0xc)) {
    if (fVar12 == 7.00649e-45) {
      dVar13 = *auVar18._8_8_;
      dVar15 = *param_3;
      if (dVar13 == dVar15) {
        return 1;
      }
      iVar5 = (uint)*(byte *)((long)dVar13 + 0x18) - (uint)*(byte *)((long)dVar15 + 0x18);
      if (iVar5 == 0) {
        uVar2 = *(uint *)((long)dVar13 + 0x14);
        uVar3 = *(uint *)((long)dVar15 + 0x14);
        uVar1 = uVar2;
        if (uVar3 <= uVar2) {
          uVar1 = uVar3;
        }
        iVar6 = 1;
        if (uVar3 > uVar2) {
          iVar6 = -1;
        }
        iVar5 = 0;
        if (uVar2 != uVar3) {
          iVar5 = iVar6;
        }
        iVar6 = memcmp((byte *)((long)dVar13 + 0x18),(byte *)((long)dVar15 + 0x18),(ulong)uVar1);
        if (iVar6 != 0) {
          iVar5 = iVar6;
        }
      }
      return (ulong)(iVar5 < 1);
    }
    if (fVar12 == 4.2039e-45) {
      return (ulong)(*auVar18._8_8_ <= *param_3);
    }
    lVar9 = FUN_004264c4(lVar7,auVar18._8_8_,0x11);
    if (*(int *)(lVar9 + 0xc) != 0) {
      uVar10 = FUN_004264c4(lVar7,param_3,0x11);
      iVar5 = FUN_00422598(lVar9,uVar10);
      if (iVar5 != 0) {
        FUN_004358ec(lVar7,*(undefined8 *)(lVar7 + 0x60),lVar9,auVar18._8_8_,param_3);
        iVar5 = (*(int **)(lVar7 + 0x60))[3];
        if (iVar5 == 0) {
          return 0;
        }
        if (iVar5 == 1) {
          return (ulong)(**(int **)(lVar7 + 0x60) != 0);
        }
        return 1;
      }
    }
    lVar9 = FUN_004264c4(lVar7,param_3,0x10);
    if (*(int *)(lVar9 + 0xc) != 0) {
      uVar10 = FUN_004264c4(lVar7,auVar18._8_8_,0x10);
      iVar5 = FUN_00422598(lVar9,uVar10);
      if (iVar5 != 0) {
        FUN_004358ec(lVar7,*(undefined8 *)(lVar7 + 0x60),lVar9,param_3,auVar18._8_8_);
        iVar5 = (*(int **)(lVar7 + 0x60))[3];
        if (iVar5 == 0) {
          return 1;
        }
        if (iVar5 == 1) {
          return (ulong)(**(int **)(lVar7 + 0x60) == 0);
        }
        return 0;
      }
    }
  }
  auVar18 = FUN_0041b488(lVar7,auVar18._8_8_,param_3,0x11);
  auVar18._8_8_ = auVar18._8_8_;
  lVar7 = auVar18._0_8_;
  fVar12 = *(float *)((long)auVar18._8_8_ + 0xc);
  if ((int)fVar12 < 4) {
    if ((int)fVar12 < 2) {
      if (fVar12 == 0.0) {
        return 1;
      }
      if (fVar12 == 1.4013e-45) {
        fVar12 = *(float *)auVar18._8_8_;
        fVar14 = *(float *)param_3;
        goto LAB_004367a8;
      }
    }
    else {
      if (fVar12 == 2.8026e-45) {
        if (*auVar18._8_8_ != *param_3) {
          return 0;
        }
        fVar12 = *(float *)(auVar18._8_8_ + 1);
        fVar14 = *(float *)(param_3 + 1);
LAB_004367a8:
        return (ulong)(fVar12 == fVar14);
      }
      if (fVar12 == 4.2039e-45) {
        return (ulong)(*auVar18._8_8_ == *param_3);
      }
    }
    goto LAB_00436910;
  }
  if ((int)fVar12 < 8) {
    if (fVar12 == 5.60519e-45) {
      if (*(float *)auVar18._8_8_ != *(float *)param_3) {
        return 0;
      }
      if (*(float *)((long)auVar18._8_8_ + 4) == *(float *)((long)param_3 + 4)) {
        return (ulong)(*(float *)(auVar18._8_8_ + 1) == *(float *)(param_3 + 1));
      }
      return 0;
    }
    if (((fVar12 != 8.40779e-45) || (lVar9 = *(long *)((long)*auVar18._8_8_ + 0x10), lVar9 == 0)) ||
       (*(char *)(lVar9 + 6) < '\0')) goto LAB_00436910;
    bVar4 = *(byte *)(lVar9 + 4);
    lVar17 = *(long *)((long)*param_3 + 0x10);
joined_r0x00436748:
    if ((bVar4 >> 1 & 1) != 0) goto LAB_004367e8;
LAB_0043674c:
    lVar16 = FUN_00426470(lVar9,7,*(undefined8 *)(*(long *)(lVar7 + 0x48) + 0x3d0));
    if (lVar16 == 0) goto LAB_00436910;
    if (lVar9 == lVar17) goto LAB_004368c0;
  }
  else {
    if (fVar12 == 1.12104e-44) {
      lVar9 = *(long *)((long)*auVar18._8_8_ + 8);
      if ((lVar9 == 0) || (*(char *)(lVar9 + 6) < '\0')) goto LAB_00436910;
      bVar4 = *(byte *)(lVar9 + 4);
      lVar17 = *(long *)((long)*param_3 + 8);
      goto joined_r0x00436748;
    }
    if (((fVar12 == 1.54143e-44) || (fVar12 != 1.68156e-44)) ||
       ((lVar9 = *(long *)(*(long *)((long)*auVar18._8_8_ + 0x10) + 0x50), lVar9 == 0 ||
        (*(char *)(lVar9 + 6) < '\0')))) goto LAB_00436910;
    lVar17 = *(long *)(*(long *)((long)*param_3 + 0x10) + 0x50);
    if ((*(byte *)(lVar9 + 4) >> 1 & 1) == 0) goto LAB_0043674c;
LAB_004367e8:
    lVar16 = *(long *)(lVar9 + 0x20) + -0x80;
    if (lVar9 == lVar17) goto LAB_004368c0;
  }
  if ((lVar17 != 0) && (-1 < *(char *)(lVar17 + 6))) {
    if ((*(byte *)(lVar17 + 4) >> 1 & 1) == 0) {
      lVar9 = FUN_00426470(lVar17,7,*(undefined8 *)(*(long *)(lVar7 + 0x48) + 0x3d0));
      if (lVar9 == 0) goto LAB_00436910;
    }
    else {
      lVar9 = *(long *)(lVar17 + 0x20) + -0x80;
    }
    iVar5 = FUN_00422598(lVar16,lVar9);
    if (iVar5 != 0) {
LAB_004368c0:
      FUN_004358ec(lVar7,*(undefined8 *)(lVar7 + 0x60),lVar16,auVar18._8_8_,param_3);
      iVar5 = (*(int **)(lVar7 + 0x60))[3];
      if (iVar5 == 0) {
        return 0;
      }
      if (iVar5 == 1) {
        return (ulong)(**(int **)(lVar7 + 0x60) != 0);
      }
      return 1;
    }
  }
LAB_00436910:
  return (ulong)(*auVar18._8_8_ == *param_3);
}

