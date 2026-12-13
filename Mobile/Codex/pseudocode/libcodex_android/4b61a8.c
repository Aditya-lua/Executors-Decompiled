// function: FUN_004b61a8
// address: 0x4b61a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


float FUN_004b61a8(long param_1)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  long lVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  byte bVar22;
  byte bVar23;
  float fVar18;
  byte bVar24;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  byte bVar27;
  byte bVar28;
  float fVar25;
  byte bVar29;
  float fVar26;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar9 = DAT_008833b0;
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar13 = *(undefined8 *)(**(long **)(DAT_008833b0 + 0x2010) + 8);
  uVar16 = *(undefined8 *)(**(long **)(DAT_008833b0 + 0x2010) + 0x10);
  uVar3 = *(uint *)(param_1 + 0x14);
  fVar15 = (float)uVar13;
  fVar14 = fVar15 + (float)uVar16;
  fVar26 = (float)((ulong)uVar13 >> 0x20);
  fVar17 = fVar26 + (float)((ulong)uVar16 >> 0x20);
  fVar21 = (float)*(undefined8 *)(DAT_008833b0 + 0xdb4);
  fVar19 = (float)((ulong)*(undefined8 *)(DAT_008833b0 + 0xdb4) >> 0x20);
  fVar18 = -fVar21;
  fVar25 = -fVar19;
  fVar34 = fVar14 - fVar15;
  fVar35 = fVar17 - fVar26;
  iVar30 = -(uint)(fVar21 + fVar21 < fVar34);
  iVar31 = -(uint)(fVar19 + fVar19 < fVar35);
  iVar32 = -(uint)(fVar21 + fVar21 < fVar34);
  iVar33 = -(uint)(fVar19 + fVar19 < fVar35);
  bVar22 = (byte)((uint)fVar18 >> 8);
  bVar23 = (byte)((uint)fVar18 >> 0x10);
  bVar24 = (byte)((uint)fVar18 >> 0x18);
  fVar21 = (float)CONCAT13((byte)((uint)iVar30 >> 0x18) & bVar24,
                           CONCAT12((byte)((uint)iVar30 >> 0x10) & bVar23,
                                    CONCAT11((byte)((uint)iVar30 >> 8) & bVar22,
                                             (byte)iVar30 & SUB41(fVar18,0))));
  bVar27 = (byte)((uint)fVar25 >> 8);
  bVar28 = (byte)((uint)fVar25 >> 0x10);
  bVar29 = (byte)((uint)fVar25 >> 0x18);
  fVar18 = (float)CONCAT13((byte)((uint)iVar32 >> 0x18) & bVar24,
                           CONCAT12((byte)((uint)iVar32 >> 0x10) & bVar23,
                                    CONCAT11((byte)((uint)iVar32 >> 8) & bVar22,
                                             (byte)iVar32 & SUB41(fVar18,0))));
  fVar19 = fVar15 - fVar21;
  fVar26 = fVar26 - (float)(CONCAT17((byte)((uint)iVar31 >> 0x18) & bVar29,
                                     CONCAT16((byte)((uint)iVar31 >> 0x10) & bVar28,
                                              CONCAT15((byte)((uint)iVar31 >> 8) & bVar27,
                                                       CONCAT14((byte)iVar31 & SUB41(fVar25,0),
                                                                fVar21)))) >> 0x20);
  local_60 = CONCAT44(fVar26,fVar19);
  fVar15 = fVar15 + fVar21;
  fVar14 = fVar14 + fVar18;
  fVar17 = fVar17 + (float)(CONCAT17((byte)((uint)iVar33 >> 0x18) & bVar29,
                                     CONCAT16((byte)((uint)iVar33 >> 0x10) & bVar28,
                                              CONCAT15((byte)((uint)iVar33 >> 8) & bVar27,
                                                       CONCAT14((byte)iVar33 & SUB41(fVar25,0),
                                                                fVar18)))) >> 0x20);
  uStack_58 = CONCAT44(fVar17,fVar14);
  if ((uVar3 >> 0x1c & 1) == 0) {
    if ((uVar3 >> 0x1a & 1) == 0) {
      if ((uVar3 >> 0x19 & 1) == 0) {
        fVar21 = *(float *)(param_1 + 0x28);
        goto LAB_004b62f8;
      }
      fVar25 = *(float *)(DAT_008833b0 + 0xdbc);
      pbVar1 = (byte *)(DAT_008833b0 + 0x2018);
      fVar18 = (float)FUN_004c7294(0x2000000);
      bVar22 = *pbVar1;
      if (*(int *)(lVar9 + 0x128) == 1) {
        if (((bVar22 == 0) || (*(char *)(lVar9 + 0x2019) != '\x01')) ||
           (*(long *)(lVar9 + 0x2020) == 0)) {
          fVar34 = (fVar15 + fVar25 * -20.0) - *(float *)(param_1 + 0x34);
          fVar21 = fVar25 * 0.0 + fVar18 + *(float *)(param_1 + 0x30) * -0.5;
          fVar35 = *(float *)(param_1 + 0x30) + fVar21;
          fVar36 = *(float *)(param_1 + 0x34) + fVar34;
          bVar5 = true;
          bVar6 = false;
          if (fVar19 <= fVar21) {
            bVar5 = false;
            bVar6 = true;
            if (!NAN(fVar34) && !NAN(fVar26)) {
              bVar5 = fVar34 < fVar26;
              bVar6 = false;
            }
          }
          bVar7 = false;
          bVar8 = true;
          if (bVar5 == bVar6) {
            bVar7 = false;
            bVar8 = true;
            if (!NAN(fVar35) && !NAN(fVar14)) {
              bVar7 = fVar35 == fVar14;
              bVar8 = fVar14 <= fVar35;
            }
          }
          bVar5 = false;
          bVar6 = true;
          if (!bVar8 || bVar7) {
            bVar5 = false;
            bVar6 = true;
            if (!NAN(fVar36) && !NAN(fVar17)) {
              bVar5 = fVar36 == fVar17;
              bVar6 = fVar17 <= fVar36;
            }
          }
          if (!bVar6 || bVar5) goto LAB_004b62f8;
          fVar34 = fVar25 * 16.0 + fVar18;
          if (bVar22 == 0) goto LAB_004b643c;
        }
        else {
          fVar34 = fVar25 * 16.0 + fVar18;
        }
LAB_004b6428:
        if ((*(char *)(lVar9 + 0x2019) != '\x01') || ((*(byte *)(lVar9 + 0x72) & 1) != 0))
        goto LAB_004b643c;
        fVar35 = fVar18 + 16.0;
        fVar25 = fVar15 + 8.0;
      }
      else {
        fVar34 = fVar25 * 16.0 + fVar18;
        if ((bVar22 & 1) != 0) goto LAB_004b6428;
LAB_004b643c:
        fVar35 = fVar18 + fVar25 * 24.0;
        fVar25 = fVar15 + fVar25 * 24.0;
      }
      puVar10 = (uint *)(param_1 + 0xe4);
      uVar3 = *puVar10;
      fVar38 = *(float *)(param_1 + 0x30);
      fVar37 = *(float *)(param_1 + 0x34);
      fVar36 = fVar14 - fVar38;
      if (fVar34 <= fVar14 - fVar38) {
        fVar36 = fVar34;
      }
      fVar21 = fVar19;
      if (fVar19 <= fVar34) {
        fVar21 = fVar36;
      }
      fVar18 = fVar18 + -16.0;
      bVar5 = uVar3 != 0xffffffff;
      puVar2 = puVar10;
      if (!bVar5) {
        puVar2 = &DAT_0017207c;
      }
      uVar11 = *puVar2;
      bVar6 = uVar11 == 0;
      fVar36 = fVar18;
      if (!bVar6) {
        fVar36 = fVar14;
      }
      bVar7 = uVar11 == 1;
      fVar39 = fVar35;
      if (!bVar7) {
        fVar39 = fVar19;
      }
      fVar15 = fVar15 + -8.0;
      if (fVar36 - fVar39 < fVar38 && uVar11 < 2) {
LAB_004b64fc:
        uVar11 = (&DAT_0017207c)[uVar3 == 0xffffffff];
        if (uVar11 != uVar3) {
          fVar36 = fVar35;
          if (uVar3 == 0xffffffff) {
            fVar36 = fVar19;
          }
          if (fVar38 <= fVar14 - fVar36 || uVar3 == 0xffffffff) {
            fVar36 = fVar26;
            if (uVar3 == 0xffffffff) {
              fVar36 = fVar25;
            }
            if (fVar37 <= fVar17 - fVar36 || uVar3 != 0xffffffff) {
              bVar6 = false;
              bVar7 = bVar5;
              bVar8 = false;
              goto LAB_004b6634;
            }
          }
        }
        lVar9 = 4;
        if (uVar3 == 0xffffffff) {
          lVar9 = 8;
        }
        uVar11 = *(uint *)((long)&DAT_0017207c + lVar9);
        if (uVar11 == uVar3) {
LAB_004b6584:
          lVar9 = 8;
          if (uVar3 == 0xffffffff) {
            lVar9 = 0xc;
          }
          uVar11 = *(uint *)((long)&DAT_0017207c + lVar9);
          if (uVar11 != uVar3) {
            if (uVar3 == 0xffffffff) {
              fVar14 = fVar18;
            }
            if (fVar38 <= fVar14 - fVar19 || uVar3 != 0xffffffff) {
              bVar6 = uVar3 == 0xffffffff;
              if (bVar6) {
                fVar15 = fVar17;
              }
              if (fVar37 <= fVar15 - fVar26 || uVar3 == 0xffffffff) goto LAB_004b6630;
            }
          }
          if (((uVar3 == 0xffffffff) || (uVar3 == 0)) || (fVar18 - fVar19 < fVar38)) {
            *puVar10 = 0xffffffff;
            fVar21 = fVar34 + 2.0;
            goto LAB_004b62f8;
          }
          uVar11 = 0;
          bVar8 = false;
          bVar7 = false;
          bVar6 = true;
        }
        else {
          fVar36 = fVar17;
          if (uVar3 == 0xffffffff) {
            fVar25 = fVar26;
            fVar36 = fVar15;
          }
          if (fVar36 - fVar25 < fVar37) goto LAB_004b6584;
          bVar6 = false;
          bVar5 = uVar3 == 0xffffffff;
LAB_004b6630:
          bVar7 = false;
          bVar8 = bVar5;
        }
      }
      else {
        bVar8 = uVar11 == 2;
        fVar36 = fVar15;
        if (!bVar8) {
          fVar36 = fVar17;
        }
        fVar39 = fVar25;
        if (uVar11 != 3) {
          fVar39 = fVar26;
        }
        if (fVar36 - fVar39 < fVar37 && (uVar11 & 0xfffffffe) == 2) goto LAB_004b64fc;
      }
LAB_004b6634:
      if (bVar6) {
        fVar21 = fVar18 - fVar38;
      }
      else if (bVar7) {
        fVar21 = fVar35;
      }
      else if (bVar8) {
      }
      *puVar10 = uVar11;
      if (fVar21 < fVar19) {
        fVar21 = fVar19;
      }
      goto LAB_004b62f8;
    }
    local_70 = *(undefined8 *)(param_1 + 0x28);
    local_68 = local_70;
  }
  else {
    lVar9 = *(long *)(*(long *)(DAT_008833b0 + 0x1498) +
                      (long)*(int *)(DAT_008833b0 + 0x1490) * 0x78 + -0xf0);
    if (*(char *)(lVar9 + 0x17b) == '\x01') {
      uVar20 = *(undefined4 *)(lVar9 + 0x26c);
      uVar12 = *(undefined4 *)(lVar9 + 0x274);
      fVar15 = 3.4028235e+38;
      fVar14 = -3.4028235e+38;
    }
    else {
      fVar14 = *(float *)(DAT_008833b0 + 0xcec) + *(float *)(lVar9 + 0x28);
      uVar12 = 0x7f7fffff;
      uVar20 = 0xff7fffff;
      fVar15 = ((*(float *)(lVar9 + 0x28) + *(float *)(lVar9 + 0x30)) -
               *(float *)(DAT_008833b0 + 0xcec)) - *(float *)(lVar9 + 0xc0);
    }
    local_70 = CONCAT44(uVar20,fVar14);
    local_68 = CONCAT44(uVar12,fVar15);
  }
  fVar21 = (float)FUN_004c89a0(param_1 + 0x28,param_1 + 0x30,param_1 + 0xe4,&local_60,&local_70,0);
LAB_004b62f8:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar21;
}

