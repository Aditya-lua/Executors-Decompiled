// function: FUN_0083c468
// address: 0x83c468
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083c468(void)

{
  ulong uVar1;
  long *__s;
  long *plVar2;
  long *plVar3;
  long *__ptr;
  ulong uVar4;
  size_t __n;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  undefined1 auVar9 [16];
  
  auVar9 = FUN_001f47d0("vector");
  uVar4 = auVar9._8_8_;
  plVar2 = auVar9._0_8_;
  pvVar8 = (void *)plVar2[1];
  if ((ulong)(plVar2[2] - (long)pvVar8 >> 3) < uVar4) {
    lVar7 = (long)pvVar8 - *plVar2 >> 3;
    uVar1 = lVar7 + uVar4;
    if (uVar1 >> 0x3d != 0) {
      FUN_0083c468(plVar2);
LAB_0083c5d8:
      FUN_00266a44();
      if ((DAT_00884ba0 & 1) != 0) {
        free(DAT_00884bb0);
      }
      if ((DAT_00884b88 & 1) != 0) {
        free(DAT_00884b98);
      }
      if ((DAT_00884b70 & 1) != 0) {
        free(DAT_00884b80);
      }
      if ((DAT_00884b58 & 1) != 0) {
        free(DAT_00884b68);
      }
      if ((DAT_00884b40 & 1) != 0) {
        free(DAT_00884b50);
      }
      if ((DAT_00884b28 & 1) != 0) {
        free(DAT_00884b38);
      }
      if ((DAT_00884b10 & 1) != 0) {
        free(DAT_00884b20);
      }
      if ((DAT_00884af8 & 1) != 0) {
        free(DAT_00884b08);
      }
      if ((DAT_00884ae0 & 1) != 0) {
        free(DAT_00884af0);
      }
      if ((DAT_00884ac8 & 1) != 0) {
        free(DAT_00884ad8);
      }
      if ((DAT_00884ab0 & 1) != 0) {
        free(DAT_00884ac0);
      }
      if ((DAT_00884a98 & 1) != 0) {
        free(DAT_00884aa8);
      }
      if ((DAT_00884a80 & 1) != 0) {
        free(DAT_00884a90);
      }
      if ((DAT_00884a68 & 1) == 0) {
        return;
      }
      free(DAT_00884a78);
      return;
    }
    uVar5 = plVar2[2] - *plVar2;
    uVar6 = (long)uVar5 >> 2;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar5) {
      uVar6 = 0x1fffffffffffffff;
    }
    if (uVar6 == 0) {
      plVar3 = (long *)0x0;
    }
    else if ((uVar6 < 0x1f) && ((*(byte *)(plVar2 + 0x21) & 1) == 0)) {
      *(undefined1 *)(plVar2 + 0x21) = 1;
      plVar3 = plVar2 + 3;
    }
    else {
      if (uVar6 >> 0x3d != 0) goto LAB_0083c5d8;
      plVar3 = (long *)FUN_00860984(uVar6 << 3);
    }
    __s = plVar3 + lVar7;
    memset(__s,0,uVar4 * 8);
    __n = plVar2[1] - *plVar2;
    pvVar8 = (void *)((long)__s - __n);
    memcpy(pvVar8,(void *)*plVar2,__n);
    __ptr = (long *)*plVar2;
    *plVar2 = (long)pvVar8;
    plVar2[1] = (long)(__s + uVar4);
    plVar2[2] = (long)(plVar3 + uVar6);
    if (__ptr != (long *)0x0) {
      if (__ptr != plVar2 + 3) {
        free(__ptr);
        return;
      }
      *(undefined1 *)(plVar2 + 0x21) = 0;
    }
  }
  else {
    if (uVar4 != 0) {
      memset(pvVar8,0,uVar4 * 8);
      pvVar8 = (void *)((long)pvVar8 + uVar4 * 8);
    }
    plVar2[1] = (long)pvVar8;
  }
  return;
}

