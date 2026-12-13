// function: FUN_00801628
// address: 0x801628
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00801628(byte *param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  byte *__s2;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  size_t __n;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  
  bVar5 = *param_2;
  bVar9 = *param_3;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x28] = 1;
  param_1[0x29] = 1;
  if (bVar5 != bVar9) {
    bVar5 = 0;
  }
  bVar9 = param_3[1];
  *param_1 = bVar5;
  bVar5 = param_2[1];
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0xf0;
  param_1[0x27] = 0x7f;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0xf0;
  param_1[0x1f] = 0xff;
  param_1[0x2a] = 0;
  pbVar11 = param_1 + 0x30;
  pbVar11[0] = 0;
  pbVar11[1] = 0;
  pbVar11[2] = 0;
  pbVar11[3] = 0;
  pbVar11[4] = 0;
  pbVar11[5] = 0;
  pbVar11[6] = 0;
  pbVar11[7] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[1] = bVar5 & bVar9;
  if ((bVar5 & bVar9 & 1) != 0) {
    param_1[2] = param_3[2] | param_2[2];
  }
  bVar3 = false;
  if ((param_2[3] == 1) && ((param_3[3] & 1) != 0)) {
    if (param_2[4] == param_3[4]) {
      bVar3 = true;
      param_1[4] = param_2[4];
      param_1[3] = 1;
      goto LAB_008016e0;
    }
    bVar3 = false;
    bVar5 = param_2[5];
  }
  else {
LAB_008016e0:
    bVar5 = param_2[5];
  }
  if (((bVar5 == 1) && ((param_3[5] & 1) != 0)) &&
     (*(long *)(param_2 + 8) == *(long *)(param_3 + 8))) {
    *(long *)(param_1 + 8) = *(long *)(param_2 + 8);
    param_1[5] = 1;
  }
  bVar5 = param_2[0x11];
  param_1[0x10] = param_2[0x10] & param_3[0x10];
  if ((bVar5 == 1) && ((param_3[0x11] & 1) != 0)) {
    dVar12 = *(double *)(param_2 + 0x18);
    dVar14 = *(double *)(param_3 + 0x18);
    param_1[0x11] = 1;
    if (dVar14 <= dVar12) {
      if (dVar12 <= dVar14) {
        bVar5 = param_2[0x28];
        bVar9 = param_3[0x28];
        *(double *)(param_1 + 0x18) = dVar12;
        dVar12 = *(double *)(param_2 + 0x20);
        dVar14 = *(double *)(param_3 + 0x20);
        param_1[0x28] = (bVar5 | bVar9) & 1;
        if (dVar12 <= dVar14) goto LAB_008017a4;
        goto LAB_008017e0;
      }
      bVar5 = param_3[0x28];
      *(double *)(param_1 + 0x18) = dVar14;
      dVar12 = *(double *)(param_2 + 0x20);
      dVar14 = *(double *)(param_3 + 0x20);
      param_1[0x28] = bVar5;
      if (dVar14 < dVar12) goto LAB_008017e0;
LAB_008017a4:
      if (dVar14 <= dVar12) {
        bVar5 = param_2[0x29];
        bVar9 = param_3[0x29];
        *(double *)(param_1 + 0x20) = dVar12;
        bVar5 = (bVar5 | bVar9) & 1;
      }
      else {
        bVar5 = param_3[0x29];
        *(double *)(param_1 + 0x20) = dVar14;
      }
    }
    else {
      bVar5 = param_2[0x28];
      *(double *)(param_1 + 0x18) = dVar12;
      dVar12 = *(double *)(param_2 + 0x20);
      dVar14 = *(double *)(param_3 + 0x20);
      param_1[0x28] = bVar5;
      if (dVar12 <= dVar14) goto LAB_008017a4;
LAB_008017e0:
      bVar5 = param_2[0x29];
      *(double *)(param_1 + 0x20) = dVar12;
    }
    param_1[0x29] = bVar5;
  }
  if ((param_2[0x2a] == 1) && ((param_3[0x2a] & 1) != 0)) {
    bVar9 = param_3[0x30];
    bVar5 = param_2[0x30];
    __n = *(size_t *)(param_2 + 0x38);
    uVar8 = (ulong)(bVar5 >> 1);
    uVar1 = uVar8;
    if ((bVar5 & 1) != 0) {
      uVar1 = __n;
    }
    uVar2 = (ulong)(bVar9 >> 1);
    if ((bVar9 & 1) != 0) {
      uVar2 = *(ulong *)(param_3 + 0x38);
    }
    if (uVar1 != uVar2) goto LAB_008018f4;
    __s2 = param_3 + 0x31;
    if ((bVar9 & 1) != 0) {
      __s2 = *(byte **)(param_3 + 0x40);
    }
    if ((bVar5 & 1) != 0) {
      iVar4 = memcmp(*(void **)(param_2 + 0x40),__s2,__n);
      if ((iVar4 != 0) || (param_1[0x2a] = 1, param_1 == param_2)) goto LAB_008018f4;
                    /* try { // try from 008019fc to 00801a07 has its CatchHandler @ 00801a14 */
      FUN_0026a954(pbVar11,*(undefined8 *)(param_2 + 0x40),__n);
      if ((param_1[3] & 1) == 0) goto LAB_008018a4;
      goto LAB_008018f8;
    }
    if (bVar5 >> 1 != 0) {
      pbVar10 = param_2 + 0x31;
      do {
        if (*pbVar10 != *__s2) goto LAB_008018f4;
        uVar8 = uVar8 - 1;
        __s2 = __s2 + 1;
        pbVar10 = pbVar10 + 1;
      } while (uVar8 != 0);
    }
    param_1[0x2a] = 1;
    if (param_1 == param_2) goto LAB_008018f4;
    uVar13 = *(undefined8 *)(param_2 + 0x30);
    uVar6 = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)pbVar11 = uVar13;
    *(undefined8 *)(param_1 + 0x40) = uVar6;
    if (bVar3) goto LAB_008018f8;
