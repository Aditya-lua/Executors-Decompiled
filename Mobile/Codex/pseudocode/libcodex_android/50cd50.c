// function: FUN_0050cd50
// address: 0x50cd50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0050cd50(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  void *pvVar10;
  undefined *puVar11;
  int iVar12;
  undefined4 uVar13;
  float *pfVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  undefined4 *puVar18;
  long lVar19;
  undefined8 *puVar20;
  int *piVar21;
  float *pfVar22;
  long lVar23;
  float *pfVar24;
  undefined8 uVar25;
  long lVar26;
  float *pfVar27;
  uint uVar28;
  long lVar29;
  float *pfVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  int local_ec [3];
  undefined1 local_e0 [4];
  undefined1 auStack_dc [4];
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  
  lVar4 = tpidr_el0;
  local_b0 = *(long *)(lVar4 + 0x28);
  pfVar24 = (float *)(param_1 + 0x38);
  pfVar14 = (float *)(param_1 + 0x40);
  fVar40 = *pfVar14 - *pfVar24;
  uVar9 = *(uint *)(param_1 + 8);
  fVar41 = *(float *)(param_1 + 0x48);
  *(undefined1 *)(param_1 + 0x83) = 0;
  lVar23 = DAT_008833b0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_d8 = 0;
  _local_e0 = 0;
  *(float *)(param_1 + 0x48) = fVar40;
  if ((int)uVar9 < 1) {
    uVar16 = 0;
    uVar28 = 0;
  }
  else {
    lVar19 = *(long *)(param_1 + 0x10);
    lVar15 = 0;
    uVar17 = 0;
    uVar28 = 0;
    uVar16 = 0;
    do {
      piVar21 = (int *)(lVar19 + lVar15);
      if ((piVar21[2] < *(int *)(param_1 + 0x34)) || ((char)piVar21[10] == '\x01')) {
        iVar12 = *piVar21;
        if (*(int *)(param_1 + 0x2c) == iVar12) {
          *(undefined4 *)(param_1 + 0x2c) = 0;
          if (*(int *)(param_1 + 0x20) == iVar12) goto LAB_0050ce84;
LAB_0050ce64:
          iVar2 = *(int *)(param_1 + 0x24);
        }
        else {
          if (*(int *)(param_1 + 0x20) != iVar12) goto LAB_0050ce64;
LAB_0050ce84:
          *(undefined4 *)(param_1 + 0x20) = 0;
          iVar2 = *(int *)(param_1 + 0x24);
        }
        if (iVar2 == iVar12) {
          *(undefined4 *)(param_1 + 0x24) = 0;
        }
      }
      else {
        if (uVar17 != uVar28) {
          puVar20 = (undefined8 *)(lVar19 + (long)(int)uVar28 * 0x2c);
          uVar36 = *(undefined8 *)(piVar21 + 2);
          uVar35 = *(undefined8 *)piVar21;
          uVar33 = *(undefined8 *)(piVar21 + 6);
          uVar43 = *(undefined8 *)(piVar21 + 4);
          uVar25 = *(undefined8 *)((long)piVar21 + 0x19);
          *(undefined8 *)((long)puVar20 + 0x21) = *(undefined8 *)((long)piVar21 + 0x21);
          *(undefined8 *)((long)puVar20 + 0x19) = uVar25;
          puVar20[1] = uVar36;
          *puVar20 = uVar35;
          puVar20[3] = uVar33;
          puVar20[2] = uVar43;
          lVar19 = *(long *)(param_1 + 0x10);
        }
        lVar29 = lVar19 + (long)(int)uVar28 * 0x2c;
        uVar9 = *(uint *)(lVar29 + 4);
        *(short *)(lVar29 + 0x26) = (short)uVar28;
        lVar29 = 1;
        if ((uVar9 & 0x80) != 0) {
          lVar29 = 2;
        }
        lVar26 = 0;
        if ((uVar9 & 0x40) == 0) {
          lVar26 = lVar29;
        }
        if (0 < (int)uVar28) {
          uVar3 = *(uint *)(lVar19 + (ulong)uVar28 * 0x2c + -0x28);
          uVar1 = (uint)((uVar3 & 0x40) == 0) & uVar9 >> 6;
          if ((uVar9 & 0xc0) != 0x80 && (uVar3 & 0xc0) == 0x80) {
            uVar1 = 1;
          }
          uVar16 = uVar1 | uVar16;
        }
        uVar9 = *(uint *)(param_1 + 8);
        uVar28 = uVar28 + 1;
        *(int *)(local_e0 + lVar26 * 0x10) = *(int *)(local_e0 + lVar26 * 0x10) + 1;
      }
      uVar17 = uVar17 + 1;
      lVar15 = lVar15 + 0x2c;
    } while ((long)uVar17 < (long)(int)uVar9);
  }
  if (uVar9 != uVar28) {
    iVar12 = *(int *)(param_1 + 0xc);
    if (iVar12 < (int)uVar28) {
      if (iVar12 == 0) {
        uVar9 = 8;
      }
      else {
        uVar9 = iVar12 + iVar12 / 2;
      }
      if ((int)uVar9 <= (int)uVar28) {
        uVar9 = uVar28;
      }
      pvVar10 = (void *)FUN_0049b3c4((long)(int)uVar9 * 0x2c);
      if (*(void **)(param_1 + 0x10) != (void *)0x0) {
        memcpy(pvVar10,*(void **)(param_1 + 0x10),(long)*(int *)(param_1 + 8) * 0x2c);
        FUN_0049b670(*(undefined8 *)(param_1 + 0x10));
      }
      *(void **)(param_1 + 0x10) = pvVar10;
      *(uint *)(param_1 + 0xc) = uVar9;
    }
    *(uint *)(param_1 + 8) = uVar28;
  }
  if (1 < uVar28 && ((uVar16 ^ 0xffffffff) & 1) == 0) {
    qsort(*(void **)(param_1 + 0x10),(long)(int)uVar28,0x2c,(__compar_fn_t)&LAB_0050dfb4);
  }
  fVar38 = *(float *)(lVar23 + 0xcec);
  fVar31 = fVar38;
  if ((int)local_c0 + (int)local_d0 < 1 || (int)local_e0 < 1) {
    fVar31 = 0.0;
  }
  fVar37 = *(float *)(param_1 + 0x28);
  fVar32 = fVar38;
  if ((int)local_c0 < 1 || (int)local_d0 < 1) {
    fVar32 = 0.0;
  }
  uStack_d8 = CONCAT44(fVar31,(float)uStack_d8);
  uStack_c8 = CONCAT44(fVar32,(float)uStack_c8);
  if (fVar37 != 0.0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  fVar31 = *(float *)(param_1 + 0x24);
  if (fVar31 != 0.0) {
    *(float *)(param_1 + 0x20) = fVar31;
    *(undefined4 *)(param_1 + 0x24) = 0;
    fVar37 = fVar31;
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    uVar17 = FUN_0050de84(param_1);
    if ((uVar17 & 1) != 0) {
      fVar31 = *(float *)(param_1 + 0x7c);
      if (*(float *)(param_1 + 0x7c) != *(float *)(param_1 + 0x20)) {
        fVar31 = fVar37;
      }
      fVar37 = fVar31;
    }
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  lVar15 = DAT_008833b0;
  if ((*(byte *)(param_1 + 0x18) >> 2 & 1) != 0) {
    fVar31 = *(float *)(param_1 + 0x38);
    fVar32 = *(float *)(DAT_008833b0 + 0xcd8);
    fVar34 = *(float *)(DAT_008833b0 + 0x11d8);
    lVar19 = *(long *)(DAT_008833b0 + 0x14c0);
    puVar20 = (undefined8 *)(DAT_008833b0 + 0xdcc);
    uVar25 = *(undefined8 *)(lVar19 + 0x118);
    *(undefined4 *)(lVar19 + 0x11c) = *(undefined4 *)(param_1 + 0x3c);
    *(float *)(lVar19 + 0x118) = fVar31 - fVar32;
    *(float *)(param_1 + 0x38) = fVar34 + fVar32 + *(float *)(param_1 + 0x38);
    local_100 = *puVar20;
    uStack_f8._4_4_ = (float)((ulong)*(undefined8 *)(lVar15 + 0xdd4) >> 0x20);
    uStack_f8._0_4_ = (undefined4)*(undefined8 *)(lVar15 + 0xdd4);
    uStack_f8 = CONCAT44(uStack_f8._4_4_ * 0.5,(undefined4)uStack_f8);
    FUN_0049cf24(0,&local_100);
    local_110 = 0;
    uStack_108 = 0;
    FUN_0049cf24(0x16,&local_110);
    uVar17 = FUN_005037d8(&DAT_0014fe7e,0,0x50);
    FUN_0049d03c(2);
    if ((uVar17 & 1) != 0) {
      iVar12 = *(int *)(param_1 + 8);
      if (0 < iVar12) {
        lVar29 = 0;
        lVar15 = 0;
        pfVar30 = (float *)0x0;
        do {
          pfVar22 = (float *)(*(long *)(param_1 + 0x10) + lVar29);
          pfVar27 = pfVar30;
          if ((*(byte *)((long)pfVar22 + 6) >> 5 & 1) == 0) {
            if (pfVar22[8] == -NAN) {
              puVar11 = &DAT_00152ca1;
            }
            else {
              puVar11 = (undefined *)(*(long *)(param_1 + 0xa8) + (long)(int)pfVar22[8]);
            }
            local_110 = 0;
            uVar17 = FUN_00505f0c(puVar11,*(float *)(param_1 + 0x20) == *pfVar22,0,&local_110);
            iVar12 = *(int *)(param_1 + 8);
            pfVar27 = pfVar22;
            if ((uVar17 & 1) == 0) {
              pfVar27 = pfVar30;
            }
          }
          lVar15 = lVar15 + 1;
          lVar29 = lVar29 + 0x2c;
          pfVar30 = pfVar27;
        } while (lVar15 < iVar12);
        FUN_00504e24();
        *(undefined8 *)(lVar19 + 0x118) = uVar25;
        if (pfVar27 != (float *)0x0) {
          fVar37 = *pfVar27;
          *(float *)(param_1 + 0x20) = fVar37;
        }
        goto LAB_0050d1ac;
      }
      FUN_00504e24();
    }
    *(undefined8 *)(lVar19 + 0x118) = uVar25;
  }
LAB_0050d1ac:
  iVar2 = *(int *)(param_1 + 8);
  iVar12 = *(int *)(lVar23 + 0x23c4);
  local_ec[2] = (int)local_e0;
  local_ec[0] = 0;
  local_ec[1] = (int)local_c0 + (int)local_e0;
  if (iVar12 < iVar2) {
    if (iVar12 == 0) {
      iVar12 = 8;
    }
    else {
      iVar12 = iVar12 + iVar12 / 2;
    }
    if (iVar12 <= iVar2) {
      iVar12 = iVar2;
    }
    pvVar10 = (void *)FUN_0049b3c4((long)iVar12 * 0xc);
    if (*(void **)(lVar23 + 0x23c8) != (void *)0x0) {
      memcpy(pvVar10,*(void **)(lVar23 + 0x23c8),(long)*(int *)(lVar23 + 0x23c0) * 0xc);
      FUN_0049b670(*(undefined8 *)(lVar23 + 0x23c8));
    }
    *(void **)(lVar23 + 0x23c8) = pvVar10;
    *(int *)(lVar23 + 0x23c4) = iVar12;
    *(int *)(lVar23 + 0x23c0) = iVar2;
    uVar9 = *(uint *)(param_1 + 0x18);
    if ((uVar9 >> 7 & 1) != 0) goto LAB_0050d4ac;
LAB_0050d1e0:
    fVar31 = 1.0;
    if (0 < *(int *)(param_1 + 8)) goto LAB_0050d1f0;
LAB_0050d4c0:
    bVar7 = false;
    pfVar30 = (float *)0x0;
    bVar8 = false;
  }
  else {
    *(int *)(lVar23 + 0x23c0) = iVar2;
    uVar9 = *(uint *)(param_1 + 0x18);
    if ((uVar9 >> 7 & 1) == 0) goto LAB_0050d1e0;
LAB_0050d4ac:
    fVar31 = *(float *)(lVar23 + 0xd38);
    if (*(int *)(param_1 + 8) < 1) goto LAB_0050d4c0;
LAB_0050d1f0:
    lVar15 = 0;
    lVar19 = 0;
    pfVar30 = (float *)0x0;
    bVar7 = false;
    uVar9 = 0xffffffff;
    do {
      lVar29 = DAT_008833b0;
      lVar26 = *(long *)(param_1 + 0x10);
      pfVar22 = (float *)(lVar26 + lVar15);
      pfVar27 = pfVar30;
      if ((pfVar30 == (float *)0x0) || ((int)pfVar30[3] < (int)pfVar22[3])) {
        pfVar27 = pfVar22;
        if ((*(byte *)((long)pfVar22 + 6) & 0x20) != 0) {
          pfVar27 = pfVar30;
        }
        bVar8 = *pfVar22 == *(float *)(param_1 + 0x20);
        fVar32 = *pfVar22;
        if (fVar37 == 0.0) goto LAB_0050d330;
LAB_0050d2d8:
        iVar12 = *(int *)(lVar26 + lVar15 + 0x20);
        if (iVar12 != -1) goto LAB_0050d2e8;
LAB_0050d34c:
        puVar11 = &DAT_00152ca1;
        fVar32 = *(float *)(lVar26 + lVar15 + 0x1c);
        uVar28 = *(uint *)(lVar26 + lVar15 + 4);
        if (fVar32 < 0.0) goto LAB_0050d364;
LAB_0050d300:
        *(float *)(lVar26 + lVar15 + 0x18) = fVar32;
        pfVar30 = pfVar27;
      }
      else {
        bVar8 = *pfVar22 == *(float *)(param_1 + 0x20);
        fVar32 = *pfVar22;
        if (fVar37 != 0.0) goto LAB_0050d2d8;
LAB_0050d330:
        fVar37 = fVar32;
        if (*(float *)(lVar23 + 0x21ec) != fVar37) {
          fVar37 = 0.0;
        }
        iVar12 = *(int *)(lVar26 + lVar15 + 0x20);
        if (iVar12 == -1) goto LAB_0050d34c;
LAB_0050d2e8:
        puVar11 = (undefined *)(*(long *)(param_1 + 0xa8) + (long)iVar12);
        fVar32 = *(float *)(lVar26 + lVar15 + 0x1c);
        uVar28 = *(uint *)(lVar26 + lVar15 + 4);
        if (0.0 <= fVar32) goto LAB_0050d300;
LAB_0050d364:
        fVar32 = (float)FUN_004a29a4(0xbf800000,puVar11,0,1);
        fVar34 = 1.0;
        if ((uVar28 & 0x100001) != 0x100000) {
          fVar34 = *(float *)(lVar29 + 0xcec) + *(float *)(lVar29 + 0x11d8);
        }
        uVar28 = *(uint *)(lVar26 + lVar15 + 4);
        fVar32 = fVar32 + *(float *)(lVar29 + 0xcd4) + *(float *)(lVar29 + 0xcd4) + fVar34;
        fVar34 = *(float *)(DAT_008833b0 + 0x11d8) * 20.0;
        if (fVar34 <= fVar32) {
          fVar32 = fVar34;
        }
        *(float *)(lVar26 + lVar15 + 0x18) = fVar32;
        pfVar30 = pfVar27;
      }
      if ((uVar28 >> 0x15 & 1) == 0) {
        if (fVar32 < *(float *)(lVar23 + 0xd34)) {
          fVar32 = *(float *)(lVar23 + 0xd34);
        }
        *(float *)(lVar26 + lVar15 + 0x18) = fVar32;
      }
      lVar26 = lVar26 + lVar15;
      bVar7 = (bool)(bVar8 | bVar7);
      uVar16 = 1;
      if ((uVar28 & 0x80) != 0) {
        uVar16 = 2;
      }
      lVar15 = lVar15 + 0x2c;
      if ((uVar28 & 0x40) != 0) {
        uVar16 = 0;
      }
      iVar12 = local_ec[uVar16];
      fVar34 = fVar38;
      if (uVar16 != uVar9) {
        fVar34 = 0.0;
      }
      fVar39 = fVar32;
      if (fVar31 <= fVar32) {
        fVar39 = fVar31;
      }
      *(ulong *)(auStack_dc + (ulong)uVar16 * 0x10) =
           CONCAT44((float)((ulong)*(undefined8 *)(auStack_dc + (ulong)uVar16 * 0x10) >> 0x20) +
                    fVar34 + fVar39,
                    (float)*(undefined8 *)(auStack_dc + (ulong)uVar16 * 0x10) + fVar34 + fVar32);
      fVar34 = fVar32;
      if (fVar32 <= 1.0) {
        fVar34 = 1.0;
      }
      puVar18 = (undefined4 *)(*(long *)(lVar23 + 0x23c8) + (long)iVar12 * 0xc);
      *puVar18 = (int)lVar19;
      lVar19 = lVar19 + 1;
      puVar18[1] = fVar32;
      puVar18[2] = fVar32;
      *(float *)(lVar26 + 0x14) = fVar34;
      iVar2 = *(int *)(param_1 + 8);
      local_ec[uVar16] = iVar12 + 1;
      uVar9 = uVar16;
    } while (lVar19 < iVar2);
    uVar9 = *(uint *)(param_1 + 0x18);
    bVar8 = 1 < iVar2;
  }
  *(float *)(param_1 + 0x58) =
       (float)auStack_dc + uStack_d8._4_4_ + 0.0 + local_d0._4_4_ + uStack_c8._4_4_ +
       local_c0._4_4_ + uStack_b8._4_4_;
  if ((uVar9 >> 9 & 1) == 0) {
    fVar38 = uStack_d8._4_4_ + (float)uStack_d8 + 0.0 + uStack_c8._4_4_ + (float)uStack_c8 +
             uStack_b8._4_4_ + (float)uStack_b8;
  }
  else {
    fVar38 = *(float *)(param_1 + 0x54);
  }
  fVar32 = *pfVar14;
  bVar5 = false;
  if (fVar32 - *pfVar24 < fVar38) {
    bVar5 = bVar8;
  }
  if (bVar5) {
    bVar8 = (uVar9 & 0x10) == 0;
    bVar5 = (uVar9 & 0x280) != 0;
    *(bool *)(param_1 + 0x86) = bVar8 && bVar5;
    lVar15 = DAT_008833b0;
    if (bVar8 && bVar5) {
      lVar19 = *(long *)(DAT_008833b0 + 0x14c0);
      local_100 = *(undefined8 *)(DAT_008833b0 + 0xdcc);
      fVar34 = *(float *)(DAT_008833b0 + 0x11d8) + -2.0;
      uVar25 = *(undefined8 *)(lVar19 + 0x118);
      uStack_f8._4_4_ = (float)((ulong)*(undefined8 *)(DAT_008833b0 + 0xdd4) >> 0x20);
      fVar39 = *(float *)(DAT_008833b0 + 0x11d8) + *(float *)(DAT_008833b0 + 0xcd8) * 2.0;
      fVar42 = fVar34 + fVar34;
      uStack_f8._0_4_ = (undefined4)*(undefined8 *)(DAT_008833b0 + 0xdd4);
      uStack_f8 = CONCAT44(uStack_f8._4_4_ * 0.5,(undefined4)uStack_f8);
      FUN_0049cf24(0,&local_100);
      local_110 = 0;
      uStack_108 = 0;
      FUN_0049cf24(0x16,&local_110);
      FUN_004bbc80(10,1);
      uVar43 = *(undefined8 *)(lVar15 + 0xa4);
      fVar32 = *(float *)(param_1 + 0x40) - fVar42;
      fVar38 = *(float *)(param_1 + 0x38);
      if (*(float *)(param_1 + 0x38) < fVar32) {
        fVar38 = fVar32;
      }
      uVar13 = *(undefined4 *)(param_1 + 0x3c);
      *(undefined8 *)(lVar15 + 0xa4) = 0x3e4ccccd3e800000;
      *(float *)(lVar19 + 0x118) = fVar38;
      *(undefined4 *)(lVar19 + 0x11c) = uVar13;
      uVar9 = FUN_004ffab8(fVar34,fVar39,&DAT_00157c2e,0,0x10);
      uVar13 = *(undefined4 *)(param_1 + 0x3c);
      iVar12 = -(uVar9 & 1);
      *(float *)(lVar19 + 0x118) = fVar34 + fVar38;
      *(undefined4 *)(lVar19 + 0x11c) = uVar13;
      uVar17 = FUN_004ffab8(fVar34,fVar39,&DAT_001563af,1,0x10);
      if ((uVar17 & 1) != 0) {
        iVar12 = 1;
      }
      FUN_004bbd18();
      FUN_0049d03c(2);
      *(undefined8 *)(lVar15 + 0xa4) = uVar43;
      if ((iVar12 != 0) && (*(int *)(param_1 + 0x20) != 0)) {
        uVar9 = *(uint *)(param_1 + 8);
        if (0 < (int)uVar9) {
          uVar17 = 0;
          piVar21 = *(int **)(param_1 + 0x10);
          do {
            if (*piVar21 == *(int *)(param_1 + 0x20)) goto LAB_0050de28;
            uVar17 = uVar17 + 1;
            piVar21 = piVar21 + 0xb;
          } while (uVar9 != uVar17);
        }
      }
      *(undefined8 *)(lVar19 + 0x118) = uVar25;
      fVar32 = *pfVar14 - (fVar42 + 1.0);
      *pfVar14 = fVar32;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x86) = 0;
  }
LAB_0050d6d8:
  bVar8 = false;
  bVar5 = true;
  bVar6 = false;
  if (fVar37 == 0.0) {
    bVar8 = false;
    bVar5 = false;
    bVar6 = true;
    if (!NAN(fVar41) && !NAN(fVar40)) {
      bVar8 = fVar41 < fVar40;
      bVar5 = fVar41 == fVar40;
      bVar6 = false;
    }
  }
  if (!bVar5 && bVar8 == bVar6) {
    fVar37 = *(float *)(param_1 + 0x20);
  }
  fVar32 = fVar32 - *pfVar24;
  fVar40 = (float)auStack_dc + uStack_d8._4_4_ + local_c0._4_4_ + uStack_b8._4_4_;
  if (fVar32 <= fVar40) {
    fVar41 = fVar40 - fVar32;
  }
  else {
    fVar41 = (uStack_c8._4_4_ + local_d0._4_4_) -
             ((fVar32 - ((float)auStack_dc + uStack_d8._4_4_)) - (local_c0._4_4_ + uStack_b8._4_4_))
    ;
    if (fVar41 < 0.0) {
      fVar41 = 0.0;
    }
  }
  bVar8 = false;
  if (((*(uint *)(param_1 + 0x18) & 0x80) == 0) && (bVar8 = false, !NAN(fVar40) && !NAN(fVar32))) {
    bVar8 = fVar40 < fVar32;
  }
  bVar5 = false;
  if ((*(uint *)(param_1 + 0x18) & 0x100) == 0) {
    bVar5 = bVar8;
  }
  if ((1.0 <= fVar41) && (!bVar5)) {
    iVar2 = (int)local_d0;
    iVar12 = (int)local_c0 + (int)local_e0;
    if (fVar32 <= fVar40) {
      iVar12 = 0;
      iVar2 = (int)local_c0 + (int)local_e0;
    }
    FUN_00503538(fVar41,fVar31,*(long *)(lVar23 + 0x23c8) + (long)iVar12 * 0xc,iVar2);
    if (0 < iVar2) {
      lVar15 = (long)iVar12;
      pfVar22 = (float *)(*(long *)(lVar23 + 0x23c8) + (long)iVar12 * 0xc + 4);
      do {
        if (-1 < (int)*pfVar22) {
          fVar41 = (float)(uint)(int)*pfVar22;
          lVar19 = *(long *)(param_1 + 0x10) + (long)(int)pfVar22[-1] * 0x2c;
          fVar40 = 1.0;
          if (1.0 < fVar41) {
            fVar40 = fVar41;
          }
          lVar29 = 1;
          if ((*(uint *)(lVar19 + 4) & 0x80) != 0) {
            lVar29 = 2;
          }
          if ((*(uint *)(lVar19 + 4) & 0x40) != 0) {
            lVar29 = 0;
          }
          *(float *)(auStack_dc + lVar29 * 0x10) =
               *(float *)(auStack_dc + lVar29 * 0x10) - (*(float *)(lVar19 + 0x14) - fVar40);
          *(float *)(lVar19 + 0x14) = fVar40;
        }
        lVar15 = lVar15 + 1;
        pfVar22 = pfVar22 + 3;
      } while (lVar15 < iVar12 + iVar2);
    }
  }
  fVar40 = 0.0;
  if (0 < (int)local_e0) {
    uVar17 = 0;
    pfVar22 = (float *)(*(long *)(param_1 + 0x10) + 0x10);
    do {
      fVar41 = 0.0;
      *pfVar22 = fVar40;
      pfVar22[4] = -NAN;
      if (uVar17 < (int)local_e0 - 1) {
        fVar41 = *(float *)(lVar23 + 0xcec);
      }
      pfVar27 = pfVar22 + 1;
      uVar17 = uVar17 + 1;
      pfVar22 = pfVar22 + 0xb;
      fVar40 = fVar40 + *pfVar27 + fVar41;
    } while ((_local_e0 & 0xffffffff) != uVar17);
  }
  fVar41 = (float)auStack_dc + uStack_d8._4_4_;
  if (fVar41 < 0.0) {
    fVar41 = 0.0;
  }
  fVar40 = fVar40 + uStack_d8._4_4_;
  if (0 < (int)local_d0) {
    uVar17 = 0;
    puVar18 = (undefined4 *)(*(long *)(param_1 + 0x10) + (long)(int)local_e0 * 0x2c + 0x20);
    do {
      fVar31 = 0.0;
      puVar18[-4] = fVar40;
      *puVar18 = 0xffffffff;
      if (uVar17 < (int)local_d0 - 1) {
        fVar31 = *(float *)(lVar23 + 0xcec);
      }
      pfVar22 = (float *)(puVar18 + -3);
      uVar17 = uVar17 + 1;
      puVar18 = puVar18 + 0xb;
      fVar40 = fVar40 + *pfVar22 + fVar31;
    } while ((local_d0 & 0xffffffff) != uVar17);
  }
  fVar31 = local_d0._4_4_ + uStack_c8._4_4_;
  if (local_d0._4_4_ + uStack_c8._4_4_ < 0.0) {
    fVar31 = 0.0;
  }
  if (0 < (int)local_c0) {
    uVar17 = 0;
    puVar18 = (undefined4 *)
              (*(long *)(param_1 + 0x10) + (long)((int)local_d0 + (int)local_e0) * 0x2c + 0x20);
    fVar32 = (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38)) - local_c0._4_4_;
    fVar38 = 0.0;
    if (0.0 < fVar32) {
      fVar38 = fVar32;
    }
    if (fVar40 + uStack_c8._4_4_ <= fVar38) {
      fVar38 = fVar40 + uStack_c8._4_4_;
    }
    do {
      fVar40 = 0.0;
      puVar18[-4] = fVar38;
      *puVar18 = 0xffffffff;
      if (uVar17 < (int)local_c0 - 1) {
        fVar40 = *(float *)(lVar23 + 0xcec);
      }
      pfVar22 = (float *)(puVar18 + -3);
      uVar17 = uVar17 + 1;
      puVar18 = puVar18 + 0xb;
      fVar38 = fVar38 + *pfVar22 + fVar40;
    } while ((local_c0 & 0xffffffff) != uVar17);
  }
  fVar40 = local_c0._4_4_ + uStack_b8._4_4_;
  if (fVar40 < 0.0) {
    fVar40 = 0.0;
  }
  *(float *)(param_1 + 0x54) = fVar41 + 0.0 + fVar31 + fVar40;
  if (*(int *)(param_1 + 0xa4) < 0) {
    pvVar10 = (void *)FUN_0049b3c4(0);
    if (*(void **)(param_1 + 0xa8) != (void *)0x0) {
      memcpy(pvVar10,*(void **)(param_1 + 0xa8),(long)*(int *)(param_1 + 0xa0));
      FUN_0049b670(*(undefined8 *)(param_1 + 0xa8));
    }
    *(void **)(param_1 + 0xa8) = pvVar10;
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  *(undefined4 *)(param_1 + 0xa0) = 0;
  if (bVar7 || *(int *)(param_1 + 0x34) + 1 < *(int *)(lVar23 + 4)) {
    fVar40 = *(float *)(param_1 + 0x20);
    if (*(float *)(param_1 + 0x20) == 0.0) {
      iVar12 = *(int *)(param_1 + 0x24);
      goto joined_r0x0050da84;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar12 = *(int *)(param_1 + 0x24);
joined_r0x0050da84:
    fVar40 = 0.0;
    if ((iVar12 == 0) && (fVar40 = 0.0, pfVar30 != (float *)0x0)) {
      fVar37 = *pfVar30;
      *(float *)(param_1 + 0x20) = fVar37;
      fVar40 = fVar37;
    }
  }
  *(float *)(param_1 + 0x2c) = fVar40;
  *(undefined1 *)(param_1 + 0x84) = 0;
  if (fVar37 == 0.0) {
    if (((*(char *)(param_1 + 0x86) == '\x01') &&
        (uVar17 = FUN_004a87bc(pfVar24,pfVar14,1), (uVar17 & 1) != 0)) &&
       (uVar17 = FUN_004a7114(*(undefined8 *)(lVar23 + 0x14c0),0), (uVar17 & 1) != 0)) {
      bVar8 = *(char *)(lVar23 + 0xb9a) == '\0';
      lVar15 = 0x120;
      if (bVar8) {
        lVar15 = 0x124;
      }
      fVar40 = *(float *)(lVar23 + lVar15);
      uVar13 = 0x295;
      if (!bVar8) {
        uVar13 = 0x296;
      }
      uVar17 = FUN_004c3f24(uVar13,*(undefined4 *)(param_1 + 0x1c));
      if (((uVar17 & 1) != 0) && (fVar40 != 0.0)) {
        *(undefined4 *)(param_1 + 100) = 0;
        fVar41 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38);
        fVar31 = *(float *)(param_1 + 0x54) - fVar41;
        fVar40 = *(float *)(param_1 + 0x60) +
                 (fVar40 * (((fVar41 - (float)auStack_dc) - local_c0._4_4_) - uStack_c8._4_4_)) /
                 -3.0;
        if (fVar31 <= fVar40) {
          fVar40 = fVar31;
        }
        if (fVar40 < 0.0) {
          fVar40 = 0.0;
        }
        *(float *)(param_1 + 0x60) = fVar40;
      }
      FUN_004b6130(uVar13,*(undefined4 *)(param_1 + 0x1c),0);
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 8);
    if (0 < (int)uVar9) {
      uVar17 = 0;
      pfVar14 = (float *)(*(long *)(param_1 + 0x10) + 0x14);
      do {
        if (pfVar14[-5] == fVar37) {
          if (((uint)pfVar14[-4] & 0xc0) != 0) break;
          fVar31 = pfVar14[-1];
          fVar38 = *pfVar14;
          fVar41 = *(float *)(DAT_008833b0 + 0x11d8);
          *(undefined4 *)(param_1 + 100) = 0;
          fVar40 = -0.0;
          if ((int)local_e0 <= (int)uVar17) {
            fVar40 = fVar41;
          }
          if ((int)(uVar9 - (int)local_c0) <= (int)uVar17 + 1) {
            fVar41 = 1.0;
          }
          fVar40 = (fVar31 - (float)auStack_dc) - fVar40;
          fVar41 = (fVar31 - (float)auStack_dc) + fVar38 + fVar41;
          fVar31 = (((*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38)) - (float)auStack_dc)
                   - local_c0._4_4_) - uStack_c8._4_4_;
          bVar8 = false;
          bVar7 = false;
          if (*(float *)(param_1 + 0x60) <= fVar40) {
            bVar8 = false;
            bVar7 = true;
            if (!NAN(fVar41 - fVar40) && !NAN(fVar31)) {
              bVar8 = fVar41 - fVar40 < fVar31;
              bVar7 = false;
            }
          }
          if (bVar8 == bVar7) {
            fVar41 = *(float *)(param_1 + 0x5c) - fVar41;
            fVar38 = fVar40;
          }
          else {
            fVar38 = fVar41 - fVar31;
            if (fVar38 <= *(float *)(param_1 + 0x60)) break;
            fVar41 = (fVar40 - fVar31) - *(float *)(param_1 + 0x5c);
          }
          if (fVar41 < 0.0) {
            fVar41 = 0.0;
          }
          *(float *)(param_1 + 0x60) = fVar38;
          *(float *)(param_1 + 100) = fVar41;
          break;
        }
        uVar17 = uVar17 + 1;
        pfVar14 = pfVar14 + 0xb;
      } while (uVar9 != uVar17);
    }
  }
  fVar40 = *(float *)(param_1 + 0x54) - (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38));
  uVar17 = *(ulong *)(param_1 + 0x5c);
  uVar17 = CONCAT44(fVar40,fVar40) ^
           (CONCAT44(fVar40,fVar40) ^ uVar17) &
           CONCAT44(-(uint)((float)(uVar17 >> 0x20) < fVar40),-(uint)((float)uVar17 < fVar40));
  uVar17 = CONCAT44(-(uint)(0.0 <= (float)(uVar17 >> 0x20)),-(uint)(0.0 <= (float)uVar17)) & uVar17;
  fVar41 = (float)(uVar17 >> 0x20);
  *(ulong *)(param_1 + 0x5c) = uVar17;
  fVar40 = (float)uVar17;
  if (fVar40 == fVar41) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    goto LAB_0050dd38;
  }
  fVar37 = ABS(fVar41 - fVar40) / 0.3;
  fVar38 = *(float *)(lVar23 + 0x11d8);
  fVar32 = fVar38 * 70.0;
  fVar31 = *(float *)(param_1 + 0x68);
  if (*(float *)(param_1 + 0x68) < fVar32) {
    fVar31 = fVar32;
  }
  if (fVar31 < fVar37) {
    fVar31 = fVar37;
  }
  *(float *)(param_1 + 0x68) = fVar31;
  if ((*(int *)(lVar23 + 4) <= *(int *)(param_1 + 0x34) + 1) &&
     (*(float *)(param_1 + 100) <= fVar38 * 10.0)) {
    fVar31 = fVar31 * *(float *)(lVar23 + 0x40);
    if (fVar40 < fVar41) {
      fVar40 = fVar40 + fVar31;
      if (fVar41 <= fVar40) {
        fVar40 = fVar41;
      }
      *(float *)(param_1 + 0x5c) = fVar40;
      goto LAB_0050dd38;
    }
    if (fVar40 <= fVar41) {
      *(float *)(param_1 + 0x5c) = fVar40;
      goto LAB_0050dd38;
    }
    fVar40 = fVar40 - fVar31;
    if (fVar40 < fVar41) {
      fVar40 = fVar41;
    }
    fVar41 = fVar40;
  }
  *(float *)(param_1 + 0x5c) = fVar41;
