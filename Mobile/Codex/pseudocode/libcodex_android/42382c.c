// function: FUN_0042382c
// address: 0x42382c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0042382c(undefined8 param_1,long param_2,double *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  double *pdVar6;
  int iVar7;
  double *pdVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  double dVar14;
  undefined1 auVar15 [16];
  
  if (*(int *)((long)param_3 + 0xc) == 3) {
    dVar14 = *param_3;
    iVar2 = (int)dVar14;
    uVar9 = (ulong)(iVar2 - 1);
    bVar1 = false;
    if ((0 < iVar2) && (bVar1 = false, !NAN(dVar14) && !NAN((double)iVar2))) {
      bVar1 = dVar14 == (double)iVar2;
    }
    if ((bVar1) && (iVar7 = *(int *)(param_2 + 8), iVar2 <= iVar7)) goto LAB_0042391c;
  }
  else if (*(int *)((long)param_3 + 0xc) == 0) {
    iVar7 = *(int *)(param_2 + 8);
    uVar9 = 0xffffffff;
    goto LAB_0042391c;
  }
  pdVar6 = param_3;
  lVar11 = FUN_00425d64(param_2,param_3);
  pdVar8 = (double *)(lVar11 + 0x10);
  iVar2 = FUN_00422680(pdVar8,param_3);
  while (iVar2 == 0) {
    uVar5 = *(uint *)(lVar11 + 0x1c);
    if (((((uVar5 & 0xf) == 0xd) && (4 < *(int *)((long)param_3 + 0xc))) &&
        (*(int *)((long)param_3 + 0xc) != 0x7f)) && (*pdVar8 == *param_3)) break;
    if (uVar5 < 0x10) {
      auVar15 = FUN_0041b234(param_1,"invalid key to \'next\'");
      lVar11 = auVar15._8_8_;
      uVar5 = (uint)pdVar6;
      if ((int)uVar5 < 0x4000001) {
        if (*(long *)(lVar11 + 0x18) == DAT_00881248) {
          iVar2 = 0;
        }
        else {
          iVar2 = 1 << (ulong)(*(byte *)(lVar11 + 7) & 0x1f);
        }
        uVar3 = FUN_00423aac(lVar11,(ulong)pdVar6 & 0xffffffff,0xffffffff);
        uVar9 = FUN_00423c0c(auVar15._0_8_,lVar11,uVar3,iVar2);
        return uVar9;
      }
      auVar15 = FUN_0041b234(auVar15._0_8_,"table overflow");
      uVar9 = auVar15._8_8_;
      lVar11 = auVar15._0_8_;
      uVar4 = auVar15._8_4_;
      if (*(long *)(lVar11 + 0x18) == DAT_00881248) {
        if (*(int *)(lVar11 + 8) <= (int)uVar4) {
          if (uVar4 + 1 != uVar5) {
            uVar5 = uVar4;
          }
          return (ulong)uVar5;
        }
        uVar10 = -((uVar9 & 0xffffffff) >> 0x1f) & 0xfffffff000000000 | (uVar9 & 0xffffffff) << 4;
        do {
          uVar4 = (uint)uVar9;
          if (uVar5 - 1 != uVar4) {
            lVar12 = DAT_008822d0;
            if (uVar4 < *(uint *)(lVar11 + 8)) {
              lVar12 = *(long *)(lVar11 + 0x20) + uVar10;
            }
            if (*(int *)(lVar12 + 0xc) == 0) {
LAB_00423bf0:
              return uVar9 & 0xffffffff;
            }
          }
          uVar10 = uVar10 + 0x10;
          uVar9 = (ulong)(uVar4 + 1);
        } while( true );
      }
      uVar10 = (long)(int)uVar4;
      do {
        do {
          uVar9 = uVar10;
          uVar10 = uVar9 + 1;
        } while ((uint)uVar10 == uVar5);
        if ((uint)uVar9 < *(uint *)(lVar11 + 8)) {
          lVar12 = *(long *)(lVar11 + 0x20) + uVar9 * 0x10;
        }
        else {
          dVar14 = (double)(int)(uint)uVar10;
          uVar13 = (uint)((ulong)dVar14 >> 0x20) & 0x7fffffff;
          uVar4 = (SUB84(dVar14,0) ^ uVar13 >> 0x12) * 0x5bd1e995;
          uVar13 = (uVar13 ^ uVar4 >> 0x16) * 0x5bd1e995;
          lVar12 = *(long *)(lVar11 + 0x18) +
                   (ulong)((uVar13 ^ (uVar4 ^ uVar13 >> 0x11) * 0x5bd1e995 >> 0x13) * 0x5bd1e995 &
                          (-1 << (ulong)(*(byte *)(lVar11 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
          uVar4 = *(uint *)(lVar12 + 0x1c);
          while( true ) {
            if (((uVar4 & 0xf) == 3) && (*(double *)(lVar12 + 0x10) == dVar14)) goto LAB_00423af0;
            if (uVar4 < 0x10) break;
            lVar12 = lVar12 + ((long)((ulong)uVar4 << 0x20) >> 0x24) * 0x20;
            uVar4 = *(uint *)(lVar12 + 0x1c);
          }
          lVar12 = DAT_008822d0;
        }
LAB_00423af0:
      } while (*(int *)(lVar12 + 0xc) != 0);
      goto LAB_00423bf0;
    }
    lVar11 = lVar11 + ((long)((ulong)uVar5 << 0x20) >> 0x24) * 0x20;
    pdVar8 = (double *)(lVar11 + 0x10);
    iVar2 = FUN_00422680(pdVar8,param_3);
  }
  iVar7 = *(int *)(param_2 + 8);
  uVar9 = (ulong)(uint)(iVar7 + (int)((ulong)(lVar11 - *(long *)(param_2 + 0x18)) >> 5));
LAB_0042391c:
  uVar10 = -(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4;
  lVar11 = (long)(int)uVar9 + 1;
  do {
    if (iVar7 <= lVar11) {
      uVar5 = (int)lVar11 - iVar7;
      iVar2 = 1 << (ulong)(*(byte *)(param_2 + 7) & 0x1f);
      if (iVar2 <= (int)uVar5) {
        return 0;
      }
      lVar11 = (long)(int)uVar5;
      uVar9 = -(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar5 << 5;
      while (lVar12 = *(long *)(param_2 + 0x18) + uVar9, *(int *)(lVar12 + 0xc) == 0) {
        lVar11 = lVar11 + 1;
        uVar9 = uVar9 + 0x20;
        if (iVar2 <= lVar11) {
          return 0;
        }
      }
      *param_3 = *(double *)(lVar12 + 0x10);
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(lVar12 + 0x18);
      pdVar8 = (double *)(*(long *)(param_2 + 0x18) + uVar9);
      *(uint *)((long)param_3 + 0xc) = *(uint *)(lVar12 + 0x1c) & 0xf;
      goto LAB_004239e8;
    }
    lVar11 = lVar11 + 1;
    lVar12 = *(long *)(param_2 + 0x20) + uVar10;
    uVar10 = uVar10 + 0x10;
  } while (*(int *)(lVar12 + 0x1c) == 0);
  *(undefined4 *)((long)param_3 + 0xc) = 3;
  *param_3 = (double)(int)lVar11;
  pdVar8 = (double *)(*(long *)(param_2 + 0x20) + uVar10);
LAB_004239e8:
  dVar14 = *pdVar8;
  param_3[3] = pdVar8[1];
  param_3[2] = dVar14;
  return 1;
}

