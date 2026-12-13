// function: FUN_0083e374
// address: 0x83e374
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083e374(ulong *param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  ulong uVar3;
  void *__dest;
  undefined8 *puVar4;
  uint uVar5;
  void *__src;
  ulong uVar6;
  undefined1 auVar7 [16];
  ulong auStack_b0 [2];
  void *pvStack_a0;
  ulong auStack_98 [2];
  void *pvStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  undefined1 uStack_61;
  
  if (param_2 != 0) {
    uVar2 = *param_1;
    uVar3 = *param_1;
    uVar6 = 0x16;
    if ((uVar3 & 1) != 0) {
      uVar6 = (uVar2 & 0xfffffffffffffffe) - 1;
    }
    uVar5 = (uint)uVar2;
    __n = uVar2 >> 1 & 0x7f;
    if ((uVar2 & 1) != 0) {
      __n = param_1[1];
    }
    if (uVar6 - __n < param_2) {
      uVar1 = __n + param_2;
      if (-uVar6 - 9 < uVar1 - uVar6) {
        auVar7 = FUN_001f3b50();
        puVar4 = auVar7._0_8_;
        pcStack_78 = FUN_0083e4d0;
        puStack_80 = (undefined1 *)(auStack_98 + 9);
        FUN_0081d854(puVar4,param_3,param_4,auVar7._8_8_);
        auStack_98[0] = 0;
        auStack_98[1] = 0;
        pvStack_88 = (void *)0x0;
        auStack_b0[0] = 0;
        auStack_b0[1] = 0;
        *puVar4 = &PTR_FUN_008730c0;
        pvStack_a0 = (void *)0x0;
        FUN_0083e61c(puVar4 + 4,&uStack_61,auStack_98,auStack_b0);
        if ((auStack_b0[0] & 1) != 0) {
          free(pvStack_a0);
        }
        if ((auStack_98[0] & 1) != 0) {
          free(pvStack_88);
        }
        FUN_0083ec5c(puVar4,0);
        return;
      }
      __src = (void *)param_1[2];
      if ((uVar2 & 1) == 0) {
        __src = (void *)((long)param_1 + 1);
      }
      if (uVar6 < 0x7ffffffffffffff3) {
        if (uVar1 <= uVar6 * 2) {
          uVar1 = uVar6 * 2;
        }
        if (uVar1 < 0x17) {
          uVar6 = 0x17;
        }
        else {
          uVar6 = (uVar1 & 0xfffffffffffffff8) + 8;
          if ((uVar1 | 7) != 0x17) {
            uVar6 = uVar1 | 7;
          }
          uVar6 = uVar6 + 1;
        }
      }
      else {
        uVar6 = 0xfffffffffffffff7;
      }
      __dest = (void *)FUN_00860984(uVar6);
      if (__n != 0) {
        memmove(__dest,__src,__n);
      }
      if ((uVar3 & 1) != 0) {
        free(__src);
      }
      param_1[1] = __n;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar6 | 1;
      uVar5 = (uint)(uVar6 | 1);
    }
    else {
      __dest = (void *)param_1[2];
    }
    param_2 = __n + param_2;
    if ((uVar5 & 1) == 0) {
      __dest = (void *)((long)param_1 + 1);
    }
    if ((uVar5 & 1) == 0) {
      *(char *)param_1 = (char)((int)param_2 << 1);
    }
    else {
      param_1[1] = param_2;
    }
    *(undefined1 *)((long)__dest + param_2) = 0;
  }
  return;
}

