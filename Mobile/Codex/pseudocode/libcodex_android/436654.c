// function: FUN_00436654
// address: 0x436654
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00436654(long param_1,double *param_2,double *param_3)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  fVar3 = *(float *)((long)param_2 + 0xc);
  if ((int)fVar3 < 4) {
    if ((int)fVar3 < 2) {
      if (fVar3 == 0.0) {
        return true;
      }
      if (fVar3 == 1.4013e-45) {
        fVar3 = *(float *)param_2;
        fVar4 = *(float *)param_3;
LAB_004367a8:
        return fVar3 == fVar4;
      }
    }
    else {
      if (fVar3 == 2.8026e-45) {
        if (*param_2 != *param_3) {
          return false;
        }
        fVar3 = *(float *)(param_2 + 1);
        fVar4 = *(float *)(param_3 + 1);
        goto LAB_004367a8;
      }
      if (fVar3 == 4.2039e-45) {
        return *param_2 == *param_3;
      }
    }
    goto LAB_00436910;
  }
  if ((int)fVar3 < 8) {
    if (fVar3 == 5.60519e-45) {
      if (*(float *)param_2 != *(float *)param_3) {
        return false;
      }
      if (*(float *)((long)param_2 + 4) == *(float *)((long)param_3 + 4)) {
        return *(float *)(param_2 + 1) == *(float *)(param_3 + 1);
      }
      return false;
    }
    if (((fVar3 != 8.40779e-45) || (lVar7 = *(long *)((long)*param_2 + 0x10), lVar7 == 0)) ||
       (*(char *)(lVar7 + 6) < '\0')) goto LAB_00436910;
    bVar1 = *(byte *)(lVar7 + 4);
    lVar6 = *(long *)((long)*param_3 + 0x10);
joined_r0x00436748:
    if ((bVar1 >> 1 & 1) == 0) goto LAB_0043674c;
LAB_004367e8:
    lVar5 = *(long *)(lVar7 + 0x20) + -0x80;
    if (lVar7 == lVar6) goto LAB_004368c0;
  }
  else {
    if (fVar3 == 1.12104e-44) {
      lVar7 = *(long *)((long)*param_2 + 8);
      if ((lVar7 == 0) || (*(char *)(lVar7 + 6) < '\0')) goto LAB_00436910;
      bVar1 = *(byte *)(lVar7 + 4);
      lVar6 = *(long *)((long)*param_3 + 8);
      goto joined_r0x00436748;
    }
    if (((fVar3 == 1.54143e-44) || (fVar3 != 1.68156e-44)) ||
       ((lVar7 = *(long *)(*(long *)((long)*param_2 + 0x10) + 0x50), lVar7 == 0 ||
        (*(char *)(lVar7 + 6) < '\0')))) goto LAB_00436910;
    lVar6 = *(long *)(*(long *)((long)*param_3 + 0x10) + 0x50);
    if ((*(byte *)(lVar7 + 4) >> 1 & 1) != 0) goto LAB_004367e8;
LAB_0043674c:
    lVar5 = FUN_00426470(lVar7,7,*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x3d0));
    if (lVar5 == 0) goto LAB_00436910;
    if (lVar7 == lVar6) goto LAB_004368c0;
  }
  if ((lVar6 != 0) && (-1 < *(char *)(lVar6 + 6))) {
    if ((*(byte *)(lVar6 + 4) >> 1 & 1) == 0) {
      lVar7 = FUN_00426470(lVar6,7,*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x3d0));
      if (lVar7 == 0) goto LAB_00436910;
    }
    else {
      lVar7 = *(long *)(lVar6 + 0x20) + -0x80;
    }
    iVar2 = FUN_00422598(lVar5,lVar7);
    if (iVar2 != 0) {
LAB_004368c0:
      FUN_004358ec(param_1,*(undefined8 *)(param_1 + 0x60),lVar5,param_2,param_3);
      iVar2 = (*(int **)(param_1 + 0x60))[3];
      if (iVar2 == 0) {
        return false;
      }
      if (iVar2 == 1) {
        return **(int **)(param_1 + 0x60) != 0;
      }
      return true;
    }
  }
LAB_00436910:
  return *param_2 == *param_3;
}

