// function: FUN_004f42e8
// address: 0x4f42e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_004f42e8(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  char cVar7;
  short sVar8;
  long lVar9;
  bool bVar10;
  long lVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  byte bVar15;
  short sVar16;
  ulong uVar17;
  float *pfVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  byte *pbVar22;
  ushort uVar23;
  long lVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  uint *puVar28;
  ulong uVar29;
  undefined4 *puVar30;
  uint uVar31;
  uint uVar32;
  undefined2 uVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined8 local_c8;
  undefined8 local_b8;
  undefined4 local_b0;
  float fStack_ac;
  long local_a8;
  
  lVar11 = DAT_008833b0;
  lVar9 = tpidr_el0;
  local_a8 = *(long *)(lVar9 + 0x28);
  lVar27 = *(long *)(param_1 + 4);
  uVar3 = param_1[0x1b];
  uVar17 = (ulong)uVar3;
  if (0 < *(int *)(lVar27 + 0x20)) {
    FUN_004f5614(param_1);
  }
  if (*(long *)(lVar27 + 0x30) != 0) {
    FUN_0049b670();
    *(long *)(lVar27 + 0x30) = 0;
    *(undefined8 *)(lVar27 + 0x38) = 0;
    *(undefined8 *)(lVar27 + 0x40) = 0;
  }
  if (*(char *)((long)param_1 + 0x241) == '\x01') {
    FUN_004f59dc(param_1);
  }
  if (((*(byte *)((long)param_1 + 0x23b) & 1) != 0) || (*(char *)((long)param_1 + 0x241) == '\x01'))
  {
    lVar27 = *(long *)(param_1 + 6);
    lVar20 = *(long *)(param_1 + 8);
    if (lVar27 != lVar20) {
      lVar21 = 0;
      do {
        bVar6 = *(byte *)(lVar27 + lVar21 + 0x71);
        if (*(char *)((long)param_1 + 0x241) == '\x01') {
          if ((bVar6 >> 2 & 1) == 0) {
            uVar26 = *(uint *)(lVar27 + lVar21);
            uVar25 = 0xffffffff;
          }
          else {
            uVar25 = ~param_1[0x18];
            uVar26 = *(uint *)(lVar27 + lVar21);
            if ((uVar25 & 1) == 0) goto LAB_004f4454;
          }
LAB_004f4414:
          lVar24 = lVar27 + lVar21;
          fVar37 = *(float *)(lVar24 + 0x20);
          fVar34 = fVar37;
          if (((uint)(0.0 < fVar37) & uVar26 >> 4) == 0) {
            fVar34 = -1.0;
          }
          fVar42 = -1.0;
          if ((uVar26 & 8) != 0) {
            fVar42 = fVar37;
          }
          *(float *)(lVar24 + 0x10) = fVar34;
          if (fVar37 <= 0.0) {
            fVar42 = -1.0;
          }
          *(float *)(lVar24 + 0x1c) = fVar42;
          if (0.0 < fVar37) {
            *(ushort *)(lVar24 + 0x73) = *(ushort *)(lVar24 + 0x73) & 0xfff0;
          }
        }
        else {
          uVar31 = (uint)(int)(char)(bVar6 << 6) >> 7;
          uVar25 = uVar31 & 0xff;
          uVar26 = *(uint *)(lVar27 + lVar21);
          if ((uVar31 & 1) != 0) goto LAB_004f4414;
        }
LAB_004f4454:
        if ((uVar25 >> 1 & 1) != 0) {
          if ((*(byte *)(param_1 + 1) >> 1 & 1) == 0) {
            *(short *)(lVar27 + lVar21 + 0x5a) =
                 (short)((ulong)((lVar27 + lVar21) - *(long *)(param_1 + 6)) >> 3) * -0x1111;
          }
          else {
            *(undefined2 *)(lVar27 + lVar21 + 0x5a) = 0xffff;
          }
        }
        if ((uVar25 >> 2 & 1) != 0) {
          bVar14 = (uVar26 & 2) == 0;
          *(bool *)(lVar27 + lVar21 + 0x6c) = bVar14;
          *(bool *)(lVar27 + lVar21 + 0x6b) = bVar14;
        }
        if ((uVar25 >> 3 & 1) != 0) {
          lVar24 = lVar27 + lVar21;
          uVar23 = 0x100;
          if ((uVar26 & 0x8000) != 0) {
            uVar23 = 0x200;
          }
          *(ushort *)(lVar24 + 0x62) = -(ushort)((uVar26 & 4) == 0);
          *(ushort *)(lVar24 + 0x73) =
               *(ushort *)(lVar24 + 0x73) & 0xfcff |
               uVar23 & (ushort)((int)(uVar26 << 0x1d) >> 0x1f);
        }
        lVar21 = lVar21 + 0x78;
      } while (lVar27 + lVar21 != lVar20);
    }
    FUN_004f5e88(param_1);
    *(undefined1 *)((long)param_1 + 0x241) = 0;
  }
  FUN_004f3ec0(param_1);
  fVar34 = (float)param_1[0x39];
  fVar37 = *(float *)(lVar11 + 0x11d8);
  if ((fVar34 != 0.0) && (fVar34 != fVar37)) {
    fVar42 = fVar37 / fVar34;
    if ((*(byte *)(lVar11 + 0x28a5) >> 4 & 1) != 0) {
      FUN_0049b298((double)fVar34,(double)fVar37,(double)fVar42,
                   "[table] 0x%08X RefScale %.3f -> %.3f, scaling width by %.3f\n",*param_1);
    }
    if (0 < (int)uVar3) {
      lVar27 = *(long *)(param_1 + 6);
      if (uVar3 == 1) {
        uVar19 = 0;
      }
      else {
        uVar19 = uVar17 & 0x7ffffffe;
        uVar29 = uVar17 & 0x7ffffffe;
        pfVar18 = (float *)(lVar27 + 0x88);
        do {
          uVar29 = uVar29 - 2;
          pfVar18[-0x1e] = fVar42 * pfVar18[-0x1e];
          *pfVar18 = fVar42 * *pfVar18;
          pfVar18 = pfVar18 + 0x3c;
        } while (uVar29 != 0);
        if (uVar19 == uVar17) goto LAB_004f45c0;
      }
      lVar20 = uVar17 - uVar19;
      pfVar18 = (float *)(lVar27 + uVar19 * 0x78 + 0x10);
      do {
        lVar20 = lVar20 + -1;
        *pfVar18 = fVar42 * *pfVar18;
        pfVar18 = pfVar18 + 0x1e;
      } while (lVar20 != 0);
    }
  }
