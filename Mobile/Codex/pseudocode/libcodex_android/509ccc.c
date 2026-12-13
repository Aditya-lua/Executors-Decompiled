// function: FUN_00509ccc
// address: 0x509ccc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00509ccc(undefined1 param_1 [16],undefined4 param_2,undefined8 param_3,char *param_4,
                  uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  bool bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  undefined4 uVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  int iVar25;
  ulong uVar26;
  byte bVar27;
  int *__dest;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  float local_d0;
  float fStack_cc;
  undefined8 local_c8;
  float local_c0;
  float fStack_bc;
  float local_b8;
  undefined4 uStack_b4;
  long local_b0;
  
  lVar10 = DAT_008833b0;
  lVar9 = tpidr_el0;
  local_b0 = *(long *)(lVar9 + 0x28);
  lVar24 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar24 + 0xce) = 1;
  if ((*(byte *)(lVar24 + 0xd1) & 1) == 0) {
    uVar17 = FUN_004a5710(lVar24,param_3,0);
    uVar26 = uVar17 & 0xffffffff;
    bVar12 = FUN_004abd64(uVar17,0);
    __dest = *(int **)(lVar10 + 0x26a8);
    iVar8 = *(int *)(lVar10 + 0x26a0);
    lVar19 = (long)iVar8;
    uVar2 = 0x10020145;
    if ((*(byte *)(lVar24 + 0x17) & 0x10) != 0) {
      uVar2 = 0x11020145;
    }
    piVar21 = __dest;
    do {
      iVar25 = (int)uVar17;
      if (__dest + lVar19 <= piVar21) {
        if (iVar8 == *(int *)(lVar10 + 0x26a4)) {
          if (iVar8 == 0) {
            uVar16 = 8;
          }
          else {
            uVar16 = iVar8 + iVar8 / 2;
          }
          if ((int)uVar16 <= (int)(iVar8 + 1U)) {
            uVar16 = iVar8 + 1U;
          }
          __dest = (int *)FUN_0049b3c4(-(ulong)(uVar16 >> 0x1f) & 0xfffffffc00000000 |
                                       (ulong)uVar16 << 2);
          if (*(void **)(lVar10 + 0x26a8) != (void *)0x0) {
            memcpy(__dest,*(void **)(lVar10 + 0x26a8),(long)*(int *)(lVar10 + 0x26a0) << 2);
            FUN_0049b670(*(undefined8 *)(lVar10 + 0x26a8));
          }
          lVar19 = (long)*(int *)(lVar10 + 0x26a0);
          *(int **)(lVar10 + 0x26a8) = __dest;
          *(uint *)(lVar10 + 0x26a4) = uVar16;
        }
        __dest[lVar19] = iVar25;
        *(int *)(lVar10 + 0x26a0) = *(int *)(lVar10 + 0x26a0) + 1;
        uVar18 = FUN_004a2184(param_3,0);
        fVar28 = (float)FUN_004a29a4(0xbf800000,param_3,uVar18,0);
        local_b8 = fVar28;
        uStack_b4 = param_2;
        if (*(int *)(DAT_008833b0 + 0x1fe8) < *(int *)(DAT_008833b0 + 0x1fd8)) {
          lVar19 = *(long *)(DAT_008833b0 + 0x14c0);
          if (((((*(byte *)(lVar19 + 0x17) >> 4 & 1) != 0) ||
               (lVar20 = *(long *)(DAT_008833b0 + 0x1fe0) +
                         (long)*(int *)(DAT_008833b0 + 0x1fe8) * 0x38,
               *(int *)(lVar19 + 0x170) != *(int *)(lVar20 + 0x18))) ||
              (lVar20 = *(long *)(lVar20 + 8), lVar20 == 0)) ||
             (((*(byte *)(lVar20 + 0x17) >> 4 & 1) == 0 ||
              (uVar17 = FUN_004bdf48(lVar20,lVar19,1), (uVar17 & 1) == 0)))) {
            fVar31 = *(float *)(lVar24 + 0x118);
            fVar33 = *(float *)(lVar24 + 0x11c);
            FUN_004c15f4(param_3);
            goto joined_r0x00509f48;
          }
          *(uint *)(lVar10 + 0x1e74) = *(uint *)(lVar10 + 0x1e74) | 0x2000;
          bVar14 = 1;
          fVar31 = *(float *)(lVar24 + 0x118);
          fVar33 = *(float *)(lVar24 + 0x11c);
          FUN_004c15f4(param_3);
        }
        else {
          fVar31 = *(float *)(lVar24 + 0x118);
          fVar33 = *(float *)(lVar24 + 0x11c);
          FUN_004c15f4(param_3);
joined_r0x00509f48:
          bVar14 = 0;
        }
        if ((param_5 & 1) == 0) {
          FUN_004bce3c(1);
        }
        uVar32 = *(undefined4 *)(lVar10 + 0xd68);
        *(undefined4 *)(lVar10 + 0xd68) = *(undefined4 *)(lVar10 + 0xd64);
        if (*(int *)(lVar24 + 0x1d4) == 0) {
          fVar28 = *(float *)(lVar10 + 0xce4);
          *(float *)(lVar24 + 0x118) = *(float *)(lVar24 + 0x118) + (float)(int)(fVar28 * 0.5);
          FUN_004a0094(fVar28 + fVar28,0xe);
          fVar29 = *(float *)(lVar24 + 0x118);
          fVar28 = (float)NEON_ucvtf((uint)*(ushort *)(lVar24 + 400));
          fVar33 = fVar33 + *(float *)(lVar24 + 0x150);
          bVar13 = FUN_00505f0c(&DAT_0014dbe6,bVar12 & 1,0x400001,&local_b8);
          FUN_004c953c(&DAT_0014f685,&DAT_0015390b);
          FUN_004a21cc(fVar29 + fVar28,fVar33,param_3,uVar18,0);
          FUN_004a10ac(1);
          fVar28 = *(float *)(lVar10 + 0xce4);
          *(float *)(lVar24 + 0x118) = *(float *)(lVar24 + 0x118) + (float)(int)(fVar28 * -0.5);
          fStack_bc = (fVar33 - *(float *)(lVar10 + 0xcd8)) + *(float *)(lVar24 + 0x6c);
          *(undefined4 *)(lVar10 + 0xd68) = uVar32;
          local_c0 = (fVar31 + -1.0) - (float)(int)(fVar28 * 0.5);
        }
        else {
          fVar29 = 0.0;
          if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
            fVar29 = (float)FUN_004a29a4(0xbf800000,param_4,0,0);
          }
          fVar30 = *(float *)(lVar10 + 0x11d8);
          uVar16 = (uint)*(ushort *)(lVar24 + 0x196);
          if ((uint)*(ushort *)(lVar24 + 0x196) <= (uint)(int)fVar29) {
            uVar16 = (int)fVar29;
          }
          uVar7 = *(ushort *)(lVar24 + 0x19a);
          uVar4 = (uint)*(ushort *)(lVar24 + 0x198);
          if ((uint)*(ushort *)(lVar24 + 0x198) <= (uint)(int)fVar28) {
            uVar4 = (int)fVar28;
          }
          *(short *)(lVar24 + 0x196) = (short)uVar16;
          *(short *)(lVar24 + 0x198) = (short)uVar4;
          uVar1 = (int)(fVar30 * 1.2) & 0xffff;
          uVar3 = (uint)*(ushort *)(lVar24 + 0x19c);
          if (*(ushort *)(lVar24 + 0x19c) <= uVar1) {
            uVar3 = uVar1;
          }
          *(short *)(lVar24 + 0x19c) = (short)uVar3;
          uVar22 = (uint)*(ushort *)(lVar24 + 0x18c);
          uVar1 = uVar22;
          if (uVar4 == 0 || uVar16 == 0) {
            uVar1 = 0;
          }
          if (uVar7 == 0 || uVar4 == 0 && uVar16 == 0) {
            uVar22 = 0;
          }
          uVar23 = (uint)*(ushort *)(lVar24 + 0x18c);
          if (uVar3 == 0 || uVar7 == 0 && (uVar4 == 0 && uVar16 == 0)) {
            uVar23 = 0;
          }
          uVar16 = uVar4 + uVar16 + (uint)uVar7 + uVar3 + uVar1 + uVar22 + uVar23 & 0xffff;
          *(uint *)(lVar24 + 0x188) = uVar16;
          uVar4 = *(uint *)(lVar24 + 0x184);
          if (*(uint *)(lVar24 + 0x184) <= uVar16) {
            uVar4 = uVar16;
          }
          fVar30 = (float)FUN_004b4b98();
          fVar30 = fVar30 - (float)uVar4;
          fVar33 = fVar33 + *(float *)(lVar24 + 0x150);
          local_120 = CONCAT44(param_2,(float)uVar4);
          fVar28 = 0.0;
          if (0.0 < fVar30) {
            fVar28 = fVar30;
          }
          fVar34 = *(float *)(lVar24 + 0x118);
          bVar13 = FUN_00505f0c(&DAT_0014dbe6,bVar12 & 1,0x1400001,&local_120);
          FUN_004c953c(&DAT_0014dbe6,&DAT_0014e06d);
          fVar30 = (float)NEON_ucvtf((uint)*(ushort *)(lVar24 + 400));
          FUN_004a21cc(fVar34 + fVar30,fVar33,param_3,uVar18,0);
          if (0.0 < fVar29) {
            fVar29 = (float)NEON_ucvtf((uint)*(ushort *)(lVar24 + 0x18e));
            FUN_004a21cc(fVar34 + fVar29,fVar33,param_4,0,1);
          }
          fVar30 = *(float *)(lVar10 + 0x11d8);
          uVar18 = *(undefined8 *)(lVar24 + 0x2c8);
          fVar29 = (float)NEON_ucvtf((uint)*(ushort *)(lVar24 + 0x194));
          uVar15 = FUN_0049cea8(0x3f800000,0);
          FUN_004e13e8(fVar28 + fVar34 + fVar29 + fVar30 * 0.3,fVar33,0x3f800000,uVar18,uVar15,1);
          fStack_bc = fVar33 - *(float *)(lVar10 + 0xca0);
          *(undefined4 *)(lVar10 + 0xd68) = uVar32;
          local_c0 = fVar31;
        }
        if ((param_5 & 1) == 0) {
          FUN_004bcefc();
        }
        if ((((*(int *)(lVar10 + 0x1534) == iVar25) && (*(int *)(lVar10 + 0x151c) != iVar25)) &&
            (*(int *)(lVar10 + 0x1558) == 1)) &&
           (uVar17 = FUN_004c469c(0xbf800000,0), (uVar17 & 1) != 0)) {
          FUN_004a7068();
          FUN_004b6130(0x290,0xffffffff,0);
        }
        bVar27 = 0;
        if (((param_5 & 1) != 0) && (*(int *)(lVar10 + 0x151c) == iVar25)) {
          bVar27 = *(byte *)(lVar10 + 0x2019) ^ 1;
        }
        if (*(int *)(lVar24 + 0x1d4) == 1) {
          if (((*(int *)(lVar10 + 0x1fe8) < *(int *)(lVar10 + 0x1fd8)) &&
              (*(long *)(lVar10 + 0x1fe0) != 0)) &&
             (lVar19 = *(long *)(*(long *)(lVar10 + 0x1fe0) + (long)*(int *)(lVar10 + 0x1fe8) * 0x38
                                + 8), lVar19 != 0)) {
            bVar14 = 0;
            if ((*(long *)(lVar19 + 0x3b0) == lVar24) && (*(long *)(lVar10 + 0x14c8) == lVar24)) {
              fVar31 = *(float *)(lVar19 + 0x28);
              fVar29 = *(float *)(lVar10 + 0x11d8);
              fVar33 = *(float *)(lVar10 + 0x110) - *(float *)(lVar10 + 0xfc);
              fVar28 = 1.0;
              if (fVar31 <= *(float *)(lVar24 + 0x28)) {
                fVar28 = -1.0;
                fVar31 = fVar31 + *(float *)(lVar19 + 0x30);
              }
              local_d0 = fVar31 + fVar29 * fVar28;
              fVar30 = ABS(fVar33 - fVar31) * 0.3;
              fVar31 = fVar29 * 2.5;
              if (fVar30 <= fVar29 * 2.5) {
                fVar31 = fVar30;
              }
              fVar34 = fVar29 * 0.5;
              if (fVar29 * 0.5 <= fVar30) {
                fVar34 = fVar31;
              }
              fVar30 = *(float *)(lVar10 + 0x114) - *(float *)(lVar10 + 0x100);
              fVar31 = (*(float *)(lVar19 + 0x2c) - fVar34) - fVar30;
              fStack_cc = (fVar34 + *(float *)(lVar19 + 0x2c) + *(float *)(lVar19 + 0x34)) - fVar30;
              local_120 = CONCAT44(fVar30,fVar33 + fVar28 * -0.5);
              if (fVar31 < fVar29 * -8.0) {
                fVar31 = fVar29 * -8.0;
              }
              if (fVar29 * 8.0 <= fStack_cc) {
                fStack_cc = fVar29 * 8.0;
              }
              fStack_cc = fVar30 + fStack_cc;
              local_c8 = CONCAT44(fVar30 + fVar31,local_d0);
              bVar14 = FUN_0049b330(&local_120,&local_c8,&local_d0,lVar10 + 0x110);
            }
          }
          else {
            bVar14 = 0;
          }
          bVar5 = bVar12 ^ 1;
          if (((((bVar5 | bVar27) & 1) == 0) &&
              ((bVar14 & 1) == 0 && *(long *)(lVar10 + 0x14c8) == lVar24)) &&
             ((*(byte *)(lVar10 + 0x2019) & 1) == 0)) {
            bVar11 = *(int *)(lVar10 + 0x1534) == 0;
            if ((bVar13 & bVar5 & 1) != 0) goto LAB_0050a378;
LAB_0050a4e0:
            bVar13 = bVar12 | bVar27 ^ 1;
            bVar14 = (bVar13 | bVar14) ^ 1;
            if (((bVar13 & 1) == 0) && ((bVar14 & 1) == 0)) {
              if ((0.3 <= *(float *)(lVar10 + 0x1528)) && (0.3 <= *(float *)(lVar10 + 0x24bc)))
              goto LAB_0050a378;
              bVar14 = 0;
            }
          }
          else {
            bVar11 = false;
            if ((bVar13 & bVar5 & 1) == 0) goto LAB_0050a4e0;
LAB_0050a378:
            bVar14 = 1;
          }
          if ((*(int *)(lVar10 + 0x201c) == iVar25) && (*(int *)(lVar10 + 0x20d0) == 1)) {
            FUN_004b4b78();
            FUN_004c90b0();
            bVar13 = 1;
joined_r0x0050a4c4:
            bVar14 = 1;
          }
          else {
joined_r0x0050a700:
            bVar13 = 0;
          }
joined_r0x0050a700:
          if (((param_5 & 1) == 0) || (bVar11)) goto LAB_0050a560;
        }
        else {
          if ((bVar14 & bVar12 & bVar13) == 0) {
            if ((bVar13 & 1) == 0) {
              if (((bVar12 | bVar14 & bVar27 ^ 0xff) & 1) == 0) {
                bVar11 = false;
                bVar12 = 0;
                bVar14 = 1;
                goto joined_r0x0050a700;
              }
              if ((*(int *)(lVar10 + 0x201c) != iVar25) || (*(int *)(lVar10 + 0x20d0) != 3)) {
                bVar14 = 0;
                goto joined_r0x0050a714;
              }
              FUN_004b4b78();
              bVar13 = 0;
              bVar11 = false;
              goto joined_r0x0050a4c4;
            }
            bVar14 = 1;
joined_r0x0050a714:
            bVar13 = 0;
            bVar11 = false;
            goto joined_r0x0050a700;
          }
          bVar12 = 0;
          bVar13 = 0;
          bVar14 = 0;
LAB_0050a560:
          uVar17 = FUN_004abd64(uVar26,0);
          if ((uVar17 & 1) != 0) {
            FUN_004c74bc(*(undefined4 *)(lVar10 + 0x1fe8),1);
          }
        }
        FUN_004c1724();
        if (((bVar14 & 1) != 0) && (*(int *)(lVar10 + 0x1534) == iVar25)) {
          *(undefined1 *)(lVar10 + 0x1544) = 1;
        }
        if ((((bVar12 | bVar14 ^ 0xff) & 1) == 0) &&
           (*(int *)(lVar10 + 0x1fe8) < *(int *)(lVar10 + 0x1fd8))) {
          FUN_004c6f48(param_3,0);
LAB_0050a5dc:
          if ((bVar12 & 1) == 0) goto LAB_0050a6a4;
        }
        else {
          if ((bVar14 & 1) == 0) goto LAB_0050a5dc;
          FUN_004c6f48(param_3,0x20);
          bVar14 = 1;
        }
        local_c8 = 0;
        uStack_f8 = *(undefined8 *)(lVar10 + 0x1ed0);
        local_100 = *(undefined8 *)(lVar10 + 0x1ec8);
        uStack_e8 = *(undefined8 *)(lVar10 + 0x1ee0);
        uStack_f0 = *(undefined8 *)(lVar10 + 0x1ed8);
        uStack_d8 = *(undefined8 *)(lVar10 + 0x1ef0);
        local_e0 = *(undefined8 *)(lVar10 + 0x1ee8);
        uStack_118 = *(undefined8 *)(lVar10 + 0x1eb0);
        local_120 = *(undefined8 *)(lVar10 + 0x1ea8);
        uStack_108 = *(undefined8 *)(lVar10 + 0x1ec0);
        uStack_110 = *(undefined8 *)(lVar10 + 0x1eb8);
        FUN_004bf0a0(&local_c0,1,&local_c8);
        FUN_0049f0d0(*(undefined4 *)(lVar10 + 0xccc),7);
        uVar16 = FUN_004c885c(uVar26,param_3,uVar2);
        FUN_004a10ac(1);
        if ((uVar16 & 1) != 0) {
          if (((bVar14 & bVar13) == 1) && ((*(byte *)(lVar10 + 0x2082) & 1) == 0)) {
            FUN_004aabf4(*(undefined8 *)(lVar10 + 0x14c0),2);
            FUN_004b4bf0(*(undefined8 *)(lVar10 + 0x14c0),0);
          }
          *(undefined8 *)(lVar10 + 0x1ed0) = uStack_f8;
          *(undefined8 *)(lVar10 + 0x1ec8) = local_100;
          *(undefined8 *)(lVar10 + 0x1ee0) = uStack_e8;
          *(undefined8 *)(lVar10 + 0x1ed8) = uStack_f0;
          *(undefined8 *)(lVar10 + 0x1ef0) = uStack_d8;
          *(undefined8 *)(lVar10 + 0x1ee8) = local_e0;
          *(undefined8 *)(lVar10 + 0x1eb0) = uStack_118;
          *(undefined8 *)(lVar10 + 0x1ea8) = local_120;
          *(undefined8 *)(lVar10 + 0x1ec0) = uStack_108;
          *(undefined8 *)(lVar10 + 0x1eb8) = uStack_110;
          if (*(long *)(lVar10 + 0x14c8) == lVar24) {
            *(uint *)(lVar10 + 0x1eb0) = *(uint *)(lVar10 + 0x1eb0) | 0x80;
          }
        }
        goto LAB_0050a6ac;
      }
      iVar6 = *piVar21;
      piVar21 = piVar21 + 1;
    } while (iVar6 != iVar25);
    if ((bVar12 & 1) != 0) {
      if (*(long *)(lVar9 + 0x28) == local_b0) {
        uVar17 = FUN_004c885c(uVar26,param_3);
        return uVar17;
      }
      goto LAB_0050a71c;
    }
LAB_0050a6a4:
    uVar16 = 0;
    *(undefined4 *)(lVar10 + 0x1ef8) = 0;
  }
  else {
    uVar16 = 0;
  }
LAB_0050a6ac:
  if (*(long *)(lVar9 + 0x28) == local_b0) {
    return (ulong)(uVar16 & 1);
  }
LAB_0050a71c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

