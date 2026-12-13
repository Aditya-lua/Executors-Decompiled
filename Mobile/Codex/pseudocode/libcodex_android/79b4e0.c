// function: FUN_0079b4e0
// address: 0x79b4e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0079b4e0(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong *__ptr;
  ulong *puVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  void *__dest;
  void *__dest_00;
  long lVar8;
  ulong uVar9;
  void *__src;
  size_t sVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  size_t __n;
  undefined1 auVar19 [16];
  
  FUN_001f47d0(&DAT_008805ae);
  FUN_001f47d0(&DAT_008805ae);
  auVar19 = FUN_001f47d0(&DAT_008805ae);
  uVar11 = auVar19._8_8_;
  puVar6 = auVar19._0_8_;
  if (uVar11 <= (ulong)(puVar6[2] * 0x40)) {
    return;
  }
  if (-1 < (long)uVar11) {
    lVar8 = (uVar11 - 1 >> 6) + 1;
    puVar7 = (ulong *)FUN_00860984(lVar8 * 8);
    __ptr = (ulong *)*puVar6;
    uVar11 = puVar6[1];
    uVar15 = uVar11 >> 3 & 0x1ffffffffffffff8;
    if (uVar11 < 0x41) {
      *puVar7 = 0;
    }
    else {
      *(undefined8 *)((long)puVar7 + (uVar11 - 1 >> 3 & 0x1ffffffffffffff8)) = 0;
    }
    if ((uVar15 != 0) || ((uVar11 & 0x3f) != 0)) {
      uVar13 = 0;
      uVar14 = 0;
      puVar16 = puVar7;
      puVar17 = __ptr;
      puVar18 = __ptr;
      do {
        uVar9 = 1L << (uVar13 & 0x3f);
        if ((*puVar18 >> (uVar14 & 0x3f) & 1) == 0) {
          uVar9 = *puVar16 & (uVar9 ^ 0xffffffffffffffff);
        }
        else {
          uVar9 = *puVar16 | uVar9;
        }
        iVar12 = (int)uVar14;
        *puVar16 = uVar9;
        puVar1 = puVar18 + 1;
        puVar5 = puVar18 + 1;
        if (iVar12 != 0x3f) {
          puVar1 = puVar18;
          puVar5 = puVar17;
        }
        puVar17 = puVar5;
        uVar3 = 0;
        if (iVar12 != 0x3f) {
          uVar3 = iVar12 + 1;
        }
        uVar14 = (ulong)uVar3;
        iVar12 = (int)uVar13;
        lVar2 = 8;
        puVar18 = puVar17;
        if (iVar12 != 0x3f) {
          lVar2 = 0;
          puVar18 = puVar1;
        }
        uVar4 = 0;
        if (iVar12 != 0x3f) {
          uVar4 = iVar12 + 1;
        }
        uVar13 = (ulong)uVar4;
        puVar16 = (ulong *)((long)puVar16 + lVar2);
      } while ((uVar3 != ((uint)uVar11 & 0x3f)) || (puVar18 != (ulong *)((long)__ptr + uVar15)));
    }
    *puVar6 = puVar7;
    puVar6[2] = lVar8;
    if (__ptr == (ulong *)0x0) {
      return;
    }
    free(__ptr);
    return;
  }
  auVar19 = FUN_00542a88(puVar6);
  __src = auVar19._8_8_;
  puVar6 = auVar19._0_8_;
  uVar11 = puVar6[2];
  __dest = (void *)*puVar6;
  if (param_4 <= (ulong)((long)(uVar11 - (long)__dest) >> 2)) {
    __dest_00 = (void *)puVar6[1];
    sVar10 = (long)__dest_00 - (long)__dest;
    if (param_4 <= (ulong)((long)sVar10 >> 2)) {
      sVar10 = param_3 - (long)__src;
      if (sVar10 != 0) {
        memmove(__dest,__src,sVar10);
      }
      puVar6[1] = (long)__dest + sVar10;
      return;
    }
    if (__dest_00 != __dest) {
      memmove(__dest,__src,sVar10);
      __dest_00 = (void *)puVar6[1];
    }
    __n = param_3 - (long)((long)__src + sVar10);
    if (__n != 0) {
      memmove(__dest_00,(void *)((long)__src + sVar10),__n);
    }
LAB_0079b748:
    puVar6[1] = (long)__dest_00 + __n;
    return;
  }
  if (__dest != (void *)0x0) {
    puVar6[1] = __dest;
    free(__dest);
    uVar11 = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
  }
  if (param_4 >> 0x3e == 0) {
    uVar15 = (long)uVar11 >> 1;
    if ((ulong)((long)uVar11 >> 1) <= param_4) {
      uVar15 = param_4;
    }
    if (0x7ffffffffffffffb < uVar11) {
      uVar15 = 0x3fffffffffffffff;
    }
    if (uVar15 >> 0x3e == 0) {
      __dest_00 = (void *)FUN_00860984(uVar15 * 4);
      __n = param_3 - (long)__src;
      *puVar6 = __dest_00;
      puVar6[1] = __dest_00;
      puVar6[2] = (void *)((long)__dest_00 + uVar15 * 4);
      if (__n != 0) {
        memcpy(__dest_00,__src,__n);
      }
      goto LAB_0079b748;
    }
  }
  FUN_00466110(puVar6);
  lVar8 = FUN_001f47d0(&DAT_008805ae);
  if ((*(byte *)(lVar8 + 0x20) & 1) != 0) {
    free(*(void **)(lVar8 + 0x30));
  }
  if ((*(byte *)(lVar8 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(lVar8 + 0x18));
  return;
}