LAB_004f45c0:
  uVar25 = param_1[1];
  uVar26 = (int)(uVar3 + 0x1f) >> 5;
  param_1[0x39] = fVar37;
  uVar29 = -(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2;
  *(undefined2 *)((long)param_1 + 0x243) = 0x101;
  *(undefined2 *)((long)param_1 + 0x202) = 0;
  memset(*(void **)(param_1 + 0x14),0,uVar29);
  memset(*(void **)(param_1 + 0x12),0,uVar29);
  fVar37 = *(float *)(lVar11 + 0xcd4);
  uVar33 = 0xffff;
  *(undefined2 *)((long)param_1 + 0x21e) = 0xffff;
  fVar34 = 1.0;
  if (1.0 < fVar37) {
    fVar34 = fVar37;
  }
  param_1[0x2e] = fVar34;
  if ((int)uVar3 < 1) {
    bVar6 = 0;
    bVar14 = false;
    fVar34 = 0.0;
    fVar37 = 0.0;
    fVar42 = 0.0;
    local_c8._4_2_ = 0;
    uVar26 = param_1[1];
  }
  else {
    fVar37 = 0.0;
    fVar34 = 0.0;
    uVar19 = 0;
    bVar14 = false;
    local_c8 = 0;
    bVar6 = 0;
    uVar26 = 0xffffffff;
LAB_004f4674:
    do {
      sVar16 = *(short *)(*(long *)(param_1 + 10) + uVar19 * 2);
      puVar28 = (uint *)(*(long *)(param_1 + 6) + (long)(int)sVar16 * 0x78);
      uVar31 = (uint)sVar16;
      if ((int)*(short *)((long)param_1 + 0x206) == uVar31 ||
          (int)*(short *)((long)param_1 + 0x206) < (int)sVar16) {
        FUN_004f6050(param_1,puVar28,0);
        *(undefined2 *)(puVar28 + 0x16) = 0xffff;
        puVar28[0xd] = 0;
        puVar28[0xe] = 0;
        puVar28[8] = 0xbf800000;
      }
      if (((*(byte *)(param_1 + 1) >> 2 & 1) == 0) || ((char)*puVar28 < '\0')) {
        bVar15 = 1;
        *(undefined1 *)(puVar28 + 0x1b) = 1;
        if (*(char *)((long)puVar28 + 0x6b) != '\x01') goto LAB_004f46f8;
      }
      else {
        bVar15 = (byte)puVar28[0x1b];
        if (*(byte *)((long)puVar28 + 0x6b) != bVar15) {
LAB_004f46f8:
          *(byte *)((long)puVar28 + 0x6b) = bVar15;
          *(undefined1 *)((long)param_1 + 0x242) = 1;
        }
      }
      uVar4 = *puVar28;
      bVar2 = 0;
      if ((uVar4 & 1) == 0) {
        bVar2 = bVar15;
      }
      *(byte *)((long)puVar28 + 0x71) = *(byte *)((long)puVar28 + 0x71) & 0xfd;
      *(byte *)((long)puVar28 + 0x6a) = bVar2;
      uVar32 = (uint)sVar16;
      if ((bool)bVar2 == ((uVar4 & 2) == 0)) {
        if (uVar19 == (long)(int)uVar32) goto LAB_004f4738;
LAB_004f4758:
        *(undefined1 *)((long)param_1 + 0x243) = 0;
        sVar8 = *(short *)((long)puVar28 + 0x62);
      }
      else {
        *(undefined1 *)(param_1 + 0x91) = 0;
        if (uVar19 != (long)(int)uVar31) goto LAB_004f4758;
LAB_004f4738:
        sVar8 = *(short *)((long)puVar28 + 0x62);
      }
      if (sVar8 != -1) {
        if ((bVar2 & 1) == 0) {
          *(undefined1 *)((long)param_1 + 0x23d) = 1;
        }
        if ((0 < sVar8) && ((*(byte *)((long)param_1 + 7) >> 2 & 1) == 0)) {
          *(undefined1 *)((long)param_1 + 0x23d) = 1;
        }
      }
      lVar27 = 0x1c;
      if ((uVar4 & 0x10) != 0) {
        lVar27 = 0x10;
      }
      if (*(float *)((long)puVar28 + lVar27) < 0.0) {
        *(undefined1 *)((long)puVar28 + 0x73) = 0x77;
      }
      if ((bVar2 & 1) == 0) {
        *(undefined2 *)(puVar28 + 0x17) = 0xffff;
        uVar31 = uVar26;
      }
      else {
        *(short *)((long)puVar28 + 0x5e) = (short)uVar26;
        *(undefined2 *)(puVar28 + 0x18) = 0xffff;
        if (uVar26 == 0xffffffff) {
          *(short *)((long)param_1 + 0x21e) = sVar16;
        }
        else {
          *(short *)(*(long *)(param_1 + 6) + (long)(int)uVar26 * 0x78 + 0x60) = sVar16;
        }
        lVar27 = *(long *)(param_1 + 0x12);
        lVar20 = *(long *)(param_1 + 0x14);
        sVar8 = *(short *)((long)puVar28 + 0x5a);
        sVar16 = *(short *)((long)param_1 + 0x202);
        uVar26 = *(uint *)(lVar20 + (long)((int)uVar32 >> 5) * 4);
        iVar1 = (int)sVar8 >> 5;
        *(short *)(puVar28 + 0x17) = sVar16;
        *(uint *)(lVar20 + (long)((int)uVar32 >> 5) * 4) = uVar26 | 1 << (ulong)(uVar31 & 0x1f);
        uVar26 = *(uint *)(lVar27 + (long)iVar1 * 4);
        *(short *)((long)param_1 + 0x202) = sVar16 + 1;
        *(uint *)(lVar27 + (long)iVar1 * 4) = 1 << (ulong)((int)sVar8 & 0x1f) | uVar26;
        if ((*(byte *)((long)puVar28 + 0x71) & 1) == 0) {
          uVar26 = *puVar28;
          if (*(short *)(param_1 + 0x1e) == 0) {
            fVar42 = (float)puVar28[0x12];
            if ((float)puVar28[0x12] < (float)puVar28[0x13]) {
              fVar42 = (float)puVar28[0x13];
            }
            fVar42 = fVar42 - (float)puVar28[0xf];
            if ((uVar26 >> 0xd & 1) == 0) {
              fVar35 = (float)puVar28[0x15] - (float)puVar28[0xf];
              if (fVar42 < fVar35) {
                fVar42 = fVar35;
              }
            }
            if ((uVar26 >> 4 & 1) != 0) {
              if ((0.0 < (float)puVar28[8]) &&
                 (((uVar26 & 0x20) == 0 & *(byte *)(param_1 + 1)) == 0)) {
                fVar42 = (float)puVar28[8];
              }
            }
            if (fVar42 < (float)param_1[0x2e]) {
              fVar42 = (float)param_1[0x2e];
            }
            puVar28[5] = (uint)fVar42;
          }
        }
        else {
          uVar26 = *puVar28;
        }
        if ((((uVar26 >> 4 & 1) != 0) && ((uVar26 >> 5 & 1) != 0)) && (0.0 < (float)puVar28[8])) {
          puVar28[5] = puVar28[8];
        }
        fVar42 = (float)puVar28[5];
        bVar6 = (uVar26 & 0x20) == 0 | bVar6;
        bVar14 = (bool)((*(ushort *)((long)puVar28 + 0x73) & 0xf) != 0 | bVar14);
        if ((uVar26 >> 3 & 1) != 0) {
          fVar37 = fVar37 + fVar42;
          local_c8 = CONCAT44(local_c8._4_4_,(int)local_c8 + 1);
          uVar19 = uVar19 + 1;
          uVar26 = uVar31;
          if (uVar17 == uVar19) break;
          goto LAB_004f4674;
        }
        if (fVar34 < fVar42) {
          fVar34 = fVar42;
        }
        local_c8 = CONCAT44(local_c8._4_4_ + 1,(int)local_c8);
        uVar31 = uVar32;
      }
      uVar19 = uVar19 + 1;
      uVar26 = uVar31;
    } while (uVar17 != uVar19);
    uVar33 = (undefined2)uVar31;
    fVar42 = (float)(int)local_c8;
    uVar26 = param_1[1];
  }
  if ((((uVar26 >> 3 & 1) != 0) && ((uVar26 >> 0x1b & 1) == 0)) && (*(short *)(param_1 + 0x80) == 0)
     ) {
    *(undefined1 *)((long)param_1 + 0x23d) = 1;
  }
  *(undefined2 *)(param_1 + 0x88) = uVar33;
  if (bVar14) {
    if (*(long *)(param_1 + 0x60) != *(long *)(param_1 + 0x62)) {
      *(undefined1 *)(*(long *)(param_1 + 0x62) + 0xd1) = 0;
    }
    *(undefined1 *)((long)param_1 + 0x242) = 1;
  }
  fVar39 = 0.0;
  fVar35 = 0.0;
  fVar38 = 0.0;
  *(undefined4 *)((long)param_1 + 0x222) = 0xffffffff;
  if (0 < (int)uVar3) {
    lVar27 = 0;
    uVar19 = 0;
    do {
      if ((*(uint *)(*(long *)(param_1 + 0x14) + (uVar19 >> 5 & 0x7ffffff) * 4) >>
           (ulong)((uint)uVar19 & 0x1f) & 1) != 0) {
        lVar20 = *(long *)(param_1 + 6);
        uVar26 = *(uint *)(lVar20 + lVar27);
        if ((uVar26 >> 4 & 1) == 0) {
          lVar21 = lVar20 + lVar27;
          if ((((*(ushort *)(lVar21 + 0x73) & 0xf) != 0) || ((uVar26 >> 5 & 1) != 0)) ||
             (fVar40 = *(float *)(lVar21 + 0x1c), fVar40 < 0.0)) {
            fVar40 = *(float *)(lVar21 + 0x20);
            if ((fVar40 <= 0.0) && (fVar40 = 1.0, (uVar25 & 0xe000) == 0x6000)) {
              fVar40 = (*(float *)(lVar20 + lVar27 + 0x14) / fVar37) * fVar42;
            }
            *(float *)(lVar20 + lVar27 + 0x1c) = fVar40;
          }
          if ((*(short *)((long)param_1 + 0x222) == -1) ||
             (*(short *)(lVar20 + lVar27 + 0x5a) <
              *(short *)(lVar20 + (long)(int)*(short *)((long)param_1 + 0x222) * 0x78 + 0x5a))) {
            *(short *)((long)param_1 + 0x222) = (short)uVar19;
          }
          fVar35 = fVar35 + fVar40;
          if ((*(short *)(param_1 + 0x89) == -1) ||
             (*(short *)(lVar20 + (long)(int)*(short *)(param_1 + 0x89) * 0x78 + 0x5a) <
              *(short *)(lVar20 + lVar27 + 0x5a))) {
            *(short *)(param_1 + 0x89) = (short)uVar19;
          }
        }
        else {
          lVar21 = lVar20 + lVar27;
          uVar23 = *(ushort *)(lVar21 + 0x73);
          fVar40 = *(float *)(lVar21 + 0x14);
          if ((uVar26 & 0x20) != 0 || (uVar23 & 0xf) != 0) {
            fVar40 = fVar34;
          }
          if ((uVar25 & 0xe000) != 0x4000) {
            fVar40 = *(float *)(lVar21 + 0x14);
          }
          if (((uVar23 & 0xf) != 0) ||
             (((uVar26 >> 5 & 1) != 0 && (*(char *)(lVar20 + lVar27 + 0x6f) == '\x01')))) {
            *(float *)(lVar21 + 0x10) = fVar40;
          }
          if ((((uVar23 & 0xe) != 0) && (*(char *)((long)param_1 + 0x23b) == '\x01')) &&
             (lVar21 = lVar20 + lVar27, (*(byte *)(lVar21 + 0x71) & 1) == 0)) {
            fVar40 = *(float *)(lVar21 + 0x10);
            if (*(float *)(lVar21 + 0x10) < (float)param_1[0x2e] * 4.0) {
              fVar40 = (float)param_1[0x2e] * 4.0;
            }
            *(float *)(lVar21 + 0x10) = fVar40;
          }
          fVar38 = fVar38 + *(float *)(lVar20 + lVar27 + 0x10);
        }
        *(byte *)(lVar20 + lVar27 + 0x71) = *(byte *)(lVar20 + lVar27 + 0x71) & 0xfe;
        fVar38 = fVar38 + (float)param_1[0x30] * 2.0;
      }
      lVar27 = lVar27 + 0x78;
      uVar19 = uVar19 + 1;
    } while (uVar17 * 0x78 != lVar27);
  }
  *(undefined2 *)(param_1 + 0x81) = local_c8._4_2_;
  param_1[0x36] = fVar35;
  if (((*(byte *)((long)param_1 + 0x24d) & 1) != 0) &&
     ((*(byte *)(*(long *)(param_1 + 0x62) + 0xc9) & 1) == 0)) {
    fVar39 = *(float *)(lVar11 + 0xd0c);
  }
  fVar34 = ((float)param_1[0x31] + (float)param_1[0x32]) *
           (float)(*(short *)((long)param_1 + 0x202) + -1) + (float)param_1[0x2f] * 2.0;
  uVar26 = param_1[1];
  fVar37 = (float)param_1[0x44];
  if (((uVar26 >> 0x18 & 1) == 0) || ((float)param_1[0x33] != 0.0)) {
    fVar42 = (float)param_1[0x46] - fVar37;
  }
  else {
    fVar42 = (float)param_1[0x4a] - (float)param_1[0x48];
  }
  fVar40 = 1.0;
  if (1.0 < fVar42 - fVar39) {
    fVar40 = fVar42 - fVar39;
  }
  fVar39 = fVar34 + (float)(int)*(short *)((long)param_1 + 0x202) *
                    ((float)param_1[0x30] + (float)param_1[0x30]);
  fVar38 = (fVar40 - fVar34) - fVar38;
  fVar42 = (float)param_1[0x45];
  param_1[0x34] = fVar39;
  fVar34 = fVar38;
  if (0 < (int)uVar3) {
    lVar20 = *(long *)(param_1 + 0x14);
    uVar19 = 0;
    lVar27 = 0x60;
    do {
      if ((*(uint *)(lVar20 + (uVar19 >> 5 & 0x7ffffff) * 4) >> (ulong)((uint)uVar19 & 0x1f) & 1) !=
          0) {
        lVar24 = *(long *)(param_1 + 6);
        lVar21 = lVar24 + lVar27;
        if ((*(uint *)(lVar21 + -0x60) >> 3 & 1) != 0) {
          fVar40 = fVar38 * (*(float *)(lVar21 + -0x44) / fVar35);
          if (fVar40 < (float)param_1[0x2e]) {
            fVar40 = (float)param_1[0x2e];
          }
          fVar34 = fVar34 - (float)(int)(fVar40 + 0.01);
          *(float *)(lVar21 + -0x50) = (float)(int)(fVar40 + 0.01);
        }
        if ((*(short *)(lVar24 + lVar27) == -1) && (*(short *)((long)param_1 + 0x222) != -1)) {
          *(uint *)(lVar21 + -0x60) = *(uint *)(lVar21 + -0x60) | 0x40000000;
        }
        fVar40 = *(float *)(lVar24 + lVar27 + -0x50);
        if (fVar40 < (float)param_1[0x2e]) {
          fVar40 = (float)param_1[0x2e];
        }
        fVar39 = fVar39 + (float)(int)fVar40;
        *(float *)(lVar24 + lVar27 + -0x5c) = (float)(int)fVar40;
        param_1[0x34] = fVar39;
      }
      uVar19 = uVar19 + 1;
      lVar27 = lVar27 + 0x78;
    } while (uVar17 != uVar19);
  }
  if (((((uVar26 >> 0x13 & 1) == 0) && (1.0 <= fVar34)) && (0.0 < fVar35)) && (0 < (int)uVar3)) {
    lVar27 = *(long *)(param_1 + 0x12);
    uVar19 = (ulong)(uVar3 - 1);
    do {
      if (((*(uint *)(lVar27 + (uVar19 >> 5 & 0x7ffffff) * 4) >> (ulong)((uint)uVar19 & 0x1f) & 1)
           != 0) &&
         (pbVar22 = (byte *)(*(long *)(param_1 + 6) +
                            (long)(int)*(short *)(*(long *)(param_1 + 10) + uVar19 * 2) * 0x78),
         (*pbVar22 >> 3 & 1) != 0)) {
        fVar34 = fVar34 + -1.0;
        *(float *)(pbVar22 + 0x10) = *(float *)(pbVar22 + 0x10) + 1.0;
        *(float *)(pbVar22 + 4) = *(float *)(pbVar22 + 4) + 1.0;
      }
      bVar14 = 0 < (long)uVar19;
      uVar19 = uVar19 - 1;
    } while (1.0 <= fVar34 && bVar14);
  }
  if (*(short *)(param_1 + 0x1e) == 0) {
    puVar30 = param_1 + 0x6a;
  }
  else {
    puVar30 = (undefined4 *)
              (*(long *)(param_1 + 0x72) + (long)(int)*(short *)(param_1 + 0x1e) * 0x18 + -0x18);
  }
  local_b8 = *(undefined8 *)(param_1 + 0x3c);
  fVar34 = (float)param_1[0x3d];
  local_b0 = param_1[0x3e];
  puVar30[4] = puVar30[5];
  puVar30[5] = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0x20a) = 0xffffffff;
  fVar35 = (float)puVar30[1];
  uVar5 = *(undefined4 *)(lVar11 + 0x1534);
  *(undefined4 *)(lVar11 + 0x1534) = 0;
  fStack_ac = (float)param_1[0x3f];
  if ((float)param_1[0x3f] < fVar34 + fVar35) {
    fStack_ac = fVar34 + fVar35;
  }
  uVar19 = FUN_004a841c(&local_b8,0,0);
  fVar34 = (float)param_1[0x3a];
  fVar35 = *(float *)(lVar11 + 0x110);
  *(undefined4 *)(lVar11 + 0x1534) = uVar5;
  if (0.0 < fVar34) {
    fVar38 = *(float *)(lVar11 + 0x114);
    if (((float)param_1[0x3d] <= fVar38) &&
       (fVar34 = fVar34 + (float)param_1[0x3d], fVar38 <= fVar34)) {
      fVar35 = fVar35 + (float)(int)((fVar34 - fVar38) * (float)param_1[0x3b]);
    }
  }
  bVar14 = 0 < *(short *)((long)param_1 + 0x22e);
  fVar34 = fVar37;
  if (0 < *(short *)((long)param_1 + 0x22e)) {
    fVar34 = (float)param_1[0x3c];
  }
  fVar44 = (float)param_1[0x2f];
  fVar40 = (float)param_1[0x31];
  fVar38 = (float)param_1[0x48];
  fVar39 = (float)param_1[0x49];
  fVar43 = (float)param_1[0x4a];
  fVar41 = (float)param_1[0x4b];
  memset(*(void **)(param_1 + 0x16),0,uVar29);
  if ((int)uVar3 < 1) {
LAB_004f5294:
    lVar27 = *(long *)(param_1 + 6);
    *(undefined2 *)(lVar27 + (long)(int)*(short *)((long)param_1 + 0x21e) * 0x78 + 0x6f) = 1;
  }
  else {
    uVar29 = 0;
    fVar40 = (fVar34 + fVar44) - fVar40;
    bVar10 = false;
    fVar34 = fVar41;
    if (fVar42 <= fVar41) {
      fVar34 = fVar42;
    }
    fVar44 = (float)NEON_fminnm(fVar41,0x7f7fffff);
    fVar41 = fVar39;
    if (fVar39 <= fVar42) {
      fVar41 = fVar34;
    }
    if (fVar39 <= 3.4028235e+38) {
      fVar39 = fVar44;
    }
LAB_004f4f38:
    do {
      if (*(short *)((long)param_1 + 0x22a) < 1) {
        sVar16 = *(short *)(*(long *)(param_1 + 10) + uVar29 * 2);
        uVar26 = (uint)sVar16;
        puVar28 = (uint *)(*(long *)(param_1 + 6) + (long)(int)sVar16 * 0x78);
        *(undefined1 *)((long)puVar28 + 0x72) = *(undefined1 *)(param_1 + 0x8e);
        if (bVar14) goto LAB_004f4f88;
LAB_004f4fa0:
        bVar14 = false;
      }
      else {
        sVar16 = *(short *)(*(long *)(param_1 + 10) + uVar29 * 2);
        uVar26 = (uint)sVar16;
        puVar28 = (uint *)(*(long *)(param_1 + 6) + (long)(int)sVar16 * 0x78);
        *(undefined1 *)((long)puVar28 + 0x72) = 1;
        if (!bVar14) goto LAB_004f4fa0;
LAB_004f4f88:
        if (uVar29 == (long)*(short *)((long)param_1 + 0x22e)) {
          fVar40 = fVar40 + (fVar37 - (float)param_1[0x3c]);
          goto LAB_004f4fa0;
        }
        bVar14 = true;
      }
      lVar27 = *(long *)(param_1 + 0x12);
      *puVar28 = *puVar28 & 0xf0ffffff;
      if ((*(uint *)(lVar27 + (uVar29 >> 5 & 0x7ffffff) * 4) >> (ulong)((uint)uVar29 & 0x1f) & 1) !=
          0) {
        fVar49 = (float)param_1[0x30];
        fVar44 = (float)param_1[0x31];
        fVar34 = (float)param_1[0x2e];
        fVar47 = (float)param_1[0x32];
        uVar25 = param_1[1];
        puVar28[2] = (uint)fVar40;
        fVar42 = fVar34 + fVar49 * 2.0 + fVar44 + fVar47;
        if ((uVar25 >> 0x18 & 1) == 0) {
          if ((uVar25 >> 0x12 & 1) != 0) goto LAB_004f5060;
          fVar42 = (((((float)param_1[0x46] -
                      fVar42 * (float)((int)*(short *)((long)param_1 + 0x202) +
                                      (int)(short)~(ushort)puVar28[0x17])) - fVar40) - fVar47) +
                   fVar49 * -2.0) - (float)param_1[0x2f];
        }
        else if (*(short *)((long)puVar28 + 0x5a) < *(short *)(param_1 + 0x8b)) {
          fVar42 = (((((float)param_1[0x4a] -
                      fVar42 * (float)((int)*(short *)(param_1 + 0x8b) -
                                      (int)*(short *)((long)puVar28 + 0x5a))) - fVar40) -
                    (float)param_1[0x2f]) - fVar49) - fVar47;
        }
        else {
LAB_004f5060:
          fVar42 = 3.4028235e+38;
        }
        puVar28[6] = (uint)fVar42;
        *(undefined1 *)((long)puVar28 + 0x6e) = 1;
        fVar45 = (float)puVar28[1];
        if (fVar42 <= (float)puVar28[1]) {
          fVar45 = fVar42;
        }
        fVar42 = (float)puVar28[4];
        if (fVar34 <= (float)puVar28[4]) {
          fVar42 = fVar34;
        }
        if (fVar45 < fVar42) {
          fVar45 = fVar42;
        }
        fVar34 = fVar43;
        if (fVar40 <= fVar43) {
          fVar34 = fVar40;
        }
        puVar28[1] = (uint)fVar45;
        fVar42 = fVar38;
        if (fVar38 <= fVar40) {
          fVar42 = fVar34;
        }
        puVar28[9] = (uint)fVar42;
        puVar28[10] = (uint)fVar41;
        fVar46 = fVar40 + fVar49 + fVar44;
        fVar44 = fVar47 + fVar44 + fVar40 + fVar45 + fVar49 * 2.0;
        puVar28[3] = (uint)fVar44;
        fVar34 = fVar43;
        if (fVar44 <= fVar43) {
          fVar34 = fVar44;
        }
        fVar48 = (float)puVar28[0xf];
        puVar28[0xf] = (uint)fVar46;
        fVar50 = fVar38;
        if (fVar38 <= fVar44) {
          fVar50 = fVar34;
        }
        puVar28[0x10] = (uint)((fVar44 - fVar49) - fVar47);
        puVar28[0x11] = (uint)(float)(int)(fVar45 * 0.65);
        puVar28[0xb] = (uint)fVar50;
        puVar28[0xc] = (uint)fVar39;
        *(bool *)((long)puVar28 + 0x6d) = fVar42 < fVar50;
        bVar12 = bVar10;
        if (fVar50 <= fVar42) {
          if ((*(ushort *)((long)puVar28 + 0x73) & 0xf) == 0) {
            bVar13 = (*(ushort *)((long)puVar28 + 0x73) & 0xf0) != 0;
            bVar15 = *(byte *)((long)puVar28 + 0x6a);
            *(bool *)((long)puVar28 + 0x6f) = bVar13;
            goto joined_r0x004f5178;
          }
          bVar13 = true;
          *(undefined1 *)((long)puVar28 + 0x6f) = 1;
          if ((*(byte *)((long)puVar28 + 0x6a) & 1) != 0) goto LAB_004f5150;
LAB_004f517c:
          *(undefined1 *)(puVar28 + 0x1c) = 1;
        }
        else {
          bVar13 = true;
          *(uint *)(*(long *)(param_1 + 0x16) + (long)((int)uVar26 >> 5) * 4) =
               *(uint *)(*(long *)(param_1 + 0x16) + (long)((int)uVar26 >> 5) * 4) |
               1 << (ulong)(uVar26 & 0x1f);
          bVar15 = *(byte *)((long)puVar28 + 0x6a);
          *(undefined1 *)((long)puVar28 + 0x6f) = 1;
joined_r0x004f5178:
          if ((bVar15 & 1) == 0) goto LAB_004f517c;
LAB_004f5150:
          cVar7 = *(char *)((long)param_1 + 0x24f);
          *(char *)(puVar28 + 0x1c) = cVar7;
          if (cVar7 != '\x01') {
            bVar12 = true;
          }
        }
        if (!bVar13) {
          bVar12 = bVar10;
        }
        bVar10 = bVar12;
        uVar25 = 0x3000000;
        if (fVar50 <= fVar42) {
          uVar25 = 0x1000000;
        }
        uVar25 = *puVar28 | uVar25;
        *puVar28 = uVar25;
        if (*(short *)((long)puVar28 + 0x62) != -1) {
          uVar25 = uVar25 | 0x4000000;
          *puVar28 = uVar25;
        }
        if ((uVar19 & 1) != 0) {
          bVar12 = true;
          bVar13 = false;
          if (fVar35 < fVar50) {
            bVar12 = false;
            bVar13 = true;
            if (!NAN(fVar35) && !NAN(fVar42)) {
              bVar12 = fVar35 < fVar42;
              bVar13 = false;
            }
          }
          if (bVar12 == bVar13) {
            *puVar28 = uVar25 | 0x8000000;
            *(short *)((long)param_1 + 0x20a) = (short)uVar26;
          }
        }
        if (*(short *)(param_1 + 0x1e) == 0) {
          cVar7 = *(char *)((long)param_1 + 0x24f);
          *(ulong *)(puVar28 + 0x14) = CONCAT44(fVar46,fVar46);
          *(ulong *)(puVar28 + 0x12) = CONCAT44(fVar46,fVar46);
          if (cVar7 == '\0') {
            uVar23 = *(ushort *)((long)puVar28 + 0x73);
            *(ushort *)((long)puVar28 + 0x73) =
                 uVar23 & 0xff00 | (ushort)((uVar23 & 0xfe) >> 1) & 7 | uVar23 >> 1 & 0x70;
            sVar16 = *(short *)((long)param_1 + 0x22e);
          }
          else {
            sVar16 = *(short *)((long)param_1 + 0x22e);
          }
        }
        else {
          fVar46 = fVar46 - fVar48;
          *(ulong *)(puVar28 + 0x14) =
               CONCAT44((float)((ulong)*(undefined8 *)(puVar28 + 0x14) >> 0x20) + fVar46,
                        (float)*(undefined8 *)(puVar28 + 0x14) + fVar46);
          *(ulong *)(puVar28 + 0x12) =
               CONCAT44((float)((ulong)*(undefined8 *)(puVar28 + 0x12) >> 0x20) + fVar46,
                        (float)*(undefined8 *)(puVar28 + 0x12) + fVar46);
          sVar16 = *(short *)((long)param_1 + 0x22e);
        }
        if ((long)uVar29 < (long)sVar16) {
          fVar44 = fVar44 + 1.0;
          fVar34 = fVar43;
          if (fVar44 <= fVar43) {
            fVar34 = fVar44;
          }
          if (fVar38 <= fVar44) {
            fVar38 = fVar34;
          }
        }
        fVar40 = fVar40 + fVar45 + (float)param_1[0x31] + (float)param_1[0x32] +
                          (float)param_1[0x30] * 2.0;
        uVar29 = uVar29 + 1;
        if (uVar17 == uVar29) break;
        goto LAB_004f4f38;
      }
      puVar28[0xf] = (uint)fVar40;
      puVar28[2] = (uint)fVar40;
      puVar28[3] = (uint)fVar40;
      puVar28[1] = 0;
      fVar34 = fVar43;
      if (fVar40 <= fVar43) {
        fVar34 = fVar40;
      }
      *(undefined4 *)((long)puVar28 + 0x6d) = 0x1000000;
      puVar28[0x11] = 0x3f800000;
      fVar42 = fVar38;
      if (fVar38 <= fVar40) {
        fVar42 = fVar34;
      }
      puVar28[9] = (uint)fVar42;
      puVar28[10] = (uint)fVar41;
      puVar28[0xb] = (uint)fVar42;
      puVar28[0xc] = (uint)fVar39;
      uVar29 = uVar29 + 1;
    } while (uVar17 != uVar29);
    if (!bVar10) goto LAB_004f5294;
    lVar27 = *(long *)(param_1 + 6);
  }
  fVar37 = *(float *)(lVar27 + (long)(int)*(short *)(param_1 + 0x88) * 0x78 + 0x2c);
  fVar34 = (float)param_1[0x44];
  if ((float)param_1[0x44] < fVar37) {
    fVar34 = fVar37;
  }
  if ((((uVar19 & 1) != 0) && (*(short *)((long)param_1 + 0x20a) == -1)) && (fVar34 <= fVar35)) {
    *(short *)((long)param_1 + 0x20a) = (short)uVar3;
  }
  uVar26 = param_1[1];
  if (!(bool)(bVar6 | (uVar26 & 1) == 0)) {
    uVar26 = uVar26 & 0xfffffffe;
    param_1[1] = uVar26;
  }
  *(bool *)((long)param_1 + 0x24a) = *(int *)(lVar11 + 0x1538) != 0;
  if (*(short *)(param_1 + 0x89) != -1) {
    uVar26 = uVar26 & 0xfffeffff;
    param_1[1] = uVar26;
  }
  if ((uVar26 >> 0x10 & 1) != 0) {
    param_1[0x46] = fVar34;
    param_1[0x3e] = fVar34;
    fVar37 = (float)param_1[0x4a];
    if (fVar34 <= (float)param_1[0x4a]) {
      fVar37 = fVar34;
    }
    param_1[0x4a] = fVar37;
  }
  lVar27 = *(long *)(param_1 + 0x62);
  uVar36 = *(undefined8 *)(param_1 + 0x44);
  *(undefined8 *)(lVar27 + 0x260) = *(undefined8 *)(param_1 + 0x46);
  *(undefined8 *)(lVar27 + 600) = uVar36;
  param_1[0x2b] = param_1[0x48];
  param_1[0x2c] = param_1[0x4a];
  if (((uint)param_1[1] >> 0x11 & 1) == 0) {
    lVar27 = *(long *)(param_1 + 0x62);
    fVar37 = 0.0;
    if (((uint)param_1[1] >> 0x19 & 1) == 0) {
      fVar37 = (float)param_1[0x3f];
    }
    fVar34 = *(float *)(lVar27 + 0x284);
    if (*(float *)(lVar27 + 0x284) < fVar37) {
      fVar34 = fVar37;
    }
  }
  else {
    lVar27 = *(long *)(param_1 + 0x62);
    fVar34 = (float)param_1[0x3f];
  }
  fVar34 = fVar34 - *(float *)(lVar11 + 0xcf8);
  fVar37 = *(float *)(lVar27 + 0x254);
  if (fVar34 <= *(float *)(lVar27 + 0x254)) {
    fVar37 = fVar34;
  }
  fVar42 = *(float *)(lVar27 + 0x24c);
  if (*(float *)(lVar27 + 0x24c) <= fVar34) {
    fVar42 = fVar37;
  }
  *(float *)(lVar27 + 0x254) = fVar42;
  FUN_004f61d8(param_1);
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    FUN_004f6350(param_1);
  }
  cVar7 = *(char *)((long)param_1 + 0x23f);
  puVar30[2] = 0;
  *(undefined1 *)((long)param_1 + 0x239) = 1;
  *(undefined1 *)((long)param_1 + 0x23e) = 0;
  *(undefined2 *)((long)param_1 + 0x20e) = 0xffff;
  if (((cVar7 != '\x01') || (sVar16 = *(short *)((long)param_1 + 0x226), sVar16 == -1)) ||
     (*(short *)((long)param_1 + 0x7a) != *(short *)(param_1 + 0x1e))) {
    if ((*(byte *)((long)param_1 + 7) >> 4 & 1) == 0) goto LAB_004f5448;
    sVar16 = *(short *)((long)param_1 + 0x20a);
    if ((((int)sVar16 == 0xffffffff) || (uVar3 == (int)sVar16)) ||
       ((*(short *)(param_1 + 0x83) != -1 ||
        (((*(int *)(lVar11 + 0x1534) != 0 && ((*(byte *)((long)param_1 + 0x24b) & 1) == 0)) &&
         (*(char *)(lVar11 + 0x2248) != '\x01')))))) goto LAB_004f5448;
  }
  *(short *)((long)param_1 + 0x20e) = sVar16;
