// function: FUN_00810570
// address: 0x810570
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00810570(long param_1,uint *param_2,ulong param_3,long param_4,ulong param_5,int param_6)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  void *pvVar8;
  void *__src;
  size_t sVar9;
  long lVar10;
  ulong uVar11;
  undefined4 uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  
  if (param_3 < 2) {
    return 0xffffffffffffffec;
  }
  bVar5 = (byte)*param_2;
  iVar2 = *(int *)(param_1 + 0x75e0);
  bVar4 = bVar5 & 3;
  if (iVar2 == 0) {
    uVar13 = 0x20000;
  }
  else {
    uVar13 = (ulong)*(uint *)(param_1 + 0x74f8);
  }
  if (1 < bVar4) {
    if ((bVar4 != 2) && (*(int *)(param_1 + 30000) == 0)) {
      return 0xffffffffffffffe2;
    }
    if (param_3 < 5) {
      return 0xffffffffffffffec;
    }
    bVar5 = bVar5 >> 2 & 3;
    uVar16 = uVar13;
    if (param_5 <= uVar13) {
      uVar16 = param_5;
    }
    uVar3 = *param_2;
    if (bVar5 == 2) {
      uVar17 = uVar3 >> 4 & 0x3fff;
      uVar19 = (ulong)(uVar3 >> 0x12);
      bVar7 = true;
      lVar14 = 4;
    }
    else if (bVar5 == 3) {
      uVar17 = uVar3 >> 4 & 0x3ffff;
      uVar19 = (ulong)(uVar3 >> 0x16) | (ulong)(byte)param_2[1] << 10;
      bVar7 = true;
      lVar14 = 5;
    }
    else {
      bVar7 = bVar5 != 0;
      uVar17 = uVar3 >> 4 & 0x3ff;
      uVar19 = (ulong)(uVar3 >> 0xe) & 0x3ff;
      lVar14 = 3;
    }
    if ((param_4 == 0) && (uVar17 != 0)) {
      return 0xffffffffffffffba;
    }
    uVar18 = (ulong)uVar17;
    if (uVar13 < uVar18) {
      return 0xffffffffffffffec;
    }
    bVar6 = false;
    if (uVar17 < 6) {
      bVar6 = bVar7;
    }
    if (bVar6) {
      return 0xffffffffffffffe8;
    }
    uVar13 = lVar14 + uVar19;
    if (param_3 < uVar13) {
      return 0xffffffffffffffec;
    }
    if (uVar16 < uVar18) {
      return 0xffffffffffffffba;
    }
    if (iVar2 == 0) {
      uVar11 = 0x20000;
    }
    else {
      uVar11 = (ulong)*(uint *)(param_1 + 0x74f8);
    }
    if ((param_6 == 0) && (uVar18 + uVar11 + 0x40 < param_5)) {
      uVar12 = 1;
      lVar15 = param_4 + uVar11 + 0x20;
      *(long *)(param_1 + 0x7690) = lVar15;
      param_4 = lVar15 + uVar18;
    }
    else if (uVar17 < 0x10001) {
      uVar12 = 0;
      lVar15 = param_1 + 0x76a4;
      *(long *)(param_1 + 0x7690) = lVar15;
      param_4 = lVar15 + uVar18;
    }
    else {
      param_4 = param_4 + uVar16;
      uVar12 = 2;
      lVar15 = param_4 - uVar18;
      *(long *)(param_1 + 0x7690) = lVar15;
    }
    lVar10 = (ulong)(*(int *)(param_1 + 0x7614) != 0) << 4;
    *(long *)(param_1 + 0x7698) = param_4;
    *(undefined4 *)(param_1 + 0x76a0) = uVar12;
    if ((0x300 < uVar17) && (*(int *)(param_1 + 0x75fc) != 0)) {
      uVar16 = 0;
      do {
        uVar11 = uVar16 >> 2;
        lVar1 = *(long *)(param_1 + 0x18) + uVar16;
        uVar16 = uVar16 + 0x40;
        Hint_Prefetch(lVar1,0,1,0);
      } while (uVar11 < 0xff1);
    }
    if (bVar4 == 3) {
      if (bVar7) {
        uVar16 = FUN_0080b660();
      }
      else {
        uVar16 = FUN_0080b378(lVar15,uVar18,(long)param_2 + lVar14,uVar19,
                              *(undefined8 *)(param_1 + 0x18),lVar10);
      }
    }
    else if (bVar7) {
      uVar16 = FUN_0080ecd0(param_1 + 0x2838,lVar15,uVar18,(long)param_2 + lVar14,uVar19,
                            param_1 + 0x6abc,0xa00);
    }
    else {
      uVar16 = FUN_0080b2ec(param_1 + 0x2838,lVar15,uVar18,(long)param_2 + lVar14,uVar19,
                            param_1 + 0x6abc,0xa00,lVar10);
    }
    if (*(int *)(param_1 + 0x76a0) == 2) {
      memcpy((void *)(param_1 + 0x76a4),(void *)(*(long *)(param_1 + 0x7698) + -0x10000),0x10000);
      memmove((void *)((long)*(void **)(param_1 + 0x7690) + 0xffe0),*(void **)(param_1 + 0x7690),
              uVar18 - 0x10000);
      *(long *)(param_1 + 0x7698) = *(long *)(param_1 + 0x7698) + -0x20;
      *(long *)(param_1 + 0x7690) = *(long *)(param_1 + 0x7690) + 0xffe0;
    }
    if (0xffffffffffffff88 < uVar16) {
      return 0xffffffffffffffec;
    }
    *(ulong *)(param_1 + 0x75c8) = uVar18;
    *(undefined8 *)(param_1 + 0x75a8) = *(undefined8 *)(param_1 + 0x7690);
    *(undefined4 *)(param_1 + 30000) = 1;
    if (bVar4 == 2) {
      *(long *)(param_1 + 0x18) = param_1 + 0x2838;
      return uVar13;
    }
    return uVar13;
  }
  bVar4 = bVar5 >> 2 & 3;
  uVar16 = uVar13;
  if (param_5 <= uVar13) {
    uVar16 = param_5;
  }
  if ((bVar5 & 3) == 0) {
    if (bVar4 == 1) {
      uVar19 = (ulong)(ushort)((ushort)*param_2 >> 4);
      lVar14 = 2;
    }
    else if (bVar4 == 3) {
      if (param_3 == 2) {
        return 0xffffffffffffffec;
      }
      uVar19 = (ulong)(uint3)((uint3)*param_2 >> 4);
      lVar14 = 3;
    }
    else {
      uVar19 = (ulong)(bVar5 >> 3);
      lVar14 = 1;
    }
    if ((param_4 == 0) && (bVar7 = uVar19 != 0, uVar19 = 0, bVar7)) {
      return 0xffffffffffffffba;
    }
    if (uVar19 <= uVar13) {
      if (param_5 < uVar19) {
        return 0xffffffffffffffba;
      }
      if (iVar2 == 0) {
        uVar13 = 0x20000;
      }
      else {
        uVar13 = (ulong)*(uint *)(param_1 + 0x74f8);
      }
      if ((param_6 == 0) && (uVar19 + uVar13 + 0x40 < param_5)) {
        bVar7 = false;
        uVar12 = 1;
        pvVar8 = (void *)(param_4 + uVar13 + 0x20);
        *(void **)(param_1 + 0x7690) = pvVar8;
        lVar15 = (long)pvVar8 + uVar19;
      }
      else if (uVar19 < 0x10001) {
        bVar7 = false;
        uVar12 = 0;
        pvVar8 = (void *)(param_1 + 0x76a4);
        *(void **)(param_1 + 0x7690) = pvVar8;
        lVar15 = (long)pvVar8 + uVar19;
      }
      else {
        uVar12 = 2;
        pvVar8 = (void *)(((param_4 + uVar16) - uVar19) + 0xffe0);
        *(void **)(param_1 + 0x7690) = pvVar8;
        lVar15 = (long)pvVar8 + (uVar19 - 0x10000);
        bVar7 = true;
      }
      uVar13 = lVar14 + uVar19;
      *(long *)(param_1 + 0x7698) = lVar15;
      *(undefined4 *)(param_1 + 0x76a0) = uVar12;
      if (uVar13 + 0x20 <= param_3) {
        *(ulong *)(param_1 + 0x75c8) = uVar19;
        *(long *)(param_1 + 0x75a8) = (long)param_2 + lVar14;
        *(ulong *)(param_1 + 0x7698) = (long)param_2 + lVar14 + uVar19;
        *(undefined4 *)(param_1 + 0x76a0) = 0;
        return uVar13;
      }
      if (uVar13 <= param_3) {
        __src = (void *)((long)param_2 + lVar14);
        if (bVar7) {
          memcpy(pvVar8,__src,uVar19 - 0x10000);
          __src = (void *)((uVar19 - 0x10000) + (long)__src);
          pvVar8 = (void *)(param_1 + 0x76a4);
          sVar9 = 0x10000;
        }
        else {
          sVar9 = uVar19;
        }
        memcpy(pvVar8,__src,sVar9);
        *(ulong *)(param_1 + 0x75c8) = uVar19;
        *(undefined8 *)(param_1 + 0x75a8) = *(undefined8 *)(param_1 + 0x7690);
        return uVar13;
      }
    }
    return 0xffffffffffffffec;
  }
  if (bVar4 == 1) {
    if (param_3 == 2) {
      return 0xffffffffffffffec;
    }
    lVar14 = 2;
    uVar19 = (ulong)(ushort)((ushort)*param_2 >> 4);
  }
  else if (bVar4 == 3) {
    if (param_3 < 4) {
      return 0xffffffffffffffec;
    }
    lVar14 = 3;
    uVar19 = (ulong)(uint3)((uint3)*param_2 >> 4);
  }
  else {
    uVar19 = (ulong)(bVar5 >> 3);
    lVar14 = 1;
  }
  if ((param_4 == 0) && (bVar7 = uVar19 != 0, uVar19 = 0, bVar7)) {
    return 0xffffffffffffffba;
  }
  if (uVar13 < uVar19) {
    return 0xffffffffffffffec;
  }
  if (param_5 < uVar19) {
    return 0xffffffffffffffba;
  }
  if (iVar2 == 0) {
    uVar13 = 0x20000;
  }
  else {
    uVar13 = (ulong)*(uint *)(param_1 + 0x74f8);
  }
  if ((param_6 == 0) && (uVar19 + uVar13 + 0x40 < param_5)) {
    uVar12 = 1;
    pvVar8 = (void *)(param_4 + uVar13 + 0x20);
  }
  else {
    sVar9 = uVar19 - 0x10000;
    if (0xffff < uVar19 && sVar9 != 0) {
      *(undefined4 *)(param_1 + 0x76a0) = 2;
      pvVar8 = (void *)(((param_4 + uVar16) - uVar19) + 0xffe0);
      *(void **)(param_1 + 0x7690) = pvVar8;
      *(size_t *)(param_1 + 0x7698) = sVar9 + (long)pvVar8;
      memset(pvVar8,(uint)*(byte *)((long)param_2 + lVar14),sVar9);
      bVar4 = *(byte *)((long)param_2 + lVar14);
      pvVar8 = (void *)(param_1 + 0x76a4);
      uVar13 = 0x10000;
      goto LAB_008109b4;
    }
    uVar12 = 0;
    pvVar8 = (void *)(param_1 + 0x76a4);
  }
  *(void **)(param_1 + 0x7690) = pvVar8;
  *(ulong *)(param_1 + 0x7698) = (long)pvVar8 + uVar19;
  *(undefined4 *)(param_1 + 0x76a0) = uVar12;
  bVar4 = *(byte *)((long)param_2 + lVar14);
  uVar13 = uVar19;
LAB_008109b4:
  memset(pvVar8,(uint)bVar4,uVar13);
  *(ulong *)(param_1 + 0x75c8) = uVar19;
  *(undefined8 *)(param_1 + 0x75a8) = *(undefined8 *)(param_1 + 0x7690);
  return lVar14 + 1;
}

