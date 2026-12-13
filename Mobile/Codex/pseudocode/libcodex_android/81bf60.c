// function: FUN_0081bf60
// address: 0x81bf60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0081bf60(ulong *param_1,ulong param_2,byte *param_3,ulong param_4)

{
  byte *__src;
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  bool bVar5;
  ulong *__dest;
  ulong *puVar6;
  ulong *extraout_x0;
  ulong *puVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  
  bVar4 = (byte)*param_1;
  uVar11 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar11 = param_1[1];
  }
  if (param_2 <= uVar11) {
    lVar1 = 0x16;
    if ((bVar4 & 1) != 0) {
      lVar1 = (*param_1 & 0xfffffffffffffffe) - 1;
    }
    if (lVar1 - uVar11 < param_4) {
      FUN_0081bdf4(param_1,lVar1,(uVar11 + param_4) - lVar1,uVar11,param_2,0,param_4,param_3);
    }
    else if (param_4 != 0) {
      pbVar9 = (byte *)param_1[2];
      if ((*param_1 & 1) == 0) {
        pbVar9 = (byte *)((long)param_1 + 1);
      }
      if (uVar11 - param_2 != 0) {
        __src = pbVar9 + param_2;
        uVar2 = param_4;
        if (pbVar9 + uVar11 <= param_3 || param_3 < __src) {
          uVar2 = 0;
        }
        param_3 = param_3 + uVar2;
        memmove(__src + param_4,__src,uVar11 - param_2);
      }
      memmove(pbVar9 + param_2,param_3,param_4);
      uVar11 = uVar11 + param_4;
      if ((*param_1 & 1) == 0) {
        *(byte *)param_1 = (byte)((int)uVar11 << 1);
      }
      else {
        param_1[1] = uVar11;
      }
      pbVar9[uVar11] = 0;
    }
    return param_1;
  }
  auVar13 = FUN_00267f60(param_1);
  uVar11 = auVar13._8_8_;
  puVar7 = auVar13._0_8_;
  if (0xfffffffffffffff7 < uVar11) {
    FUN_001f3b50(puVar7);
    FUN_0085b230();
    puVar7 = (ulong *)FUN_0085b448();
    return puVar7;
  }
  uVar10 = *puVar7;
  uVar8 = (uVar10 & 0xfffffffffffffffe) - 1;
  uVar2 = 0x16;
  if ((*puVar7 & 1) != 0) {
    uVar2 = uVar8;
  }
  if (uVar11 <= uVar2) {
    return puVar7;
  }
  uVar2 = uVar10 >> 1 & 0x7f;
  if ((uVar10 & 1) != 0) {
    uVar2 = puVar7[1];
  }
  uVar3 = uVar2;
  if (uVar2 <= uVar11) {
    uVar3 = uVar11;
  }
  if (uVar3 < 0x17) {
    if ((uVar10 & 1) == 0) {
      return puVar7;
    }
    uVar11 = 0x16;
  }
  else {
    uVar11 = (uVar3 & 0xfffffffffffffff8) + 8;
    if ((uVar3 | 7) != 0x17) {
      uVar11 = uVar3 | 7;
    }
    uVar3 = 0x16;
    if ((uVar10 & 1) != 0) {
      uVar3 = uVar8;
    }
    if (uVar11 == uVar3) {
      return puVar7;
    }
    if (0x16 < uVar11) {
      uVar8 = uVar11 + 1;
      if (uVar3 < uVar11) {
        __dest = (ulong *)FUN_00860984(uVar8);
      }
      else {
        __dest = (ulong *)FUN_00860984(uVar8);
      }
      pbVar9 = (byte *)puVar7[2];
      uVar12 = (uint)uVar10 & 1;
      bVar5 = true;
      puVar6 = __dest;
      if ((uVar10 & 1) == 0) {
        pbVar9 = (byte *)((long)puVar7 + 1);
      }
      goto joined_r0x0081c1d0;
    }
  }
  pbVar9 = (byte *)puVar7[2];
  bVar5 = false;
  __dest = (ulong *)((long)puVar7 + 1);
  uVar8 = uVar11 + 1;
  uVar12 = 1;
  puVar6 = puVar7;
joined_r0x0081c1d0:
  if (uVar2 != 0xffffffffffffffff) {
    puVar6 = memmove(__dest,pbVar9,uVar2 + 1);
  }
  if (uVar12 != 0) {
    free(pbVar9);
    puVar6 = extraout_x0;
  }
  if (bVar5) {
    puVar7[2] = (ulong)__dest;
    *puVar7 = uVar8 | 1;
    puVar7[1] = uVar2;
  }
  else {
    *(byte *)puVar7 = (byte)((int)uVar2 << 1);
  }
  return puVar6;
}

