// function: FUN_00801588
// address: 0x801588
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00801588(ulong *param_1,void *param_2,byte *param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  byte *__s2;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  byte bVar11;
  byte *pbVar12;
  undefined1 *__dest;
  byte *pbVar13;
  size_t __n;
  double dVar14;
  undefined8 uVar15;
  double dVar16;
  undefined1 auVar17 [16];
  
  if (param_3 < (byte *)0xfffffffffffffff8) {
    if (&DAT_00000016 < param_3) {
      uVar2 = 0x19;
      if (((ulong)param_3 | 7) != 0x17) {
        uVar2 = ((ulong)param_3 | 7) + 1;
      }
      __dest = (undefined1 *)FUN_00860984(uVar2);
      param_1[1] = (ulong)param_3;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar2 | 1;
    }
    else {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)param_3 << 1);
      if (param_3 == (byte *)0x0) {
        *__dest = 0;
        return;
      }
    }
    memmove(__dest,param_2,(size_t)param_3);
    __dest[(long)param_3] = 0;
    return;
  }
  auVar17 = FUN_001f3b50(param_1);
  pbVar6 = auVar17._8_8_;
  pbVar5 = auVar17._0_8_;
  bVar7 = *pbVar6;
  bVar11 = *param_3;
  pbVar5[0] = 0;
  pbVar5[1] = 0;
  pbVar5[2] = 0;
  pbVar5[3] = 0;
  pbVar5[0x28] = 1;
  pbVar5[0x29] = 1;
  if (bVar7 != bVar11) {
    bVar7 = 0;
  }
  bVar11 = param_3[1];
  *pbVar5 = bVar7;
  bVar7 = pbVar6[1];
  pbVar5[8] = 0;
  pbVar5[9] = 0;
  pbVar5[10] = 0;
  pbVar5[0xb] = 0;
  pbVar5[0xc] = 0;
  pbVar5[0xd] = 0;
  pbVar5[0xe] = 0;
  pbVar5[0xf] = 0;
  pbVar5[0x10] = 0;
  pbVar5[0x11] = 0;
  pbVar5[4] = 0;
  pbVar5[5] = 0;
  pbVar5[0x20] = 0;
  pbVar5[0x21] = 0;
  pbVar5[0x22] = 0;
  pbVar5[0x23] = 0;
  pbVar5[0x24] = 0;
  pbVar5[0x25] = 0;
  pbVar5[0x26] = 0xf0;
  pbVar5[0x27] = 0x7f;
  pbVar5[0x18] = 0;
  pbVar5[0x19] = 0;
  pbVar5[0x1a] = 0;
  pbVar5[0x1b] = 0;
  pbVar5[0x1c] = 0;
  pbVar5[0x1d] = 0;
  pbVar5[0x1e] = 0xf0;
  pbVar5[0x1f] = 0xff;
  pbVar5[0x2a] = 0;
  pbVar13 = pbVar5 + 0x30;
  pbVar13[0] = 0;
  pbVar13[1] = 0;
  pbVar13[2] = 0;
  pbVar13[3] = 0;
  pbVar13[4] = 0;
  pbVar13[5] = 0;
  pbVar13[6] = 0;
  pbVar13[7] = 0;
  pbVar5[0x38] = 0;
  pbVar5[0x39] = 0;
  pbVar5[0x3a] = 0;
  pbVar5[0x3b] = 0;
  pbVar5[0x3c] = 0;
  pbVar5[0x3d] = 0;
  pbVar5[0x3e] = 0;
  pbVar5[0x3f] = 0;
  pbVar5[0x40] = 0;
  pbVar5[0x41] = 0;
  pbVar5[0x42] = 0;
  pbVar5[0x43] = 0;
  pbVar5[0x44] = 0;
  pbVar5[0x45] = 0;
  pbVar5[0x46] = 0;
  pbVar5[0x47] = 0;
  pbVar5[1] = bVar7 & bVar11;
  if ((bVar7 & bVar11 & 1) != 0) {
    pbVar5[2] = param_3[2] | pbVar6[2];
  }
  bVar3 = false;
  if ((pbVar6[3] == 1) && ((param_3[3] & 1) != 0)) {
    if (pbVar6[4] == param_3[4]) {
      bVar3 = true;
      pbVar5[4] = pbVar6[4];
      pbVar5[3] = 1;
      goto LAB_008016e0;
    }
    bVar3 = false;
    bVar7 = pbVar6[5];
  }
  else {
LAB_008016e0:
    bVar7 = pbVar6[5];
  }
  if (((bVar7 == 1) && ((param_3[5] & 1) != 0)) && (*(long *)(pbVar6 + 8) == *(long *)(param_3 + 8))
     ) {
    *(long *)(pbVar5 + 8) = *(long *)(pbVar6 + 8);
    pbVar5[5] = 1;
  }
  bVar7 = pbVar6[0x11];
  pbVar5[0x10] = pbVar6[0x10] & param_3[0x10];
  if ((bVar7 == 1) && ((param_3[0x11] & 1) != 0)) {
    dVar14 = *(double *)(pbVar6 + 0x18);
    dVar16 = *(double *)(param_3 + 0x18);
    pbVar5[0x11] = 1;
    if (dVar16 <= dVar14) {
      if (dVar14 <= dVar16) {
        bVar7 = pbVar6[0x28];
        bVar11 = param_3[0x28];
        *(double *)(pbVar5 + 0x18) = dVar14;
        dVar14 = *(double *)(pbVar6 + 0x20);
        dVar16 = *(double *)(param_3 + 0x20);
        pbVar5[0x28] = (bVar7 | bVar11) & 1;
        if (dVar14 <= dVar16) goto LAB_008017a4;
        goto LAB_008017e0;
      }
      bVar7 = param_3[0x28];
      *(double *)(pbVar5 + 0x18) = dVar16;
      dVar14 = *(double *)(pbVar6 + 0x20);
      dVar16 = *(double *)(param_3 + 0x20);
      pbVar5[0x28] = bVar7;
      if (dVar16 < dVar14) goto LAB_008017e0;
LAB_008017a4:
      if (dVar16 <= dVar14) {
        bVar7 = pbVar6[0x29];
        bVar11 = param_3[0x29];
        *(double *)(pbVar5 + 0x20) = dVar14;
        bVar7 = (bVar7 | bVar11) & 1;
      }
      else {
        bVar7 = param_3[0x29];
        *(double *)(pbVar5 + 0x20) = dVar16;
      }
    }
    else {
      bVar7 = pbVar6[0x28];
      *(double *)(pbVar5 + 0x18) = dVar14;
      dVar14 = *(double *)(pbVar6 + 0x20);
      dVar16 = *(double *)(param_3 + 0x20);
      pbVar5[0x28] = bVar7;
      if (dVar14 <= dVar16) goto LAB_008017a4;
LAB_008017e0:
      bVar7 = pbVar6[0x29];
      *(double *)(pbVar5 + 0x20) = dVar14;
    }
    pbVar5[0x29] = bVar7;
  }
  if ((pbVar6[0x2a] == 1) && ((param_3[0x2a] & 1) != 0)) {
    bVar11 = param_3[0x30];
    bVar7 = pbVar6[0x30];
    __n = *(size_t *)(pbVar6 + 0x38);
    uVar10 = (ulong)(bVar7 >> 1);
    uVar2 = uVar10;
    if ((bVar7 & 1) != 0) {
      uVar2 = __n;
    }
    uVar1 = (ulong)(bVar11 >> 1);
    if ((bVar11 & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 0x38);
    }
    if (uVar2 != uVar1) goto LAB_008018f4;
    __s2 = param_3 + 0x31;
    if ((bVar11 & 1) != 0) {
      __s2 = *(byte **)(param_3 + 0x40);
    }
    if ((bVar7 & 1) != 0) {
      iVar4 = memcmp(*(void **)(pbVar6 + 0x40),__s2,__n);
      if ((iVar4 != 0) || (pbVar5[0x2a] = 1, pbVar5 == pbVar6)) goto LAB_008018f4;
      FUN_0026a954(pbVar13,*(undefined8 *)(pbVar6 + 0x40),__n);
      if ((pbVar5[3] & 1) == 0) goto LAB_008018a4;
      goto LAB_008018f8;
    }
    if (bVar7 >> 1 != 0) {
      pbVar12 = pbVar6 + 0x31;
      do {
        if (*pbVar12 != *__s2) goto LAB_008018f4;
        uVar10 = uVar10 - 1;
        __s2 = __s2 + 1;
        pbVar12 = pbVar12 + 1;
      } while (uVar10 != 0);
    }
    pbVar5[0x2a] = 1;
    if (pbVar5 == pbVar6) goto LAB_008018f4;
    uVar15 = *(undefined8 *)(pbVar6 + 0x30);
    uVar8 = *(undefined8 *)(pbVar6 + 0x40);
    *(undefined8 *)(pbVar5 + 0x38) = *(undefined8 *)(pbVar6 + 0x38);
    *(undefined8 *)pbVar13 = uVar15;
    *(undefined8 *)(pbVar5 + 0x40) = uVar8;
    if (bVar3) goto LAB_008018f8;
LAB_008018a4:
    bVar7 = pbVar5[2];
    bVar11 = pbVar5[1];
    if ((bVar11 == 1) && (bVar7 == 1)) {
      uVar9 = 2;
      bVar11 = 1;
      *pbVar5 = 2;
    }
    else {
      uVar9 = (uint)*pbVar5;
      if (bVar11 != 0) goto LAB_0080191c;
      bVar11 = 0;
    }
LAB_0080193c:
    if (((uVar9 != 2) || (bVar11 == 0)) || (pbVar5[2] = bVar7 & 3, (bVar7 & 3) != 2))
    goto LAB_00801968;
    bVar7 = 0;
  }
  else {
LAB_008018f4:
    if (!bVar3) goto LAB_008018a4;
LAB_008018f8:
    bVar7 = 2;
    bVar11 = 1;
    uVar9 = 2 - pbVar5[4];
    pbVar5[1] = 1;
    pbVar5[2] = 2;
    *pbVar5 = (byte)uVar9;
LAB_0080191c:
    if (uVar9 != 1) goto LAB_0080193c;
    pbVar5[2] = bVar7 & 0xfe;
    if ((bVar7 & 0xfe) != 2) goto LAB_00801968;
    bVar7 = 1;
  }
  pbVar5[4] = bVar7;
  pbVar5[3] = 1;
LAB_00801968:
  if ((((pbVar5[0x11] == 1) &&
       (dVar14 = *(double *)(pbVar5 + 0x18),
       (long)ABS(dVar14) + 0xfff0000000000000U >> 0x35 < 0x3ff ||
       (long)ABS(dVar14) - 1U < 0xfffffffffffff)) &&
      ((dVar14 == *(double *)(pbVar5 + 0x20) &&
       (((pbVar5[0x28] & 1) != 0 && ((pbVar5[0x29] & 1) != 0)))))) && ((pbVar5[0x10] & 1) != 0)) {
    *(double *)(pbVar5 + 8) = dVar14;
    pbVar5[5] = 1;
  }
  return;
}

