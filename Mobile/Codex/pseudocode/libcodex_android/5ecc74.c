// function: FUN_005ecc74
// address: 0x5ecc74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_005ecc74(long *param_1,long param_2,byte param_3)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 *puVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  long lVar9;
  ulong uVar10;
  void *__src;
  ulong uVar11;
  size_t __n;
  long lVar12;
  undefined4 *puVar13;
  undefined1 auVar14 [12];
  
  lVar12 = *param_1;
  bVar5 = *(byte *)(lVar12 + param_2);
  bVar3 = bVar5 & param_3;
  if (bVar3 == 0) {
    if (bVar5 == 0) {
      puVar4 = (undefined4 *)param_1[4];
      if (puVar4 < (undefined4 *)param_1[5]) {
        puVar13 = puVar4 + 1;
        *puVar4 = (int)param_2;
      }
      else {
        __src = (void *)param_1[3];
        __n = (long)puVar4 - (long)__src;
        uVar1 = ((long)__n >> 2) + 1;
        if (uVar1 >> 0x3e != 0) {
          FUN_00306218(param_1 + 3);
LAB_005ecd9c:
          auVar14 = FUN_00266a44();
          lVar12 = auVar14._0_8_;
          bVar8 = false;
          uVar6 = *(int *)(lVar12 + 8) - 0x38;
          if (uVar6 < 0x15) {
            uVar7 = *(uint *)(lVar12 + 0xc) >> 8 & 0xff;
            uVar2 = auVar14._8_4_ & 0xff;
            if ((1 << (ulong)(uVar6 & 0x1f) & 0x100029U) != 0) {
              return (*(uint *)(lVar12 + 0xc) >> 8 & 0xff) <= (auVar14._8_4_ & 0xff) &&
                     uVar2 <= uVar7 + 2;
            }
            if (uVar6 == 1) {
              return uVar7 + 2 == uVar2;
            }
            if (uVar6 == 2) {
              if (uVar7 + 2 == uVar2) {
                return true;
              }
              if ((*(byte *)(lVar12 + 0x10) == 0) || (uVar2 < uVar7 + 3)) {
                return false;
              }
              bVar8 = uVar2 < (uint)*(byte *)(lVar12 + 0x10) + uVar7 + 3;
            }
          }
          return bVar8;
        }
        uVar11 = param_1[5] - (long)__src;
        uVar10 = (long)uVar11 >> 1;
        if (uVar10 <= uVar1) {
          uVar10 = uVar1;
        }
        if (0x7ffffffffffffffb < uVar11) {
          uVar10 = 0x3fffffffffffffff;
        }
        if (uVar10 >> 0x3e != 0) goto LAB_005ecd9c;
        lVar9 = FUN_00860984(uVar10 * 4);
        puVar4 = (undefined4 *)(lVar9 + __n);
        puVar13 = puVar4 + 1;
        *puVar4 = (int)param_2;
        memcpy(puVar4 + -((long)__n >> 2),__src,__n);
        param_1[3] = (long)(puVar4 + -((long)__n >> 2));
        param_1[4] = (long)puVar13;
        param_1[5] = lVar9 + uVar10 * 4;
        if (__src != (void *)0x0) {
          free(__src);
          lVar12 = *param_1;
        }
      }
      param_1[4] = (long)puVar13;
      bVar5 = *(byte *)(lVar12 + param_2);
    }
    *(byte *)(lVar12 + param_2) = bVar5 | param_3;
  }
  return bVar3 == 0;
}

