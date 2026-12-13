// function: FUN_004cf8c0
// address: 0x4cf8c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cf8c0(float param_1,float param_2,float param_3,long param_4,undefined8 *param_5,
                 uint param_6)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_78;
  undefined8 local_38;
  
  if (param_1 < 0.5) {
    iVar8 = *(int *)(param_4 + 0x50);
    if (iVar8 == *(int *)(param_4 + 0x54)) {
      uVar9 = 8;
      if (iVar8 != 0) {
        uVar9 = iVar8 + iVar8 / 2;
      }
      if ((int)uVar9 <= (int)(iVar8 + 1U)) {
        uVar9 = iVar8 + 1U;
      }
      pvVar6 = (void *)FUN_0049b3c4(-(ulong)(uVar9 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar9 << 3
                                   );
      if (*(void **)(param_4 + 0x58) != (void *)0x0) {
        memcpy(pvVar6,*(void **)(param_4 + 0x58),(long)*(int *)(param_4 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_4 + 0x58));
      }
      iVar8 = *(int *)(param_4 + 0x50);
      *(void **)(param_4 + 0x58) = pvVar6;
      *(uint *)(param_4 + 0x54) = uVar9;
    }
    else {
      pvVar6 = *(void **)(param_4 + 0x58);
    }
    *(undefined8 *)((long)pvVar6 + (long)iVar8 * 8) = *param_5;
LAB_004cf9b8:
    *(int *)(param_4 + 0x50) = *(int *)(param_4 + 0x50) + 1;
    return;
  }
  if ((int)param_6 < 1) {
    lVar11 = *(long *)(param_4 + 0x38);
    if (param_1 <= *(float *)(lVar11 + 0x1f0)) {
      fVar16 = (param_3 * 48.0) / 6.2831855;
      fVar15 = (param_2 * 48.0) / 6.2831855;
      bVar2 = false;
      bVar4 = false;
      if (fVar16 != (float)(int)fVar16) {
        bVar2 = false;
        bVar4 = true;
        if (!NAN(fVar16)) {
          bVar2 = fVar16 < 0.0;
          bVar4 = false;
        }
      }
      bVar3 = false;
      bVar5 = false;
      if (fVar15 != (float)(int)fVar15) {
        bVar3 = false;
        bVar5 = true;
        if (!NAN(fVar15)) {
          bVar3 = fVar15 < 0.0;
          bVar5 = false;
        }
      }
      iVar12 = (int)(float)(int)((int)fVar16 - (uint)(bVar2 != bVar4));
      bVar2 = param_3 < param_2;
      iVar8 = iVar12;
      if (bVar2) {
        iVar8 = (int)fVar16;
      }
      iVar14 = (int)(float)(int)((int)fVar15 - (uint)(bVar3 != bVar5));
      iVar1 = (int)fVar15;
      if (bVar2) {
        iVar1 = iVar14;
      }
      uVar9 = iVar12 - (int)fVar15;
      if (bVar2) {
        uVar9 = iVar14 - (int)fVar16;
      }
      uVar7 = *(uint *)(param_4 + 0x54);
      iVar12 = (uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU)) + *(int *)(param_4 + 0x50);
      fVar15 = ABS(param_3 - ((float)iVar8 * 3.1415927 + (float)iVar8 * 3.1415927) / 48.0);
      if (1e-05 <= fVar15) {
        iVar12 = iVar12 + 1;
      }
      fVar16 = ABS(((float)iVar1 * 3.1415927 + (float)iVar1 * 3.1415927) / 48.0 - param_2);
      if (1e-05 <= fVar16) {
        iVar12 = iVar12 + 1;
      }
      uVar10 = iVar12 + 1;
      if ((int)uVar7 < (int)uVar10) {
        pvVar6 = (void *)FUN_0049b3c4(-(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 |
                                      (ulong)uVar10 << 3);
        if (*(void **)(param_4 + 0x58) != (void *)0x0) {
          memcpy(pvVar6,*(void **)(param_4 + 0x58),(long)*(int *)(param_4 + 0x50) << 3);
          FUN_0049b670(*(undefined8 *)(param_4 + 0x58));
        }
        *(void **)(param_4 + 0x58) = pvVar6;
        *(uint *)(param_4 + 0x54) = uVar10;
        uVar7 = uVar10;
      }
      if (1e-05 <= fVar16) {
        sincosf(param_2,(float *)((long)&local_38 + 4),(float *)&local_38);
        uVar17 = *param_5;
        uVar10 = *(uint *)(param_4 + 0x50);
        if (uVar10 == uVar7) {
          if (uVar7 == 0) {
            uVar13 = 8;
          }
          else {
            uVar13 = uVar7 + (int)uVar7 / 2;
          }
          if ((int)uVar13 <= (int)(uVar7 + 1)) {
            uVar13 = uVar7 + 1;
          }
          pvVar6 = (void *)FUN_0049b3c4(-(ulong)(uVar13 >> 0x1f) & 0xfffffff800000000 |
                                        (ulong)uVar13 << 3);
          if (*(void **)(param_4 + 0x58) != (void *)0x0) {
            memcpy(pvVar6,*(void **)(param_4 + 0x58),(long)*(int *)(param_4 + 0x50) << 3);
            FUN_0049b670(*(undefined8 *)(param_4 + 0x58));
          }
          uVar10 = *(uint *)(param_4 + 0x50);
          *(void **)(param_4 + 0x58) = pvVar6;
          *(uint *)(param_4 + 0x54) = uVar13;
        }
        else {
          pvVar6 = *(void **)(param_4 + 0x58);
        }
        *(ulong *)((long)pvVar6 + (long)(int)uVar10 * 8) =
             CONCAT44((float)((ulong)uVar17 >> 0x20) + (float)((ulong)local_38 >> 0x20) * param_1,
                      (float)uVar17 + (float)local_38 * param_1);
        *(int *)(param_4 + 0x50) = *(int *)(param_4 + 0x50) + 1;
      }
      if (0 < (int)uVar9) {
        FUN_004cf1ec(param_1,param_4,param_5,iVar1,iVar8,0);
      }
      if (fVar15 < 1e-05) {
        return;
      }
      sincosf(param_3,(float *)((long)&local_78 + 4),(float *)&local_78);
      uVar17 = *param_5;
      iVar8 = *(int *)(param_4 + 0x50);
      if (iVar8 == *(int *)(param_4 + 0x54)) {
        if (iVar8 == 0) {
          uVar9 = 8;
        }
        else {
          uVar9 = iVar8 + iVar8 / 2;
        }
        if ((int)uVar9 <= (int)(iVar8 + 1U)) {
          uVar9 = iVar8 + 1U;
        }
        pvVar6 = (void *)FUN_0049b3c4(-(ulong)(uVar9 >> 0x1f) & 0xfffffff800000000 |
                                      (ulong)uVar9 << 3);
        if (*(void **)(param_4 + 0x58) != (void *)0x0) {
          memcpy(pvVar6,*(void **)(param_4 + 0x58),(long)*(int *)(param_4 + 0x50) << 3);
          FUN_0049b670(*(undefined8 *)(param_4 + 0x58));
        }
        iVar8 = *(int *)(param_4 + 0x50);
        *(void **)(param_4 + 0x58) = pvVar6;
        *(uint *)(param_4 + 0x54) = uVar9;
      }
      else {
        pvVar6 = *(void **)(param_4 + 0x58);
      }
      *(ulong *)((long)pvVar6 + (long)iVar8 * 8) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) + (float)((ulong)local_78 >> 0x20) * param_1,
                    (float)uVar17 + (float)local_78 * param_1);
      goto LAB_004cf9b8;
    }
    if ((uint)(int)(param_1 + 0.999) < 0x40) {
      uVar9 = (uint)*(byte *)(lVar11 + (ulong)(uint)(int)(param_1 + 0.999) + 500);
    }
    else {
      fVar15 = *(float *)(lVar11 + 0x2c);
      if (param_1 <= *(float *)(lVar11 + 0x2c)) {
        fVar15 = param_1;
      }
      fVar15 = acosf(1.0 - fVar15 / param_1);
      iVar8 = (int)(3.1415927 / fVar15) + 1;
      uVar9 = iVar8 - (iVar8 >> 0x1f) & 0xfffffffe;
      if ((int)uVar9 < 5) {
        uVar9 = 4;
      }
      if (0x1ff < (int)uVar9) {
        uVar9 = 0x200;
      }
    }
    param_6 = (uint)((ABS(param_3 - param_2) * (float)uVar9) / 6.2831855);
    if ((int)param_6 < 2) {
      param_6 = 1;
    }
  }
  iVar8 = *(int *)(param_4 + 0x50);
  if (0.5 <= param_1) {
    uVar9 = param_6 + iVar8 + 1;
    if (*(int *)(param_4 + 0x54) < (int)uVar9) {
      pvVar6 = (void *)FUN_0049b3c4(-(ulong)(uVar9 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar9 << 3
                                   );
      if (*(void **)(param_4 + 0x58) != (void *)0x0) {
        memcpy(pvVar6,*(void **)(param_4 + 0x58),(long)*(int *)(param_4 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_4 + 0x58));
      }
      *(void **)(param_4 + 0x58) = pvVar6;
      *(uint *)(param_4 + 0x54) = uVar9;
    }
    if (-1 < (int)param_6) {
      iVar8 = *(int *)(param_4 + 0x50);
      uVar9 = 0;
      do {
        sincosf(param_2 + (param_3 - param_2) * ((float)uVar9 / (float)param_6),
                (float *)((long)&local_78 + 4),(float *)&local_78);
        uVar17 = local_78;
        uVar18 = *param_5;
        if (iVar8 == *(int *)(param_4 + 0x54)) {
          if (iVar8 == 0) {
            uVar7 = 8;
          }
          else {
            uVar7 = iVar8 + iVar8 / 2;
          }
          if ((int)uVar7 <= (int)(iVar8 + 1U)) {
            uVar7 = iVar8 + 1U;
          }
          pvVar6 = (void *)FUN_0049b3c4(-(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 |
                                        (ulong)uVar7 << 3);
          if (*(void **)(param_4 + 0x58) != (void *)0x0) {
            memcpy(pvVar6,*(void **)(param_4 + 0x58),(long)*(int *)(param_4 + 0x50) << 3);
            FUN_0049b670(*(undefined8 *)(param_4 + 0x58));
          }
          iVar8 = *(int *)(param_4 + 0x50);
          *(void **)(param_4 + 0x58) = pvVar6;
          *(uint *)(param_4 + 0x54) = uVar7;
        }
        else {
          pvVar6 = *(void **)(param_4 + 0x58);
        }
        uVar9 = uVar9 + 1;
        *(ulong *)((long)pvVar6 + (long)iVar8 * 8) =
             CONCAT44((float)((ulong)uVar18 >> 0x20) + (float)((ulong)uVar17 >> 0x20) * param_1,
                      (float)uVar18 + (float)uVar17 * param_1);
        iVar8 = *(int *)(param_4 + 0x50) + 1;
        *(int *)(param_4 + 0x50) = iVar8;
      } while (param_6 + 1 != uVar9);
    }
  }
  else {
    if (iVar8 == *(int *)(param_4 + 0x54)) {
      uVar9 = 8;
      if (iVar8 != 0) {
        uVar9 = iVar8 + iVar8 / 2;
      }
      if ((int)uVar9 <= (int)(iVar8 + 1U)) {
        uVar9 = iVar8 + 1U;
      }
      pvVar6 = (void *)FUN_0049b3c4(-(ulong)(uVar9 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar9 << 3
                                   );
      if (*(void **)(param_4 + 0x58) != (void *)0x0) {
        memcpy(pvVar6,*(void **)(param_4 + 0x58),(long)*(int *)(param_4 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_4 + 0x58));
      }
      iVar8 = *(int *)(param_4 + 0x50);
      *(void **)(param_4 + 0x58) = pvVar6;
      *(uint *)(param_4 + 0x54) = uVar9;
    }
    else {
      pvVar6 = *(void **)(param_4 + 0x58);
    }
    *(undefined8 *)((long)pvVar6 + (long)iVar8 * 8) = *param_5;
    *(int *)(param_4 + 0x50) = *(int *)(param_4 + 0x50) + 1;
  }
  return;
}

