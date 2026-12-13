// function: FUN_005016fc
// address: 0x5016fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_005016fc(int param_1,byte *param_2,byte *param_3,uint param_4)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  void *pvVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  long lVar15;
  uint uVar16;
  int *piVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  uint uVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  lVar3 = DAT_008833b0;
  bVar21 = *param_3;
  uVar19 = (uint)bVar21;
  bVar8 = *param_2;
  uVar22 = (uint)bVar8;
  lVar11 = *(long *)(DAT_008833b0 + 0x14c0);
  piVar17 = *(int **)(DAT_008833b0 + 0x2458);
  if (bVar21 == 1) {
    *(undefined1 *)((long)piVar17 + 0x52) = 1;
  }
  lVar23 = *(long *)(piVar17 + 10);
  if ((*(byte *)(lVar3 + 0x1eb0) & 1) == 0) {
    uVar6 = 0;
LAB_00501780:
    if ((*(byte *)((long)piVar17 + 0x52) & 1) == 0) {
      return;
    }
  }
  else {
    uVar6 = FUN_004a7188(0x20);
    if ((uVar6 & 1) == 0) goto LAB_00501780;
  }
  uVar20 = piVar17[0xd];
  if (*(int *)(lVar3 + 0x201c) == param_1) {
    bVar4 = *(long *)(lVar23 + 0x18) == -1;
    uVar16 = piVar17[0x13];
    lVar18 = *(long *)(lVar3 + 0x1e80);
    if ((*(byte *)((long)piVar17 + 0x51) & 1) == 0) goto LAB_005017f4;
LAB_005017c0:
    if (*(int *)(lVar3 + 0x21ec) == param_1) goto LAB_0050185c;
joined_r0x005018a0:
    if (bVar4) goto LAB_005018a4;
LAB_005017d0:
    iVar10 = piVar17[0x12];
  }
  else {
    bVar4 = false;
    uVar16 = piVar17[0x13];
    lVar18 = *(long *)(lVar3 + 0x1e80);
    if ((*(byte *)((long)piVar17 + 0x51) & 1) != 0) goto LAB_005017c0;
LAB_005017f4:
    if (piVar17[1] < 0) {
      pvVar7 = (void *)FUN_0049b3c4(0);
      if (*(void **)(piVar17 + 2) != (void *)0x0) {
        memcpy(pvVar7,*(void **)(piVar17 + 2),(long)*piVar17 * 0x18);
        FUN_0049b670(*(undefined8 *)(piVar17 + 2));
      }
      uVar6 = uVar6 & 0xffffffff;
      *(void **)(piVar17 + 2) = pvVar7;
      piVar17[1] = 0;
    }
    *piVar17 = 0;
    *(undefined1 *)((long)piVar17 + 0x51) = 1;
    if (*(int *)(lVar3 + 0x21ec) != param_1) goto joined_r0x005018a0;
LAB_0050185c:
    if (((uVar20 | param_4) >> 3 & 1) == 0) {
      if (((uVar16 ^ 0xffffffff) & 0x3000) != 0) {
        bVar5 = (uVar16 & 0x1000) == 0;
        if (bVar5) {
          uVar19 = 1;
        }
        uVar22 = (uint)(bVar5 | bVar8);
        goto joined_r0x005018a0;
      }
      uVar19 = 1;
      if (bVar4) goto LAB_005018a4;
      goto LAB_005017d0;
    }
    if ((uVar16 & 0x3000) != 0) {
      uVar19 = (uint)bVar21 | (uVar16 & 0x2000) >> 0xd;
      goto joined_r0x005018a0;
    }
LAB_005018a4:
    *(long *)(lVar23 + 0x18) = lVar18;
    *(byte *)(lVar23 + 0x14) = (byte)uVar22 & 1;
    iVar10 = piVar17[0x12];
  }
  if (((iVar10 != 0) && (*(int *)(DAT_008833b0 + 0x23d0) == iVar10)) &&
     (*(char *)(DAT_008833b0 + 0x23d4) == '\x01')) {
    fVar25 = *(float *)(lVar3 + 0x1eb4);
    fVar24 = *(float *)(lVar3 + 0x1ebc);
    if ((((*(byte *)(lVar11 + 0x178) & 1) == 0) && (lVar15 = *(long *)(lVar3 + 0x2318), lVar15 != 0)
        ) && (*(int *)(lVar15 + 0x74) != -1)) {
      pfVar1 = (float *)(lVar11 + 0x270);
      pfVar2 = (float *)(lVar11 + 0x268);
      if ((*(uint *)(lVar3 + 0x1eac) & 0x200) != 0) {
        pfVar1 = (float *)(lVar3 + 0x1eec);
        pfVar2 = (float *)(lVar3 + 0x1ee4);
      }
      fVar27 = *pfVar2;
      fVar26 = *pfVar1;
      lVar15 = *(long *)(lVar15 + 0x18) + (long)*(int *)(lVar15 + 0x74) * 0x78;
      fVar28 = *(float *)(lVar15 + 8);
      if (fVar27 == fVar26) {
        fVar27 = *(float *)(lVar15 + 0xc);
        if (fVar25 < fVar28) {
          fVar25 = fVar28;
        }
      }
      else {
        if (fVar27 <= fVar28) {
          fVar28 = fVar27;
        }
        if (fVar25 < fVar28) {
          fVar25 = fVar28;
        }
        fVar27 = *(float *)(lVar15 + 0xc);
        if (*(float *)(lVar15 + 0xc) < fVar26) {
          fVar27 = fVar26;
        }
      }
      if (fVar27 <= fVar24) {
        fVar24 = fVar27;
      }
    }
    if (((*(float *)(DAT_008833b0 + 0x2450) <= *(float *)(lVar3 + 0x1eb8)) ||
        (*(float *)(lVar3 + 0x1ec0) <= *(float *)(DAT_008833b0 + 0x2448))) ||
       (*(float *)(DAT_008833b0 + 0x244c) <= fVar25)) {
      bVar4 = false;
    }
    else {
      bVar4 = *(float *)(DAT_008833b0 + 0x2444) < fVar24;
    }
    if (((*(float *)(DAT_008833b0 + 0x2440) <= *(float *)(lVar3 + 0x1eb8)) ||
        (*(float *)(lVar3 + 0x1ec0) <= *(float *)(DAT_008833b0 + 0x2438))) ||
       (*(float *)(DAT_008833b0 + 0x243c) <= fVar25)) {
      bVar5 = false;
    }
    else {
      bVar5 = *(float *)(DAT_008833b0 + 0x2434) < fVar24;
    }
    if ((!(bool)(bVar4 | bVar5 ^ 1U)) || ((!bVar5 && bVar4) && (uVar22 & 1) == 0)) {
      uVar13 = *(uint *)(lVar23 + 0x10);
      if (((int)uVar13 < 1) && (*(char *)(DAT_008833b0 + 0x23d7) == '\x01')) {
        *(undefined1 *)(DAT_008833b0 + 0x23d7) = 0;
        uVar19 = 1;
      }
      else {
        iVar10 = *piVar17;
        uVar22 = uVar22 ^ 1;
        if (iVar10 == piVar17[1]) {
          if (iVar10 == 0) {
            iVar9 = 8;
          }
          else {
            iVar9 = iVar10 + iVar10 / 2;
          }
          if (iVar9 <= iVar10 + 1) {
            iVar9 = iVar10 + 1;
          }
          pvVar7 = (void *)FUN_0049b3c4((long)iVar9 * 0x18);
          if (*(void **)(piVar17 + 2) != (void *)0x0) {
            memcpy(pvVar7,*(void **)(piVar17 + 2),(long)*piVar17 * 0x18);
            FUN_0049b670(*(undefined8 *)(piVar17 + 2));
          }
          uVar6 = uVar6 & 0xffffffff;
          iVar10 = *piVar17;
          *(void **)(piVar17 + 2) = pvVar7;
          piVar17[1] = iVar9;
        }
        else {
          pvVar7 = *(void **)(piVar17 + 2);
        }
        puVar12 = (undefined4 *)((long)pvVar7 + (long)iVar10 * 0x18);
        *puVar12 = 2;
        *(byte *)(puVar12 + 1) = (byte)uVar22 & 1;
        *(undefined1 *)((long)puVar12 + 5) = 1;
        *(long *)(puVar12 + 2) = lVar18;
        *(long *)(puVar12 + 4) = lVar18;
        uVar13 = *(uint *)(lVar23 + 0x10);
        *piVar17 = *piVar17 + 1;
      }
      *(uint *)(lVar23 + 0x10) = (uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU)) + 1;
    }
  }
  bVar21 = (byte)uVar22;
  uVar20 = uVar20 | param_4;
  if ((((uVar6 & 1) == 0) || (uVar6 = FUN_004b4b40(1,0), (uVar6 & 1) == 0)) ||
     ((uVar20 & 0x20008) != 0)) {
    if (uVar19 == 0) goto LAB_00501bdc;
    uVar13 = uVar16 >> 0xd & 1;
    uVar19 = uVar16 >> 0xc & 1;
    if (*(int *)(lVar3 + 0x2034) != param_1) goto LAB_00501b80;
LAB_00501bb4:
    if ((*(byte *)(lVar3 + 0x2040) & uVar22 & 1) == 0) {
LAB_00501c58:
      uVar16 = *(uint *)(lVar3 + 0x2070);
      goto joined_r0x00501b94;
    }
    bVar8 = 1;
    bVar21 = 1;
    lVar11 = *(long *)(lVar23 + 0x18);
  }
  else {
    if ((*(int *)(lVar3 + 0x1534) != 0) && (*(int *)(lVar3 + 0x1534) != param_1)) {
      FUN_004a7068();
    }
    FUN_004c91a4(param_1,lVar11);
    uVar13 = uVar19 | uVar22;
    if (((uVar19 | uVar13 ^ 0xffffffff) & 1) == 0) {
LAB_00501bdc:
      bVar8 = 0;
      lVar11 = *(long *)(lVar23 + 0x18);
    }
    else {
      uVar19 = uVar13 & (uVar16 & 0x1000) >> 0xc;
      uVar13 = uVar13 & (uVar16 & 0x2000) >> 0xd;
      if (*(int *)(lVar3 + 0x2034) == param_1) goto LAB_00501bb4;
LAB_00501b80:
      if (*(int *)(lVar3 + 0x21ec) == param_1) goto LAB_00501c58;
      uVar16 = 1;
joined_r0x00501b94:
      if (((((uVar20 & 0xc0) != 0) && ((*(byte *)(lVar3 + 0x23d4) & 1) == 0)) &&
          ((*(byte *)(lVar3 + 0x23d5) & 1) == 0)) &&
         ((uVar16 == 1 && (*(short *)(lVar3 + 0xb4a) == 1)))) {
        FUN_005098ec(piVar17[0x12],lVar18);
      }
      if ((uVar20 >> 4 & 1) != 0) goto LAB_00501d00;
      if ((uVar20 & 1) == 0) {
        if (uVar16 == 1) {
          if (uVar19 == 0) {
LAB_00501ce8:
            if ((uVar22 & (uVar20 & 0x20) >> 5) == 0) goto LAB_00501cf4;
          }
          else {
            uVar19 = 1;
          }
        }
        else {
          if (*(int *)(lVar3 + 0x2034) == param_1 && uVar19 == 0) goto LAB_00501ce8;
          if (((uVar16 & 0xfffffffe) == 2 && ((uVar13 ^ 0xffffffff) & 1) == 0) && uVar19 == 0)
          goto LAB_00501cf4;
        }
      }
      else {
LAB_00501cf4:
        FUN_00506c90(piVar17,0);
      }
LAB_00501d00:
      uVar16 = 0;
      if ((uVar20 & 1) == 0) {
        uVar16 = uVar13;
      }
      if (uVar16 == 1) {
        lVar11 = *(long *)(lVar23 + 0x18);
        if (lVar11 == -1) {
          *(long *)(lVar23 + 0x18) = lVar18;
          lVar11 = lVar18;
          if ((uVar20 >> 0x14 & 1) == 0) goto LAB_00501d20;
LAB_00501d5c:
          if (*(char *)((long)piVar17 + 0x53) == '\x01') {
LAB_00501d68:
            uVar22 = (uint)(*(char *)(lVar23 + 0x14) != '\0');
          }
          else {
            uVar22 = uVar22 ^ 1;
          }
        }
        else {
          if ((uVar20 >> 0x14 & 1) != 0) goto LAB_00501d5c;
LAB_00501d20:
          if (uVar19 != 0) goto LAB_00501d68;
          uVar22 = 1;
        }
        uVar14 = 0xffffffff;
        if (*(char *)((long)piVar17 + 0x55) != '\0') {
          uVar14 = 1;
        }
      }
      else {
        uVar14 = 1;
        uVar19 = uVar19 & uVar22;
        if ((uVar20 & 0x100000) != 0) {
          uVar19 = uVar22;
        }
        *(long *)(lVar23 + 0x18) = lVar18;
        uVar22 = uVar19 ^ 1;
        bVar21 = (byte)uVar22;
        lVar11 = lVar18;
      }
      FUN_00509950(piVar17,uVar22 & 1,uVar14,lVar11,lVar18);
      bVar8 = 1;
      lVar11 = *(long *)(lVar23 + 0x18);
    }
  }
  if (lVar11 == lVar18) {
    *(byte *)(lVar23 + 0x14) = bVar21 & 1;
  }
  if (*(int *)(lVar3 + 0x201c) == param_1) {
    *(long *)(lVar23 + 0x20) = lVar18;
    *(byte *)(lVar23 + 0x15) = bVar21 & 1;
  }
  else if (*(long *)(lVar23 + 0x20) != lVar18) goto LAB_00501c24;
  *(undefined1 *)(piVar17 + 0x15) = 1;
LAB_00501c24:
  *param_2 = bVar21 & 1;
  *param_3 = bVar8;
  return;
}

