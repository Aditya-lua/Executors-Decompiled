// function: FUN_004ff2c0
// address: 0x4ff2c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

byte FUN_004ff2c0(undefined8 *param_1,int param_2,byte *param_3,undefined1 *param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined1 uVar17;
  uint uVar18;
  undefined4 uVar19;
  long lVar20;
  uint uVar21;
  byte bVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  float fVar27;
  uint local_64;
  
  lVar5 = DAT_008833b0;
  bVar7 = false;
  lVar20 = *(long *)(DAT_008833b0 + 0x14c0);
  lVar26 = *(long *)(DAT_008833b0 + 0x14c8);
  lVar13 = 0x1eac;
  if (*(int *)(DAT_008833b0 + 0x1ea8) != param_2) {
    lVar13 = 0x1e68;
  }
  uVar3 = *(uint *)(DAT_008833b0 + lVar13);
  *(undefined1 *)(lVar20 + 0xce) = 1;
  uVar1 = param_5;
  if ((uVar3 & 0x20000) != 0) {
    uVar1 = param_5 | 0x440000;
  }
  uVar18 = 0x20;
  if ((uVar3 & 8) != 0) {
    uVar18 = 0x10;
  }
  if ((uVar1 & 0x3f0) != 0) {
    uVar18 = 0;
  }
  if ((uVar1 & 7) == 0) {
    uVar18 = uVar18 + 1;
  }
  if (((uVar1 >> 0xb & 1) != 0) && (lVar26 != 0)) {
    if (*(long *)(lVar26 + 0x3c0) == *(long *)(lVar20 + 0x3c0)) {
      bVar7 = true;
      *(long *)(lVar5 + 0x14c8) = lVar20;
    }
    else {
      bVar7 = false;
    }
  }
  local_64 = FUN_004a841c(param_1,param_2,uVar3 | (param_5 & 0x1000) << 2);
  iVar2 = param_2;
  if (*(char *)(lVar5 + 0x2248) == '\x01') {
    if ((uVar1 >> 9 & 1) == 0) {
LAB_004ff3c4:
      iVar23 = *(int *)(lVar5 + 0x22d0);
joined_r0x004ff5f0:
      bVar22 = 0;
    }
    else {
      if ((*(byte *)(lVar5 + 0x224c) >> 2 & 1) != 0) {
LAB_004ff5e8:
        iVar23 = *(int *)(lVar5 + 0x22d0);
        goto joined_r0x004ff5f0;
      }
      uVar15 = FUN_004a7188(0x80);
      if ((uVar15 & 1) == 0) goto LAB_004ff3c4;
      FUN_004a7074(param_2);
      local_64 = 1;
      if ((*(float *)(lVar5 + 0x1528) < 0.7) ||
         (0.7 < *(float *)(lVar5 + 0x1528) - *(float *)(lVar5 + 0x40))) goto LAB_004ff5e8;
      *(int *)(lVar5 + 0x22d8) = param_2;
      FUN_004aabf4(lVar20,0);
      bVar22 = 1;
      local_64 = 1;
      iVar23 = *(int *)(lVar5 + 0x22d0);
    }
    if (iVar23 == param_2) {
      local_64 = local_64 | (*(byte *)(lVar5 + 0x22c5) & 0x20) >> 5;
      goto joined_r0x004ff3f8;
    }
    if (bVar7) goto LAB_004ff3d8;
LAB_004ff3fc:
    if ((uVar1 & 0x200000) != 0) {
      iVar2 = 0;
    }
  }
  else {
    bVar22 = 0;
joined_r0x004ff3f8:
    if (!bVar7) goto LAB_004ff3fc;
LAB_004ff3d8:
    *(long *)(lVar5 + 0x14c8) = lVar26;
    if ((uVar1 & 0x200000) != 0) {
      iVar2 = 0;
    }
  }
  if ((local_64 & 1) != 0) {
    uVar21 = uVar18 | uVar1;
    if ((uVar21 & 1) == 0) {
      uVar11 = 0xffffffff;
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = FUN_004abbbc(0,0,iVar2);
      uVar10 = (uVar10 & 1) - 1;
      uVar11 = FUN_004c44a8(0,iVar2);
      uVar11 = (uVar11 & 1) - 1;
    }
    if ((uVar1 >> 1 & 1) != 0) {
      bVar8 = FUN_004abbbc(1,0,iVar2);
      if ((bVar8 & uVar10 == 0xffffffff) != 0) {
        uVar10 = 1;
      }
      bVar8 = FUN_004c44a8(1,iVar2);
      if ((bVar8 & uVar11 == 0xffffffff) != 0) {
        uVar11 = 1;
      }
    }
    uVar24 = uVar11;
    uVar25 = uVar10;
    if ((uVar1 >> 2 & 1) == 0) {
      if ((uVar1 >> 0x10 & 1) != 0) goto LAB_004ff5c8;
LAB_004ff56c:
      if ((uVar25 != 0xffffffff) && (*(int *)(lVar5 + 0x1534) != param_2)) {
        if ((uVar1 >> 0x14 & 1) == 0) {
          FUN_004b6130(uVar25 + 0x290,param_2,0);
        }
        uVar17 = (undefined1)uVar25;
        if ((uVar21 & 0x60) != 0) {
          FUN_004a5e50(param_2,lVar20);
          *(undefined1 *)(lVar5 + 0x1549) = uVar17;
          if ((uVar1 >> 0x12 & 1) == 0) {
            FUN_004c91a4(param_2,lVar20);
            uVar16 = 0;
          }
          else {
            if ((uVar1 >> 0x16 & 1) != 0) goto LAB_004ff624;
            uVar16 = 1;
          }
          FUN_004aabf4(lVar20,uVar16);
        }
LAB_004ff624:
        if (((uVar21 >> 4 & 1) != 0) ||
           (((uVar1 >> 8 & 1) != 0 && (*(short *)(lVar5 + (ulong)uVar25 * 2 + 0xb4a) == 2)))) {
          if ((uVar1 >> 0x11 & 1) == 0) {
            FUN_004a5e50(param_2,lVar20);
            *(undefined1 *)(lVar5 + 0x1549) = uVar17;
            if ((uVar1 >> 0x12 & 1) != 0) goto LAB_004ff658;
LAB_004ff674:
            FUN_004c91a4(param_2,lVar20);
            bVar22 = 0;
          }
          else {
            FUN_004a7068();
            *(undefined1 *)(lVar5 + 0x1549) = uVar17;
            if ((uVar1 >> 0x12 & 1) == 0) goto LAB_004ff674;
LAB_004ff658:
            bVar22 = 1;
            if ((uVar1 >> 0x16 & 1) != 0) goto LAB_004ff694;
          }
          FUN_004aabf4(lVar20,bVar22);
          bVar22 = 1;
        }
LAB_004ff694:
        if ((uVar1 >> 7 & 1) != 0) {
          if ((uVar1 >> 0x11 & 1) == 0) {
            FUN_004a5e50(param_2,lVar20);
          }
          *(undefined1 *)(lVar5 + 0x1549) = uVar17;
        }
      }
      if (((uVar1 >> 7 & 1) != 0) && (uVar24 != 0xffffffff)) {
        if ((uVar3 >> 3 & 1) == 0) {
          bVar22 = 1;
        }
        else if (*(float *)(lVar5 + (ulong)uVar24 * 4 + 0xbb0) < *(float *)(lVar5 + 0xa4)) {
          bVar22 = 1;
        }
        if ((uVar1 >> 0x12 & 1) == 0) {
          FUN_004c91a4(param_2,lVar20);
        }
        FUN_004a7068();
      }
      if ((((uVar3 >> 3 & 1) == 0) || (*(int *)(lVar5 + 0x1534) != param_2)) ||
         (*(float *)(lVar5 + (long)*(char *)(lVar5 + 0x1549) * 4 + 0xb9c) <= 0.0))
      goto LAB_004ff738;
      uVar15 = FUN_004abbbc((long)*(char *)(lVar5 + 0x1549),1,iVar2);
      if (bVar22 == 0 && (uVar15 & 1) == 0) {
        bVar22 = 0;
        goto LAB_004ff754;
      }
    }
    else {
      bVar8 = FUN_004abbbc(2,0,iVar2);
      uVar25 = 2;
      if ((bVar8 & uVar10 == 0xffffffff) == 0) {
        uVar25 = uVar10;
      }
      bVar8 = FUN_004c44a8(2,iVar2);
      uVar24 = 2;
      if ((bVar8 & uVar11 == 0xffffffff) == 0) {
        uVar24 = uVar11;
      }
      if ((uVar1 >> 0x10 & 1) == 0) goto LAB_004ff56c;
LAB_004ff5c8:
      if ((((*(byte *)(lVar5 + 300) & 1) == 0) && ((*(byte *)(lVar5 + 0x12d) & 1) == 0)) &&
         ((*(byte *)(lVar5 + 0x12e) & 1) == 0)) goto LAB_004ff56c;
LAB_004ff738:
      bVar7 = bVar22 == 0;
      bVar22 = 0;
      if (bVar7) goto LAB_004ff754;
    }
    if (*(char *)(lVar5 + 0x76) == '\x01') {
      *(undefined1 *)(lVar5 + 0x2018) = 0;
    }
    bVar22 = 1;
  }
LAB_004ff754:
  if ((uVar3 >> 6 & 1) == 0) {
    if ((*(int *)(lVar5 + 0x201c) == param_2) && (*(char *)(lVar5 + 0x2018) == '\x01')) {
      local_64 = (uVar1 & 0x80000) == 0 & *(byte *)(lVar5 + 0x2019) | local_64;
    }
    if (*(int *)(lVar5 + 0x2038) != param_2) {
      bVar8 = 1;
      iVar23 = *(int *)(lVar5 + 0x1534);
      goto joined_r0x004ff86c;
    }
    iVar23 = *(int *)(lVar5 + 0x2034);
    bVar7 = *(int *)(lVar5 + 0x203c) == param_2;
    if (((uVar3 >> 3 & 1) != 0) && (!bVar7)) {
      lVar13 = FUN_0049b258(DAT_008833b0,0x20c);
      lVar26 = FUN_0049b258(DAT_008833b0,0x20d);
      uVar19 = 0x27b;
      if (*(char *)(lVar5 + 0x71) == '\0') {
        uVar19 = 0x27d;
      }
      lVar14 = FUN_0049b258(DAT_008833b0,uVar19);
      fVar27 = *(float *)(lVar13 + 4);
      if (*(float *)(lVar13 + 4) < *(float *)(lVar26 + 4)) {
        fVar27 = *(float *)(lVar26 + 4);
      }
      if (fVar27 < *(float *)(lVar14 + 4)) {
        fVar27 = *(float *)(lVar14 + 4);
      }
      iVar12 = FUN_004c2970(fVar27 - *(float *)(lVar5 + 0x40),fVar27,*(undefined4 *)(lVar5 + 0xa4),
                            *(undefined4 *)(lVar5 + 0xa8));
      bVar7 = 0 < iVar12;
    }
    if ((iVar23 == param_2) || (bVar7)) {
      FUN_004a5e50(param_2,lVar20);
      *(undefined4 *)(lVar5 + 0x1558) = *(undefined4 *)(lVar5 + 0x2070);
      if (((uVar1 >> 0x12 & 1) == 0) && ((*(byte *)(lVar5 + 0x2040) >> 4 & 1) == 0)) {
        FUN_004c91a4(param_2,lVar20);
      }
      bVar8 = 1;
      if ((*(byte *)(lVar5 + 0x2040) >> 4 & 1) != 0) {
        *(undefined1 *)(lVar5 + 0x1548) = 1;
      }
      bVar22 = 1;
      iVar23 = *(int *)(lVar5 + 0x1534);
    }
    else {
      bVar8 = 1;
      iVar23 = *(int *)(lVar5 + 0x1534);
    }
  }
  else {
    iVar23 = *(int *)(lVar5 + 0x1534);
    bVar8 = (byte)local_64;
joined_r0x004ff86c:
  }
  if (iVar23 != param_2) {
    uVar17 = 0;
    bVar9 = bVar22;
    goto joined_r0x004ff8b8;
  }
  if (*(int *)(lVar5 + 0x1558) - 2U < 2) {
    if (*(int *)(lVar5 + 0x2038) == param_2) {
      uVar17 = 1;
      goto joined_r0x004ff994;
    }
    FUN_004a7068();
    uVar17 = 0;
    bVar9 = 0;
    if (bVar22 == 0) goto joined_r0x004ff8b8;
  }
  else {
    if (*(int *)(lVar5 + 0x1558) == 1) {
      if (*(char *)(lVar5 + 0x1540) == '\x01') {
        *(ulong *)(lVar5 + 0x1550) =
             CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x110) >> 0x20) -
                      (float)((ulong)*param_1 >> 0x20),
                      (float)*(undefined8 *)(lVar5 + 0x110) - (float)*param_1);
      }
      cVar4 = *(char *)(lVar5 + 0x1549);
      if (cVar4 == -1) {
LAB_004ffa78:
        FUN_004a7068();
        uVar17 = 0;
      }
      else {
        uVar15 = FUN_004c42e4((int)cVar4,iVar2);
        if ((uVar15 & 1) == 0) {
          if ((((uVar1 >> 6 & 1) != 0) || ((local_64 & ((uVar18 | uVar1) & 0x20) >> 5) != 0)) &&
             ((*(byte *)(lVar5 + 0x2248) & 1) == 0)) {
            iVar23 = (int)cVar4;
            if (((uVar1 >> 8 & 1) == 0) || (*(char *)(lVar5 + iVar23 + 0xb5e) != '\x01')) {
              bVar7 = false;
            }
            else {
              bVar7 = *(short *)(lVar5 + (long)iVar23 * 2 + 0xb54) == 2;
            }
            if ((uVar3 >> 3 & 1) == 0) {
              bVar6 = false;
            }
            else {
              bVar6 = *(float *)(lVar5 + 0xa4) <= *(float *)(lVar5 + (long)iVar23 * 4 + 0xbb0);
            }
            bVar9 = FUN_004c3f24(iVar23 + 0x290,iVar2);
            bVar22 = bVar22 | bVar9 & ((bVar7 | bVar6) ^ 1U);
          }
          goto LAB_004ffa78;
        }
        uVar17 = 1;
      }
      if (((uVar1 >> 0x12 & 1) == 0) && (*(char *)(lVar5 + 0x76) == '\x01')) {
        *(undefined1 *)(lVar5 + 0x2018) = 0;
      }
    }
    else {
      uVar17 = 0;
    }
joined_r0x004ff994:
    if (bVar22 == 0) {
      bVar9 = 0;
      goto joined_r0x004ff8b8;
    }
  }
  bVar9 = 1;
  *(undefined1 *)(lVar5 + 0x1545) = 1;
joined_r0x004ff8b8:
  if (param_3 != (byte *)0x0) {
    if (*(int *)(lVar5 + 0x2058) != param_2) {
      bVar8 = (byte)local_64;
    }
    *param_3 = bVar8 & 1;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = uVar17;
  }
  return bVar9;
}

