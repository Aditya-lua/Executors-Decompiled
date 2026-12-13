// function: FUN_0081c478
// address: 0x81c478
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0081c478(ulong *param_1,ulong param_2,ulong *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *pbVar3;
  ulong uVar4;
  void *__dest;
  byte *pbVar5;
  void *__src;
  ulong *puVar6;
  ulong uVar7;
  undefined1 auVar8 [12];
  
  if (param_2 != 0) {
    uVar2 = *param_1;
    uVar4 = *param_1;
    uVar7 = 0x16;
    if ((uVar4 & 1) != 0) {
      uVar7 = (uVar2 & 0xfffffffffffffffe) - 1;
    }
    __n = uVar2 >> 1 & 0x7f;
    if ((uVar2 & 1) != 0) {
      __n = param_1[1];
    }
    if (uVar7 - __n < param_2) {
      uVar1 = __n + param_2;
      if (-uVar7 - 9 < uVar1 - uVar7) {
        auVar8 = FUN_001f3b50(param_1);
        pbVar5 = auVar8._0_8_;
        pbVar3 = *(byte **)(pbVar5 + 0x10);
        puVar6 = (ulong *)(ulong)(*pbVar5 >> 1);
        if ((*pbVar5 & 1) == 0) {
          pbVar3 = pbVar5 + 1;
        }
        else {
          puVar6 = *(ulong **)(pbVar5 + 8);
        }
        if (puVar6 != (ulong *)0x0) {
          if (param_3 < puVar6) {
            puVar6 = (ulong *)((long)param_3 + 1);
          }
          while (puVar6 != (ulong *)0x0) {
            pbVar5 = pbVar3 + -1 + (long)puVar6;
            puVar6 = (ulong *)((long)puVar6 - 1);
            if ((uint)*pbVar5 == (auVar8._8_4_ & 0xff)) {
              return puVar6;
            }
          }
        }
        return (ulong *)0xffffffffffffffff;
      }
      __src = (void *)param_1[2];
      if ((uVar2 & 1) == 0) {
        __src = (void *)((long)param_1 + 1);
      }
      if (uVar7 < 0x7ffffffffffffff3) {
        if (uVar1 <= uVar7 * 2) {
          uVar1 = uVar7 * 2;
        }
        if (uVar1 < 0x17) {
          uVar7 = 0x17;
        }
        else {
          uVar7 = (uVar1 & 0xfffffffffffffff8) + 8;
          if ((uVar1 | 7) != 0x17) {
            uVar7 = uVar1 | 7;
          }
          uVar7 = uVar7 + 1;
        }
      }
      else {
        uVar7 = 0xfffffffffffffff7;
      }
      param_3 = (ulong *)((ulong)param_3 & 0xffffffff);
      __dest = (void *)FUN_00860984(uVar7);
      if (__n != 0) {
        memmove(__dest,__src,__n);
      }
      if ((uVar4 & 1) != 0) {
        free(__src);
      }
      param_1[1] = __n;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar7 | 1;
    }
    else {
      __dest = (void *)param_1[2];
      if ((uVar2 & 1) == 0) {
        __dest = (void *)((long)param_1 + 1);
      }
    }
    uVar7 = __n + param_2;
    memset((void *)((long)__dest + __n),(int)param_3,param_2);
    if ((*param_1 & 1) == 0) {
      *(char *)param_1 = (char)((int)uVar7 << 1);
    }
    else {
      param_1[1] = uVar7;
    }
    *(undefined1 *)((long)__dest + uVar7) = 0;
  }
  return param_1;
}

