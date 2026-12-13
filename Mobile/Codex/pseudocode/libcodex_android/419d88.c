// function: FUN_00419d88
// address: 0x419d88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_00419d88(long param_1,long param_2,long param_3,undefined8 *param_4)

{
  void *__dest;
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  byte *pbVar12;
  double *pdVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  byte *pbVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  int iVar21;
  undefined8 uVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  
  if ((*(byte *)(param_3 + 0x69) & 1) != 0) {
    uVar16 = (ulong)*(uint *)(param_3 + 0x58);
    if (*(uint *)(param_3 + 0x58) != 0) {
      uVar20 = 0;
      do {
        lVar18 = *(long *)(*(long *)(param_3 + 0x40) + uVar20 * 8);
        if (lVar18 != 0) {
          lVar11 = FUN_00424344(*(undefined8 *)(param_2 + 0x38),lVar18);
          if (*(int *)(lVar11 + 0xc) != 0) {
            FUN_0041b234(param_1,
                         "Cannot override instance member \'%s\' of parent class \'%s\' in child class \'%s\'"
                         ,lVar18 + 0x18,*(long *)(param_3 + 0x10) + 0x18,
                         *(long *)(param_2 + 0x10) + 0x18);
            break;
          }
          uVar16 = (ulong)*(uint *)(param_3 + 0x58);
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < uVar16);
    }
    uVar22 = *(undefined8 *)(param_2 + 0x10);
    bVar6 = *(byte *)(param_2 + 0x69);
    pbVar12 = (byte *)FUN_00420888(param_1,0x70,*(undefined1 *)(param_1 + 4),0xb,0);
    lVar18 = *(long *)(param_1 + 0x48);
    bVar7 = *(byte *)(param_1 + 4);
    pbVar12[1] = 0xb;
    bVar8 = *(byte *)(lVar18 + 0x44);
    iVar5 = *(int *)(lVar18 + 0x558c);
    pbVar12[2] = bVar7;
    *(undefined8 *)(pbVar12 + 0x10) = uVar22;
    *pbVar12 = bVar8 & 3;
    if (iVar5 != 0) {
      *(int *)(lVar18 + 0x558c) = iVar5 + 1;
    }
    pbVar12[0x68] = 0;
    iVar21 = 0;
    pbVar12[0x69] = bVar6;
    *(int *)(pbVar12 + 0x18) = iVar5;
    pbVar12[0x6a] = 0;
    pbVar12[0x30] = 0;
    pbVar12[0x31] = 0;
    pbVar12[0x32] = 0;
    pbVar12[0x33] = 0;
    pbVar12[0x34] = 0;
    pbVar12[0x35] = 0;
    pbVar12[0x36] = 0;
    pbVar12[0x37] = 0;
    pbVar12[0x28] = 0;
    pbVar12[0x29] = 0;
    pbVar12[0x2a] = 0;
    pbVar12[0x2b] = 0;
    pbVar12[0x2c] = 0;
    pbVar12[0x2d] = 0;
    pbVar12[0x2e] = 0;
    pbVar12[0x2f] = 0;
    pbVar12[0x40] = 0;
    pbVar12[0x41] = 0;
    pbVar12[0x42] = 0;
    pbVar12[0x43] = 0;
    pbVar12[0x44] = 0;
    pbVar12[0x45] = 0;
    pbVar12[0x46] = 0;
    pbVar12[0x47] = 0;
    pbVar12[0x38] = 0;
    pbVar12[0x39] = 0;
    pbVar12[0x3a] = 0;
    pbVar12[0x3b] = 0;
    pbVar12[0x3c] = 0;
    pbVar12[0x3d] = 0;
    pbVar12[0x3e] = 0;
    pbVar12[0x3f] = 0;
    pbVar12[0x50] = 0;
    pbVar12[0x51] = 0;
    pbVar12[0x52] = 0;
    pbVar12[0x53] = 0;
    pbVar12[0x54] = 0;
    pbVar12[0x55] = 0;
    pbVar12[0x56] = 0;
    pbVar12[0x57] = 0;
    pbVar12[0x48] = 0;
    pbVar12[0x49] = 0;
    pbVar12[0x4a] = 0;
    pbVar12[0x4b] = 0;
    pbVar12[0x4c] = 0;
    pbVar12[0x4d] = 0;
    pbVar12[0x4e] = 0;
    pbVar12[0x4f] = 0;
    pbVar12[0x60] = 0;
    pbVar12[0x61] = 0;
    pbVar12[0x62] = 0;
    pbVar12[99] = 0;
    pbVar12[100] = 0;
    pbVar12[0x65] = 0;
    pbVar12[0x66] = 0;
    pbVar12[0x67] = 0;
    pbVar12[0x58] = 0;
    pbVar12[0x59] = 0;
    pbVar12[0x5a] = 0;
    pbVar12[0x5b] = 0;
    pbVar12[0x5c] = 0;
    pbVar12[0x5d] = 0;
    pbVar12[0x5e] = 0;
    pbVar12[0x5f] = 0;
    bVar8 = *(byte *)(param_2 + 0x68);
    iVar2 = *(int *)(param_3 + 0x60);
    iVar3 = *(int *)(param_2 + 0x60);
    uVar19 = *(uint *)(param_3 + 0x58);
    uVar16 = (ulong)uVar19;
    iVar5 = *(int *)(param_3 + 0x5c);
    pbVar12[0x68] = bVar8;
    iVar4 = *(int *)(param_2 + 100);
    bVar6 = *(byte *)(param_3 + 0x68);
    *(long *)(pbVar12 + 0x20) = param_3;
    *(int *)(pbVar12 + 0x60) = iVar3 + iVar2;
    *(uint *)(pbVar12 + 100) = iVar4 + uVar19;
    if (uVar19 < iVar5 - (uint)bVar6) {
      do {
        lVar18 = FUN_00424344(*(undefined8 *)(param_2 + 0x38),
                              *(undefined8 *)(*(long *)(param_3 + 0x40) + uVar16 * 8));
        uVar16 = uVar16 + 1;
        if (*(int *)(lVar18 + 0xc) == 0) {
          iVar21 = iVar21 + 1;
        }
      } while (uVar16 < *(int *)(param_3 + 0x5c) - (uint)*(byte *)(param_3 + 0x68));
      uVar19 = *(uint *)(param_3 + 0x58);
      bVar8 = pbVar12[0x68];
      bVar7 = pbVar12[2];
    }
    iVar5 = *(int *)(param_2 + 0x5c) + iVar21 + uVar19;
    uVar22 = FUN_004205ac(param_1,(ulong)(iVar5 - (uint)bVar8) << 3,bVar7);
    *(undefined8 *)(pbVar12 + 0x40) = uVar22;
    *(int *)(pbVar12 + 0x5c) = iVar5;
    uVar22 = FUN_00424024(param_1,0,iVar5 - (*(int *)(pbVar12 + 0x60) + (uint)pbVar12[0x68]));
    bVar6 = *(byte *)(param_3 + 0x6a);
    uVar19 = *(uint *)(param_3 + 0x58);
    uVar16 = (ulong)uVar19;
    *(undefined8 *)(pbVar12 + 0x38) = uVar22;
    pbVar12[0x6a] = bVar6;
    if (uVar19 == 0) {
      uVar20 = 0;
    }
    else {
      uVar20 = 0;
      do {
        lVar18 = *(long *)(*(long *)(param_3 + 0x40) + uVar20 * 8);
        *(long *)(*(long *)(pbVar12 + 0x40) + uVar20 * 8) = lVar18;
        if (lVar18 != 0) {
          pdVar13 = (double *)FUN_00425638(param_1,*(undefined8 *)(pbVar12 + 0x38));
          *(undefined4 *)((long)pdVar13 + 0xc) = 3;
          *pdVar13 = (double)(uVar20 & 0xffffffff);
          uVar16 = (ulong)*(uint *)(param_3 + 0x58);
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < uVar16);
    }
    uVar16 = (ulong)*(uint *)(param_2 + 0x58);
    if (*(uint *)(param_2 + 0x58) != 0) {
      uVar23 = 0;
      do {
        uVar1 = (uVar20 & 0xffffffff) + uVar23;
        lVar18 = *(long *)(*(long *)(param_2 + 0x40) + uVar23 * 8);
        *(long *)(*(long *)(pbVar12 + 0x40) + (uVar1 & 0xffffffff) * 8) = lVar18;
        if (lVar18 != 0) {
          pdVar13 = (double *)FUN_00425638(param_1,*(undefined8 *)(pbVar12 + 0x38));
          *(undefined4 *)((long)pdVar13 + 0xc) = 3;
          *pdVar13 = (double)(uVar1 & 0xffffffff);
          uVar16 = (ulong)*(uint *)(param_2 + 0x58);
        }
        uVar23 = uVar23 + 1;
      } while (uVar23 < uVar16);
      uVar20 = (ulong)(uint)((int)uVar20 + (int)uVar23);
    }
    uVar22 = FUN_004205ac(param_1,(ulong)(uint)(iVar5 - (int)uVar20) << 4,pbVar12[2]);
    *(int *)(pbVar12 + 0x58) = (int)uVar20;
    bVar6 = *(byte *)(param_3 + 0x68);
    uVar23 = 0;
    uVar19 = *(uint *)(param_3 + 0x58);
    uVar16 = (ulong)uVar19;
    iVar5 = *(int *)(param_3 + 0x5c);
    *(undefined8 *)(pbVar12 + 0x28) = uVar22;
    if (uVar19 < iVar5 - (uint)bVar6) {
      do {
        uVar22 = *(undefined8 *)(*(long *)(param_3 + 0x40) + uVar16 * 8);
        lVar18 = FUN_00424344(*(undefined8 *)(param_2 + 0x38),uVar22);
        if (*(int *)(lVar18 + 0xc) == 0) {
          puVar9 = (undefined8 *)
                   (*(long *)(param_3 + 0x28) +
                   (ulong)(uint)((int)uVar16 - *(int *)(param_3 + 0x58)) * 0x10);
          uVar24 = *puVar9;
          puVar10 = (undefined8 *)(*(long *)(pbVar12 + 0x28) + uVar23 * 0x10);
          puVar10[1] = puVar9[1];
          *puVar10 = uVar24;
          *(undefined8 *)(*(long *)(pbVar12 + 0x40) + (uVar20 & 0xffffffff) * 8) = uVar22;
          pdVar13 = (double *)FUN_00425638(param_1,*(undefined8 *)(pbVar12 + 0x38),uVar22);
          uVar1 = uVar20 & 0xffffffff;
          uVar20 = (ulong)((int)uVar20 + 1);
          uVar23 = (ulong)((int)uVar23 + 1);
          *(undefined4 *)((long)pdVar13 + 0xc) = 3;
          *pdVar13 = (double)uVar1;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < *(int *)(param_3 + 0x5c) - (uint)*(byte *)(param_3 + 0x68));
    }
    uVar16 = (ulong)*(uint *)(param_2 + 0x58);
    bVar6 = *(byte *)(param_2 + 0x68);
    if (*(uint *)(param_2 + 0x58) < *(int *)(param_2 + 0x5c) - (uint)bVar6) {
      do {
        puVar9 = (undefined8 *)
                 (*(long *)(param_2 + 0x28) +
                 (ulong)(uint)((int)uVar16 - *(int *)(param_2 + 0x58)) * 0x10);
        uVar24 = *puVar9;
        uVar22 = *(undefined8 *)(*(long *)(param_2 + 0x40) + uVar16 * 8);
        puVar10 = (undefined8 *)(*(long *)(pbVar12 + 0x28) + uVar23 * 0x10);
        puVar10[1] = puVar9[1];
        *puVar10 = uVar24;
        *(undefined8 *)(*(long *)(pbVar12 + 0x40) + (uVar20 & 0xffffffff) * 8) = uVar22;
        pdVar13 = (double *)FUN_00425638(param_1,*(undefined8 *)(pbVar12 + 0x38));
        uVar1 = uVar20 & 0xffffffff;
        uVar16 = uVar16 + 1;
        uVar20 = (ulong)((int)uVar20 + 1);
        uVar23 = (ulong)((int)uVar23 + 1);
        *(undefined4 *)((long)pdVar13 + 0xc) = 3;
        *pdVar13 = (double)uVar1;
        bVar6 = *(byte *)(param_2 + 0x68);
      } while (uVar16 < *(int *)(param_2 + 0x5c) - (uint)bVar6);
    }
    __dest = (void *)(*(long *)(pbVar12 + 0x28) + uVar23 * 0x10);
    *(void **)(pbVar12 + 0x30) = __dest;
    if (bVar6 != 0) {
      memcpy(__dest,*(void **)(param_2 + 0x30),(ulong)bVar6 << 4);
    }
    if (*(long *)(param_3 + 0x50) != 0) {
      uVar22 = FUN_004258a4(param_1);
      *(undefined8 *)(pbVar12 + 0x50) = uVar22;
    }
    uVar22 = FUN_00412150(param_1);
    FUN_00419c58(param_1,pbVar12,uVar22);
    return pbVar12;
  }
  pbVar12 = (byte *)(*(long *)(param_3 + 0x10) + 0x18);
  auVar25 = FUN_0041b234(param_1,"Non-open class \'%s\' cannot be extended");
  pbVar15 = auVar25._8_8_;
  lVar18 = auVar25._0_8_;
  pdVar13 = (double *)FUN_00424344(*(undefined8 *)(pbVar15 + 0x38),pbVar12);
  uVar22 = *param_4;
  puVar9 = (undefined8 *)
           (*(long *)(pbVar15 + 0x28) +
           (ulong)(uint)((int)*pdVar13 - *(int *)(pbVar15 + 0x58)) * 0x10);
  puVar9[1] = param_4[1];
  *puVar9 = uVar22;
  if ((((4 < *(int *)((long)param_4 + 0xc)) && (*(int *)((long)param_4 + 0xc) != 0x7f)) &&
      ((*pbVar15 >> 2 & 1) != 0)) && ((*(byte *)*param_4 & 3) != 0)) {
    FUN_0041ee64(lVar18,pbVar15);
  }
  pbVar14 = (byte *)FUN_00423320(lVar18,"__init",6);
  pbVar15[0x6a] = pbVar15[0x6a] | pbVar14 == pbVar12;
  pbVar14 = (byte *)FUN_00423320(lVar18,"__tostring",10);
  if (pbVar14 != pbVar12) {
    uVar16 = 0;
    do {
      pbVar17 = *(byte **)(*(long *)(lVar18 + 0x48) + 0x398 + uVar16 * 8);
      if (0x13 < uVar16) break;
      uVar16 = uVar16 + 1;
    } while (pbVar17 != pbVar12);
    if (pbVar17 != pbVar12) {
      return pbVar14;
    }
  }
  if (*(long *)(pbVar15 + 0x50) != 0) {
    lVar11 = *(long *)(lVar18 + 0x48);
    if ((((*(byte **)(lVar11 + 0x3d0) != pbVar12) && (*(byte **)(lVar11 + 0x418) != pbVar12)) &&
        (*(byte **)(lVar11 + 0x420) != pbVar12)) ||
       (lVar11 = FUN_00424344(*(long *)(pbVar15 + 0x50),pbVar12), *(int *)(lVar11 + 0xc) == 0))
    goto LAB_0041a358;
    FUN_0041b234(lVar18,"Overriding comparison metamethods is not allowed (\'%s\' in class \'%s\')",
                 pbVar12 + 0x18,*(long *)(pbVar15 + 0x10) + 0x18);
  }
  pbVar14 = (byte *)FUN_00424024(lVar18,0,1);
  *(byte **)(pbVar15 + 0x50) = pbVar14;
  if (((*pbVar15 >> 2 & 1) != 0) && ((*pbVar14 & 3) != 0)) {
    FUN_0041ee64(lVar18,pbVar15,pbVar14);
  }
LAB_0041a358:
  pbVar12 = (byte *)FUN_00425638(lVar18,*(undefined8 *)(pbVar15 + 0x50),pbVar12);
  uVar22 = *param_4;
  *(undefined8 *)(pbVar12 + 8) = param_4[1];
  *(undefined8 *)pbVar12 = uVar22;
  if ((((*(int *)((long)param_4 + 0xc) < 5) || (*(int *)((long)param_4 + 0xc) == 0x7f)) ||
      ((**(byte **)(pbVar15 + 0x50) >> 2 & 1) == 0)) || ((*(byte *)*param_4 & 3) == 0)) {
    return pbVar12;
  }
  pbVar12 = (byte *)FUN_0041ee64(lVar18);
  return pbVar12;
}