LAB_0050dd38:
  *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x38) + (float)auStack_dc + uStack_d8._4_4_;
  *(float *)(param_1 + 0x70) = (*(float *)(param_1 + 0x40) - local_c0._4_4_) - uStack_c8._4_4_;
  lVar23 = *(long *)(lVar23 + 0x14c0);
  *(undefined8 *)(lVar23 + 0x118) = *(undefined8 *)(param_1 + 0x38);
  local_100 = CONCAT44(*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x3c),
                       *(undefined4 *)(param_1 + 0x54));
  FUN_004b4f5c(*(undefined4 *)(param_1 + 0x94),&local_100);
  fVar41 = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x58);
  fVar40 = *(float *)(lVar23 + 0x138);
  if (*(float *)(lVar23 + 0x138) < fVar41) {
    fVar40 = fVar41;
  }
  *(float *)(lVar23 + 0x138) = fVar40;
  if (*(long *)(lVar4 + 0x28) != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_0050de28:
  do {
    uVar16 = (uint)uVar17;
    uVar28 = iVar12 + uVar16;
    if (uVar9 <= iVar12 + uVar16) {
      uVar28 = uVar16;
    }
    pfVar22 = (float *)(*(int **)(param_1 + 0x10) + (long)(int)uVar28 * 0xb);
  } while (((*(byte *)((long)pfVar22 + 6) >> 5 & 1) != 0) &&
          (uVar17 = (ulong)(uVar16 + iVar12), iVar12 + uVar16 + iVar12 < uVar9));
  *(undefined8 *)(lVar19 + 0x118) = uVar25;
  fVar32 = *pfVar14 - (fVar42 + 1.0);
  *pfVar14 = fVar32;
  fVar37 = *pfVar22;
  if ((*(byte *)((long)pfVar22 + 6) >> 5 & 1) == 0) {
    *(float *)(param_1 + 0x20) = fVar37;
  }
  goto LAB_0050d6d8;
}