LAB_008018a4:
    bVar5 = param_1[2];
    bVar9 = param_1[1];
    if ((bVar9 == 1) && (bVar5 == 1)) {
      uVar7 = 2;
      bVar9 = 1;
      *param_1 = 2;
    }
    else {
      uVar7 = (uint)*param_1;
      if (bVar9 != 0) goto LAB_0080191c;
      bVar9 = 0;
    }
LAB_0080193c:
    if (((uVar7 != 2) || (bVar9 == 0)) || (param_1[2] = bVar5 & 3, (bVar5 & 3) != 2))
    goto LAB_00801968;
    bVar5 = 0;
  }
  else {
LAB_008018f4:
    if (!bVar3) goto LAB_008018a4;
LAB_008018f8:
    bVar5 = 2;
    bVar9 = 1;
    uVar7 = 2 - param_1[4];
    param_1[1] = 1;
    param_1[2] = 2;
    *param_1 = (byte)uVar7;
LAB_0080191c:
    if (uVar7 != 1) goto LAB_0080193c;
    param_1[2] = bVar5 & 0xfe;
    if ((bVar5 & 0xfe) != 2) goto LAB_00801968;
    bVar5 = 1;
  }
  param_1[4] = bVar5;
  param_1[3] = 1;
LAB_00801968:
  if ((((param_1[0x11] == 1) &&
       (dVar12 = *(double *)(param_1 + 0x18),
       (long)ABS(dVar12) + 0xfff0000000000000U >> 0x35 < 0x3ff ||
       (long)ABS(dVar12) - 1U < 0xfffffffffffff)) &&
      ((dVar12 == *(double *)(param_1 + 0x20) &&
       (((param_1[0x28] & 1) != 0 && ((param_1[0x29] & 1) != 0)))))) && ((param_1[0x10] & 1) != 0))
  {
    *(double *)(param_1 + 8) = dVar12;
    param_1[5] = 1;
  }
  return;
}

