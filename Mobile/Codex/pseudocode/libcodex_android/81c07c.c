// function: FUN_0081c07c
// address: 0x81c07c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081c07c(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  byte *__dest;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  byte *__src;
  uint uVar7;
  
  if (0xfffffffffffffff7 < param_2) {
    FUN_001f3b50(param_1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0081c1b0 with catch @ 0081c1e0
                        */
    FUN_0085b230();
    FUN_0085b448();
    return;
  }
  uVar5 = *param_1;
  uVar4 = (uVar5 & 0xfffffffffffffffe) - 1;
  uVar1 = 0x16;
  if ((*param_1 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (param_2 <= uVar1) {
    return;
  }
  uVar1 = uVar5 >> 1 & 0x7f;
  if ((uVar5 & 1) != 0) {
    uVar1 = param_1[1];
  }
  uVar2 = uVar1;
  if (uVar1 <= param_2) {
    uVar2 = param_2;
  }
  if (uVar2 < 0x17) {
    if ((uVar5 & 1) == 0) {
      return;
    }
    uVar6 = 0x16;
  }
  else {
    uVar6 = (uVar2 & 0xfffffffffffffff8) + 8;
    if ((uVar2 | 7) != 0x17) {
      uVar6 = uVar2 | 7;
    }
    uVar2 = 0x16;
    if ((uVar5 & 1) != 0) {
      uVar2 = uVar4;
    }
    if (uVar6 == uVar2) {
      return;
    }
    if (0x16 < uVar6) {
      uVar4 = uVar6 + 1;
      if (uVar2 < uVar6) {
        __dest = (byte *)FUN_00860984(uVar4);
      }
      else {
                    /* try { // try from 0081c1b0 to 0081c1b7 has its CatchHandler @ 0081c1e0 */
        __dest = (byte *)FUN_00860984(uVar4);
      }
      __src = (byte *)param_1[2];
      uVar7 = (uint)uVar5 & 1;
      bVar3 = true;
      if ((uVar5 & 1) == 0) {
        __src = (byte *)((long)param_1 + 1);
      }
      goto joined_r0x0081c1d0;
    }
  }
  __src = (byte *)param_1[2];
  bVar3 = false;
  __dest = (byte *)((long)param_1 + 1);
  uVar4 = uVar6 + 1;
  uVar7 = 1;
joined_r0x0081c1d0:
  if (uVar1 != 0xffffffffffffffff) {
    memmove(__dest,__src,uVar1 + 1);
  }
  if (uVar7 != 0) {
    free(__src);
  }
  if (bVar3) {
    param_1[2] = (ulong)__dest;
    *param_1 = uVar4 | 1;
    param_1[1] = uVar1;
  }
  else {
    *(byte *)param_1 = (byte)((int)uVar1 << 1);
  }
  return;
}