LAB_004f5448:
  if (((*(byte *)(param_1 + 0x90) & 1) == 0) && (uVar17 = FUN_004f6628(param_1), (uVar17 & 1) != 0))
  {
    FUN_004f7530(param_1,param_1[1]);
    FUN_004c7880();
  }
  if ((*(char *)((long)param_1 + 0x23d) == '\x01') && ((*(byte *)(param_1 + 1) >> 3 & 1) != 0)) {
    FUN_004f8de0(param_1);
  }
  lVar27 = *(long *)(param_1 + 0x62);
  if (0 < *(short *)(param_1 + 0x8b)) {
    *(float *)(lVar27 + 0x80) =
         *(float *)(*(long *)(param_1 + 6) +
                    (long)(int)*(short *)(*(long *)(param_1 + 10) +
                                         (ulong)((int)*(short *)(param_1 + 0x8b) - 1) * 2) * 0x78 +
                   0xc) - (float)param_1[0x3c];
  }
  if (0 < *(short *)(param_1 + 0x8a)) {
    *(undefined4 *)(lVar27 + 0x84) = puVar30[3];
  }
  lVar20 = *(long *)(lVar11 + 0x23f8);
  puVar30[3] = 0;
  if ((lVar20 == lVar27) && (*(char *)(lVar11 + 0x2400) == '\x01')) {
    fVar34 = *(float *)(lVar11 + 0x2404);
    fVar37 = *(float *)(lVar11 + 0x240c);
    if (fVar34 <= fVar37) {
      fVar42 = *(float *)(lVar11 + 0x2410);
      if (((*(float *)(lVar11 + 0x2408) <= fVar42) &&
          (uVar17 = (ulong)(uint)param_1[0x1b], 0 < (int)param_1[0x1b])) &&
         (*(float *)(lVar11 + 0x2408) < 3.4028235e+38)) {
        pbVar22 = (byte *)(*(long *)(param_1 + 6) + 0x6f);
        do {
          if ((((*pbVar22 & 1) == 0) && ((float)param_1[0x45] < fVar42)) &&
             ((*(float *)(pbVar22 + -0x67) < fVar37 && (fVar34 < *(float *)(pbVar22 + -99))))) {
            *pbVar22 = 1;
          }
          uVar17 = uVar17 - 1;
          pbVar22 = pbVar22 + 0x78;
        } while (uVar17 != 0);
      }
    }
  }
  if ((*(byte *)((long)param_1 + 6) >> 4 & 1) == 0) {
    FUN_004cce2c(*(undefined8 *)(lVar27 + 0x2c8),lVar27 + 0x238,lVar27 + 0x240,0);
  }
  else {
    FUN_004d2a40(*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(lVar27 + 0x2c8),2);
  }
  if (*(long *)(lVar9 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

