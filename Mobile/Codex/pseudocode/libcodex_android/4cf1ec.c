// function: FUN_004cf1ec
// address: 0x4cf1ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cf1ec(float param_1,long param_2,undefined8 *param_3,uint param_4,int param_5,
                 uint param_6)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  
  if (param_1 < 0.5) {
    iVar7 = *(int *)(param_2 + 0x50);
    if (iVar7 == *(int *)(param_2 + 0x54)) {
      uVar6 = 8;
      if (iVar7 != 0) {
        uVar6 = iVar7 + iVar7 / 2;
      }
      if ((int)uVar6 <= (int)(iVar7 + 1U)) {
        uVar6 = iVar7 + 1U;
      }
      pvVar5 = (void *)FUN_0049b3c4(-(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3
                                   );
      if (*(void **)(param_2 + 0x58) != (void *)0x0) {
        memcpy(pvVar5,*(void **)(param_2 + 0x58),(long)*(int *)(param_2 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_2 + 0x58));
      }
      iVar7 = *(int *)(param_2 + 0x50);
      *(void **)(param_2 + 0x58) = pvVar5;
      *(uint *)(param_2 + 0x54) = uVar6;
    }
    else {
      pvVar5 = *(void **)(param_2 + 0x58);
    }
    *(undefined8 *)((long)pvVar5 + (long)iVar7 * 8) = *param_3;
    *(int *)(param_2 + 0x50) = *(int *)(param_2 + 0x50) + 1;
    return;
  }
  if ((int)param_6 < 1) {
    if ((uint)(int)(param_1 + 0.999) < 0x40) {
      uVar6 = (uint)*(byte *)(*(long *)(param_2 + 0x38) + (ulong)(uint)(int)(param_1 + 0.999) + 500)
      ;
    }
    else {
      fVar15 = *(float *)(*(long *)(param_2 + 0x38) + 0x2c);
      if (param_1 <= fVar15) {
        fVar15 = param_1;
      }
      fVar15 = acosf(1.0 - fVar15 / param_1);
      iVar7 = (int)(3.1415927 / fVar15) + 1;
      uVar6 = iVar7 - (iVar7 >> 0x1f) & 0xfffffffe;
      if ((int)uVar6 < 5) {
        uVar6 = 4;
      }
      if (0x1ff < (int)uVar6) {
        uVar6 = 0x200;
      }
    }
    param_6 = 0;
    if ((uVar6 & 0xffff) != 0) {
      param_6 = 0x30 / (uVar6 & 0xffff);
    }
  }
  uVar6 = param_6;
  if (0xb < param_6) {
    uVar6 = 0xc;
  }
  uVar2 = uVar6;
  if (param_6 == 0) {
    uVar2 = 1;
  }
  uVar8 = param_5 - param_4;
  uVar14 = -uVar8;
  if (-1 < (int)uVar8) {
    uVar14 = uVar8;
  }
  if (uVar2 < 2) {
    bVar3 = false;
    uVar6 = 1;
    iVar7 = *(int *)(param_2 + 0x54);
    lVar13 = (long)*(int *)(param_2 + 0x50);
    uVar14 = *(int *)(param_2 + 0x50) + uVar14 + 1;
    bVar4 = bVar3;
    if (iVar7 < (int)uVar14) goto LAB_004cf3d8;
  }
  else {
    uVar8 = 0;
    if (uVar2 != 0) {
      uVar8 = uVar14 / uVar2;
    }
    iVar7 = uVar14 - uVar8 * uVar2;
    if (iVar7 == 0) {
      bVar3 = false;
      iVar7 = *(int *)(param_2 + 0x54);
      lVar13 = (long)*(int *)(param_2 + 0x50);
      uVar14 = *(int *)(param_2 + 0x50) + uVar8 + 1;
      bVar4 = false;
      if (iVar7 < (int)uVar14) goto LAB_004cf3d8;
    }
    else {
      uVar6 = uVar2 - iVar7;
      bVar3 = true;
      uVar6 = uVar2 - ((int)(char)((char)uVar6 + (char)((uVar6 & 0x80) >> 7)) >> 1);
      iVar7 = *(int *)(param_2 + 0x54);
      lVar13 = (long)*(int *)(param_2 + 0x50);
      uVar14 = *(int *)(param_2 + 0x50) + uVar8 + 2;
      bVar4 = bVar3;
      if (iVar7 < (int)uVar14) {
LAB_004cf3d8:
        if (iVar7 == 0) {
          uVar8 = 8;
        }
        else {
          uVar8 = iVar7 + iVar7 / 2;
        }
        if ((int)uVar8 <= (int)uVar14) {
          uVar8 = uVar14;
        }
        pvVar5 = (void *)FUN_0049b3c4(-(ulong)(uVar8 >> 0x1f) & 0xfffffff800000000 |
                                      (ulong)uVar8 << 3);
        if (*(void **)(param_2 + 0x58) != (void *)0x0) {
          memcpy(pvVar5,*(void **)(param_2 + 0x58),(long)*(int *)(param_2 + 0x50) << 3);
          FUN_0049b670(*(undefined8 *)(param_2 + 0x58));
        }
        *(void **)(param_2 + 0x58) = pvVar5;
        *(uint *)(param_2 + 0x50) = uVar14;
        *(uint *)(param_2 + 0x54) = uVar8;
        puVar10 = (undefined8 *)((long)pvVar5 + lVar13 * 8);
        goto joined_r0x004cf428;
      }
    }
  }
  puVar10 = (undefined8 *)(*(long *)(param_2 + 0x58) + lVar13 * 8);
  *(uint *)(param_2 + 0x50) = uVar14;
  bVar3 = bVar4;
joined_r0x004cf428:
  uVar14 = param_4;
  if (0x2f < param_4) {
    uVar8 = param_4 + (((uint)((int)param_4 / 6 + ((int)param_4 >> 0x1f)) >> 3) -
                      ((int)param_4 >> 0x1f)) * -0x30;
    uVar14 = uVar8 + 0x30;
    if (-1 < (int)uVar8) {
      uVar14 = uVar8;
    }
  }
  lVar9 = *(long *)(param_2 + 0x38);
  lVar13 = lVar9 + 0x70;
  puVar11 = puVar10 + 1;
  fVar15 = (float)*param_3;
  fVar16 = (float)((ulong)*param_3 >> 0x20);
  if (param_5 < (int)param_4) {
    uVar17 = *(undefined8 *)(lVar13 + (ulong)uVar14 * 8);
    iVar7 = param_4 - uVar6;
    *puVar10 = CONCAT44(fVar16 + (float)((ulong)uVar17 >> 0x20) * param_1,
                        fVar15 + (float)uVar17 * param_1);
    if (param_5 <= iVar7) {
      iVar12 = uVar14 - uVar6;
      puVar10 = puVar11;
      do {
        iVar1 = iVar12 + 0x30;
        if (-1 < iVar12) {
          iVar1 = iVar12;
        }
        iVar7 = iVar7 - uVar2;
        uVar17 = *(undefined8 *)(lVar13 + (long)iVar1 * 8);
        iVar12 = iVar1 - uVar2;
        puVar11 = puVar10 + 1;
        *puVar10 = CONCAT44((float)((ulong)*param_3 >> 0x20) +
                            (float)((ulong)uVar17 >> 0x20) * param_1,
                            (float)*param_3 + (float)uVar17 * param_1);
        puVar10 = puVar11;
      } while (param_5 <= iVar7);
    }
  }
  else {
    uVar17 = *(undefined8 *)(lVar13 + (long)(int)uVar14 * 8);
    iVar7 = uVar6 + param_4;
    *puVar10 = CONCAT44(fVar16 + (float)((ulong)uVar17 >> 0x20) * param_1,
                        fVar15 + (float)uVar17 * param_1);
    if (iVar7 <= param_5) {
      iVar12 = uVar14 + uVar6;
      puVar10 = puVar11;
      do {
        iVar1 = iVar12 + -0x30;
        if (iVar12 < 0x30) {
          iVar1 = iVar12;
        }
        iVar7 = iVar7 + uVar2;
        uVar17 = *(undefined8 *)(lVar13 + (long)iVar1 * 8);
        iVar12 = iVar1 + uVar2;
        puVar11 = puVar10 + 1;
        *puVar10 = CONCAT44((float)((ulong)*param_3 >> 0x20) +
                            (float)((ulong)uVar17 >> 0x20) * param_1,
                            (float)*param_3 + (float)uVar17 * param_1);
        puVar10 = puVar11;
      } while (iVar7 <= param_5);
    }
  }
  if (bVar3) {
    uVar2 = param_5 + (((uint)(param_5 / 6 + (param_5 >> 0x1f)) >> 3) - (param_5 >> 0x1f)) * -0x30;
    uVar6 = uVar2 + 0x30;
    if (-1 < (int)uVar2) {
      uVar6 = uVar2;
    }
    uVar17 = *(undefined8 *)(lVar9 + (ulong)uVar6 * 8 + 0x70);
    *puVar11 = CONCAT44((float)((ulong)*param_3 >> 0x20) + (float)((ulong)uVar17 >> 0x20) * param_1,
                        (float)*param_3 + (float)uVar17 * param_1);
  }
  return;
}

