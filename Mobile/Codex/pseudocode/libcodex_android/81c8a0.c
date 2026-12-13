// function: FUN_0081c8a0
// address: 0x81c8a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_0081c8a0(ulong *param_1,void *param_2,ulong param_3,long param_4,long param_5,
                   long param_6,long param_7,void *param_8)

{
  void *pvVar1;
  void *__src;
  byte bVar2;
  void *pvVar3;
  bool bVar4;
  void *__dest;
  ulong *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *extraout_x0;
  undefined1 *__dest_00;
  byte *pbVar8;
  byte *extraout_x0_00;
  ulong uVar9;
  void *pvVar10;
  ulong uVar11;
  size_t sVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  
  uVar13 = *param_1;
  uVar9 = param_1[1];
  bVar2 = (byte)*param_1;
  pvVar10 = (void *)param_1[2];
  pvVar1 = (void *)((long)param_1 + 1);
  bVar4 = (bVar2 & 1) == 0;
  if (bVar4) {
    uVar9 = (ulong)(bVar2 >> 1);
    pvVar3 = (void *)((long)param_1 + 1);
  }
  else {
    pvVar3 = pvVar10;
  }
  uVar11 = 0x16;
  if (!bVar4) {
    uVar11 = (uVar13 & 0xfffffffffffffffe) - 1;
  }
  sVar12 = (long)param_2 - (long)pvVar3;
  if (uVar11 == uVar9) {
    if (uVar9 == 0xfffffffffffffff7) {
      auVar14 = FUN_001f3b50(param_1);
      uVar9 = auVar14._8_8_;
      puVar5 = auVar14._0_8_;
      if (0x3ffffffffffffff6 - uVar9 < param_3) {
        FUN_0081cbd0(puVar5);
      }
      else {
        pbVar8 = (byte *)((long)puVar5 + 4);
        if ((*puVar5 & 1) != 0) {
          pbVar8 = (byte *)puVar5[2];
        }
        if (0x1ffffffffffffff2 < uVar9) {
          uVar13 = 0x3ffffffffffffff7;
LAB_0081cb18:
          pbVar6 = (byte *)FUN_00860984(uVar13 << 2);
          sVar12 = param_5 * 4;
          pbVar7 = pbVar6;
          if (param_5 != 0) {
            pbVar7 = memmove(pbVar6,pbVar8,sVar12);
          }
          if (param_7 != 0) {
            pbVar7 = memcpy(pbVar6 + param_5 * 4,param_8,param_7 << 2);
          }
          param_4 = param_4 - (param_6 + param_5);
          if (param_4 != 0) {
            pbVar7 = memmove(pbVar6 + param_7 * 4 + sVar12,pbVar8 + param_6 * 4 + sVar12,param_4 * 4
                            );
          }
          if (uVar9 != 4) {
            free(pbVar8);
            pbVar7 = extraout_x0;
          }
          uVar9 = param_7 + param_5 + param_4;
          *puVar5 = uVar13 | 1;
          puVar5[1] = uVar9;
          puVar5[2] = (ulong)pbVar6;
          pbVar6 = pbVar6 + uVar9 * 4;
          pbVar6[0] = 0;
          pbVar6[1] = 0;
          pbVar6[2] = 0;
          pbVar6[3] = 0;
          return pbVar7;
        }
        uVar11 = param_3 + uVar9;
        if (param_3 + uVar9 <= uVar9 * 2) {
          uVar11 = uVar9 * 2;
        }
        if (uVar11 < 5) {
          uVar13 = 5;
          goto LAB_0081cb18;
        }
        uVar13 = (uVar11 & 0xfffffffffffffffe) + 2;
        if ((uVar11 | 1) != 5) {
          uVar13 = uVar11 | 1;
        }
        uVar13 = uVar13 + 1;
        if (uVar13 >> 0x3e == 0) goto LAB_0081cb18;
      }
      FUN_00266a44();
      auVar14 = FUN_001f47d0("basic_string");
      puVar5 = auVar14._0_8_;
      if (param_3 < 5) {
        __dest_00 = (undefined1 *)((long)puVar5 + 4);
        *(char *)puVar5 = (char)((int)param_3 << 1);
LAB_0081cc64:
        pbVar8 = memmove(__dest_00,auVar14._8_8_,param_3 * 4 + 4);
        return pbVar8;
      }
      if (param_3 < 0x3ffffffffffffff8) {
        uVar9 = (param_3 & 0x3ffffffffffffffe) + 2;
        if ((param_3 | 1) != 5) {
          uVar9 = param_3 | 1;
        }
        if (uVar9 < 0x3fffffffffffffff) {
          __dest_00 = (undefined1 *)FUN_00860984((uVar9 + 1) * 4);
          puVar5[1] = param_3;
          puVar5[2] = (ulong)__dest_00;
          *puVar5 = uVar9 + 1 | 1;
          goto LAB_0081cc64;
        }
      }
      else {
        FUN_0081cbd0();
      }
      pbVar8 = (byte *)FUN_00266a44();
      if ((*pbVar8 & 1) == 0) {
        return pbVar8;
      }
      free(*(void **)(pbVar8 + 0x10));
      return extraout_x0_00;
    }
    __src = pvVar1;
    if ((uVar13 & 1) != 0) {
      __src = pvVar10;
    }
    if (uVar9 < 0x7ffffffffffffff3) {
      uVar11 = uVar9 * 2;
      if (uVar11 < uVar9 + 1) {
        uVar11 = uVar9 + 1;
      }
      if (uVar11 < 0x17) {
        uVar13 = 0x17;
      }
      else {
        uVar13 = (uVar11 & 0xfffffffffffffff8) + 8;
        if ((uVar11 | 7) != 0x17) {
          uVar13 = uVar11 | 7;
        }
        uVar13 = uVar13 + 1;
      }
    }
    else {
      uVar13 = 0xfffffffffffffff7;
    }
    __dest = (void *)FUN_00860984(uVar13);
    if (pvVar3 != param_2) {
      memmove(__dest,__src,sVar12);
    }
    if (uVar9 - sVar12 != 0) {
      memmove((void *)((long)__dest + sVar12 + 1),(void *)((long)__src + sVar12),uVar9 - sVar12);
    }
    if ((bVar2 & 1) != 0) {
      free(__src);
    }
    *param_1 = uVar13 | 1;
    param_1[1] = uVar9 + 1;
    param_1[2] = (ulong)__dest;
  }
  else {
    __dest = pvVar1;
    if ((uVar13 & 1) != 0) {
      __dest = pvVar10;
    }
    if (uVar9 - sVar12 != 0) {
      memmove((void *)((long)((long)__dest + sVar12) + 1),(void *)((long)__dest + sVar12),
              uVar9 - sVar12);
    }
  }
  uVar9 = uVar9 + 1;
  *(char *)((long)__dest + sVar12) = (char)param_3;
  *(undefined1 *)((long)__dest + uVar9) = 0;
  uVar13 = *param_1;
  if ((uVar13 & 1) == 0) {
    *(char *)param_1 = (char)((int)uVar9 << 1);
  }
  else {
    param_1[1] = uVar9;
  }
  if ((uVar13 & 1) != 0) {
    pvVar1 = (void *)param_1[2];
  }
  return (byte *)((long)pvVar1 + sVar12);
}

