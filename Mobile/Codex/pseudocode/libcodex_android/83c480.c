// function: FUN_0083c480
// address: 0x83c480
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083c480(long *param_1,ulong param_2)

{
  ulong uVar1;
  long *__s;
  long *plVar2;
  long *__ptr;
  size_t __n;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  
  pvVar6 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar6 >> 3) < param_2) {
    lVar5 = (long)pvVar6 - *param_1 >> 3;
    uVar1 = lVar5 + param_2;
    if (uVar1 >> 0x3d != 0) {
      FUN_0083c468(param_1);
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
    uVar3 = param_1[2] - *param_1;
    uVar4 = (long)uVar3 >> 2;
    if (uVar4 <= uVar1) {
      uVar4 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar3) {
      uVar4 = 0x1fffffffffffffff;
    }
    if (uVar4 == 0) {
      plVar2 = (long *)0x0;
    }
    else if ((uVar4 < 0x1f) && ((*(byte *)(param_1 + 0x21) & 1) == 0)) {
      *(undefined1 *)(param_1 + 0x21) = 1;
      plVar2 = param_1 + 3;
    }
    else {
      if (uVar4 >> 0x3d != 0) goto LAB_0083c5d8;
      plVar2 = (long *)FUN_00860984(uVar4 << 3);
    }
    __s = plVar2 + lVar5;
    memset(__s,0,param_2 * 8);
    __n = param_1[1] - *param_1;
    pvVar6 = (void *)((long)__s - __n);
    memcpy(pvVar6,(void *)*param_1,__n);
    __ptr = (long *)*param_1;
    *param_1 = (long)pvVar6;
    param_1[1] = (long)(__s + param_2);
    param_1[2] = (long)(plVar2 + uVar4);
    if (__ptr != (long *)0x0) {
      if (__ptr != param_1 + 3) {
        free(__ptr);
        return;
      }
      *(undefined1 *)(param_1 + 0x21) = 0;
    }
  }
  else {
    if (param_2 != 0) {
      memset(pvVar6,0,param_2 * 8);
      pvVar6 = (void *)((long)pvVar6 + param_2 * 8);
    }
    param_1[1] = (long)pvVar6;
  }
  return;
}

