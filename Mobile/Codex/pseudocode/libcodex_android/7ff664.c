// function: FUN_007ff664
// address: 0x7ff664
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007ff978) */

void FUN_007ff664(undefined8 *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  byte bVar4;
  undefined8 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  byte bVar10;
  undefined8 uVar11;
  double dVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  bVar4 = *param_3;
  if (bVar4 != 0) {
    if ((*param_2 == 0) || (*param_2 == bVar4)) {
      *param_2 = bVar4;
      goto LAB_007ff690;
    }
LAB_007ff744:
    uVar15 = *(undefined8 *)(param_2 + 0x23);
    uVar14 = *(undefined8 *)(param_2 + 0x1b);
    uVar16 = *(undefined8 *)(param_2 + 0x30);
    param_2[1] = 1;
    param_2[2] = 0;
    uVar5 = *(undefined8 *)(param_2 + 0x40);
    uVar18 = *(undefined8 *)(param_2 + 8);
    uVar17 = *(undefined8 *)param_2;
    uVar13 = *(undefined8 *)(param_2 + 0x18);
    uVar11 = *(undefined8 *)(param_2 + 0x10);
    param_1[7] = *(undefined8 *)(param_2 + 0x38);
    param_1[6] = uVar16;
    param_1[1] = uVar18;
    *param_1 = uVar17;
    param_1[3] = uVar13;
    param_1[2] = uVar11;
    *(undefined8 *)((long)param_1 + 0x23) = uVar15;
    *(undefined8 *)((long)param_1 + 0x1b) = uVar14;
    goto LAB_007ffaf4;
  }
LAB_007ff690:
  if (param_3[1] == 1) {
    if (param_2[1] == 1) {
      param_2[2] = param_2[2] & param_3[2];
      goto LAB_007ff6b8;
    }
    bVar4 = param_3[2];
    param_2[1] = 1;
    param_2[2] = bVar4;
    if (param_3[3] != 1) goto LAB_007ff6fc;
LAB_007ff6c4:
    if ((param_2[3] & 1) == 0) {
      bVar4 = param_3[4];
    }
    else {
      bVar4 = param_2[4];
      if (bVar4 != param_3[4]) goto LAB_007ff744;
    }
    param_2[4] = bVar4;
    param_2[3] = 1;
    bVar4 = param_3[5];
  }
  else {
LAB_007ff6b8:
    if (param_3[3] == 1) goto LAB_007ff6c4;
LAB_007ff6fc:
    bVar4 = param_3[5];
  }
  if (bVar4 == 1) {
    if (param_2[5] == 1) {
      if (*(double *)(param_2 + 8) != *(double *)(param_3 + 8)) goto LAB_007ff744;
      if ((long)((ulong)*(double *)(param_3 + 8) ^ (ulong)*(double *)(param_2 + 8)) < 0) {
        param_2[5] = 0;
      }
    }
    else {
      uVar5 = *(undefined8 *)(param_3 + 8);
      param_2[5] = 1;
      *(undefined8 *)(param_2 + 8) = uVar5;
    }
  }
  bVar4 = param_3[0x11];
  param_2[0x10] = (param_2[0x10] | param_3[0x10]) & 1;
  if (bVar4 == 1) {
    if ((param_2[0x11] & 1) == 0) {
      param_2[0x11] = 1;
      *(undefined2 *)(param_2 + 0x28) = *(undefined2 *)(param_3 + 0x28);
      uVar5 = *(undefined8 *)(param_3 + 0x18);
      *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(param_3 + 0x20);
      *(undefined8 *)(param_2 + 0x18) = uVar5;
    }
    else {
      dVar12 = *(double *)(param_3 + 0x18);
      if (dVar12 <= *(double *)(param_2 + 0x18)) {
        if (dVar12 == *(double *)(param_2 + 0x18)) {
          bVar4 = param_2[0x28] & param_3[0x28];
          goto LAB_007ff7ec;
        }
      }
      else {
        bVar4 = param_3[0x28];
        *(double *)(param_2 + 0x18) = dVar12;
LAB_007ff7ec:
        param_2[0x28] = bVar4;
      }
      dVar12 = *(double *)(param_3 + 0x20);
      if (*(double *)(param_2 + 0x20) <= dVar12) {
        if (dVar12 != *(double *)(param_2 + 0x20)) goto LAB_007ff820;
        bVar4 = param_2[0x29] & param_3[0x29];
      }
      else {
        bVar4 = param_3[0x29];
        *(double *)(param_2 + 0x20) = dVar12;
      }
      param_2[0x29] = bVar4;
    }
  }
LAB_007ff820:
  if (param_3[0x2a] == 1) {
    if (param_2[0x2a] == 1) {
      bVar10 = param_3[0x30];
      bVar4 = param_2[0x30];
      uVar9 = (ulong)(bVar4 >> 1);
      sVar1 = uVar9;
      if ((bVar4 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 0x38);
      }
      sVar2 = (ulong)(bVar10 >> 1);
      if ((bVar10 & 1) != 0) {
        sVar2 = *(size_t *)(param_3 + 0x38);
      }
      if (sVar1 != sVar2) {
LAB_007ff8f0:
        uVar15 = *(undefined8 *)(param_2 + 0x23);
        uVar14 = *(undefined8 *)(param_2 + 0x1b);
        uVar16 = *(undefined8 *)(param_2 + 0x30);
        param_2[1] = 1;
        param_2[2] = 0;
        uVar5 = *(undefined8 *)(param_2 + 0x40);
        uVar18 = *(undefined8 *)(param_2 + 8);
        uVar17 = *(undefined8 *)param_2;
        uVar13 = *(undefined8 *)(param_2 + 0x18);
        uVar11 = *(undefined8 *)(param_2 + 0x10);
        param_1[7] = *(undefined8 *)(param_2 + 0x38);
        param_1[6] = uVar16;
        param_1[1] = uVar18;
        *param_1 = uVar17;
        param_1[3] = uVar13;
        param_1[2] = uVar11;
        *(undefined8 *)((long)param_1 + 0x23) = uVar15;
        *(undefined8 *)((long)param_1 + 0x1b) = uVar14;
        goto LAB_007ffaf4;
      }
      pbVar6 = param_3 + 0x31;
      if ((bVar10 & 1) != 0) {
        pbVar6 = *(byte **)(param_3 + 0x40);
      }
      if ((bVar4 & 1) == 0) {
        if (bVar4 >> 1 != 0) {
          pbVar7 = param_2 + 0x31;
          do {
            if (*pbVar7 != *pbVar6) goto LAB_007ff8f0;
            uVar9 = uVar9 - 1;
            pbVar6 = pbVar6 + 1;
            pbVar7 = pbVar7 + 1;
          } while (uVar9 != 0);
        }
      }
      else {
        iVar3 = memcmp(*(void **)(param_2 + 0x40),pbVar6,*(size_t *)(param_2 + 0x38));
        if (iVar3 != 0) goto LAB_007ff8f0;
      }
    }
    param_2[0x2a] = 1;
    if (param_2 == param_3) goto LAB_007ff948;
    bVar4 = param_3[0x30];
    if ((param_2[0x30] & 1) != 0) {
      uVar9 = (ulong)(bVar4 >> 1);
      pbVar6 = param_3 + 0x31;
      if ((bVar4 & 1) != 0) {
        uVar9 = *(ulong *)(param_3 + 0x38);
        pbVar6 = *(byte **)(param_3 + 0x40);
      }
      FUN_0026a9fc(param_2 + 0x30,pbVar6,uVar9);
      bVar4 = param_2[3];
      goto joined_r0x007ff9b8;
    }
    if ((bVar4 & 1) == 0) {
      uVar11 = *(undefined8 *)(param_3 + 0x38);
      uVar5 = *(undefined8 *)(param_3 + 0x30);
      *(undefined8 *)(param_2 + 0x40) = *(undefined8 *)(param_3 + 0x40);
      *(undefined8 *)(param_2 + 0x38) = uVar11;
      *(undefined8 *)(param_2 + 0x30) = uVar5;
      goto LAB_007ff948;
    }
    FUN_0026a954(param_2 + 0x30,*(undefined8 *)(param_3 + 0x40),*(undefined8 *)(param_3 + 0x38));
    if (param_2[3] != 1) goto LAB_007ff9ec;
LAB_007ff954:
    bVar4 = 2;
    bVar10 = 1;
    uVar8 = 2 - param_2[4];
    *param_2 = (byte)uVar8;
    param_2[1] = 1;
    param_2[2] = 2;
LAB_007ffa20:
    if (uVar8 != 1) goto LAB_007ffa40;
    param_2[2] = bVar4 & 0xfe;
    if ((bVar4 & 0xfe) == 2) {
      bVar4 = 1;
      goto LAB_007ffa60;
    }
  }
  else {
LAB_007ff948:
    bVar4 = param_2[3];
joined_r0x007ff9b8:
    if (bVar4 == 1) goto LAB_007ff954;
LAB_007ff9ec:
    bVar4 = param_2[2];
    bVar10 = param_2[1];
    if ((bVar10 != 1) || (bVar4 != 1)) {
      uVar8 = (uint)*param_2;
      if (bVar10 == 0) goto LAB_007ffa40;
      goto LAB_007ffa20;
    }
    uVar8 = 2;
    bVar10 = 1;
    *param_2 = 2;
LAB_007ffa40:
    if (((uVar8 == 2) && (bVar10 != 0)) && (param_2[2] = bVar4 & 3, (bVar4 & 3) == 2)) {
      bVar4 = 0;
LAB_007ffa60:
      param_2[4] = bVar4;
      param_2[3] = 1;
    }
  }
  if ((((param_2[0x11] == 1) &&
       (dVar12 = *(double *)(param_2 + 0x18),
       (long)ABS(dVar12) + 0xfff0000000000000U >> 0x35 < 0x3ff ||
       (long)ABS(dVar12) - 1U < 0xfffffffffffff)) &&
      ((dVar12 == *(double *)(param_2 + 0x20) &&
       (((param_2[0x28] & 1) != 0 && ((param_2[0x29] & 1) != 0)))))) && ((param_2[0x10] & 1) != 0))
  {
    *(double *)(param_2 + 8) = dVar12;
    param_2[5] = 1;
  }
  uVar11 = *(undefined8 *)param_2;
  uVar14 = *(undefined8 *)(param_2 + 0x18);
  uVar13 = *(undefined8 *)(param_2 + 0x10);
  uVar16 = *(undefined8 *)(param_2 + 0x23);
  uVar15 = *(undefined8 *)(param_2 + 0x1b);
  uVar5 = *(undefined8 *)(param_2 + 0x40);
  param_1[1] = *(undefined8 *)(param_2 + 8);
  *param_1 = uVar11;
  param_1[3] = uVar14;
  param_1[2] = uVar13;
  uVar13 = *(undefined8 *)(param_2 + 0x38);
  uVar11 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)((long)param_1 + 0x23) = uVar16;
  *(undefined8 *)((long)param_1 + 0x1b) = uVar15;
  param_1[7] = uVar13;
  param_1[6] = uVar11;
LAB_007ffaf4:
  param_1[8] = uVar5;
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  param_2[0x32] = 0;
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  param_2[0x37] = 0;
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  param_2[0x3b] = 0;
  param_2[0x3c] = 0;
  param_2[0x3d] = 0;
  param_2[0x3e] = 0;
  param_2[0x3f] = 0;
  param_2[0x40] = 0;
  param_2[0x41] = 0;
  param_2[0x42] = 0;
  param_2[0x43] = 0;
  param_2[0x44] = 0;
  param_2[0x45] = 0;
  param_2[0x46] = 0;
  param_2[0x47] = 0;
  return;
}

