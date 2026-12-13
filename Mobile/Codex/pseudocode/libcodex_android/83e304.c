// function: FUN_0083e304
// address: 0x83e304
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083e304(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  void *__dest;
  undefined8 *puVar7;
  code *pcVar8;
  uint uVar9;
  void *__src;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  ulong auStack_e0 [2];
  void *pvStack_d0;
  ulong auStack_c8 [2];
  void *pvStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_91;
  undefined8 uStack_90;
  size_t sStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  
  uVar4 = FUN_0085b1e0(0x30);
                    /* try { // try from 0083e338 to 0083e347 has its CatchHandler @ 0083e360 */
  FUN_0083e984(uVar4,param_1,param_2,param_3,*param_4,param_4[1]);
  pcVar8 = FUN_0083ebc8;
  uVar5 = FUN_0085b3c8(uVar4,&PTR_PTR_008730d8,FUN_0083ebc8);
                    /* catch() { ... } // from try @ 0083e338 with catch @ 0083e360 */
  FUN_0085b2cc(uVar4);
  auVar12 = FUN_0085cbfc(uVar5);
  uVar11 = auVar12._8_8_;
  puVar6 = auVar12._0_8_;
  puStack_b0 = (undefined1 *)&puStack_80;
  pcStack_78 = FUN_0083e374;
  if (uVar11 != 0) {
    uVar2 = *puVar6;
    uVar3 = *puVar6;
    uVar10 = 0x16;
    if ((uVar3 & 1) != 0) {
      uVar10 = (uVar2 & 0xfffffffffffffffe) - 1;
    }
    uVar9 = (uint)uVar2;
    __n = uVar2 >> 1 & 0x7f;
    if ((uVar2 & 1) != 0) {
      __n = puVar6[1];
    }
    if (uVar10 - __n < uVar11) {
      uVar1 = __n + uVar11;
      if (-uVar10 - 9 < uVar1 - uVar10) {
        puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
        auVar12 = FUN_001f3b50();
        puVar7 = auVar12._0_8_;
        pcStack_a8 = FUN_0083e4d0;
        uStack_a0 = param_2;
        uStack_90 = uVar5;
        sStack_88 = __n;
        FUN_0081d854(puVar7,pcVar8,param_3,auVar12._8_8_);
        auStack_c8[0] = 0;
        auStack_c8[1] = 0;
        pvStack_b8 = (void *)0x0;
        auStack_e0[0] = 0;
        auStack_e0[1] = 0;
        *puVar7 = &PTR_FUN_008730c0;
        pvStack_d0 = (void *)0x0;
        FUN_0083e61c(puVar7 + 4,&uStack_91,auStack_c8,auStack_e0);
        if ((auStack_e0[0] & 1) != 0) {
          free(pvStack_d0);
        }
        if ((auStack_c8[0] & 1) != 0) {
          free(pvStack_b8);
        }
        FUN_0083ec5c(puVar7,0);
        return;
      }
      __src = (void *)puVar6[2];
      if ((uVar2 & 1) == 0) {
        __src = (void *)((long)puVar6 + 1);
      }
      if (uVar10 < 0x7ffffffffffffff3) {
        if (uVar1 <= uVar10 * 2) {
          uVar1 = uVar10 * 2;
        }
        if (uVar1 < 0x17) {
          uVar10 = 0x17;
        }
        else {
          uVar10 = (uVar1 & 0xfffffffffffffff8) + 8;
          if ((uVar1 | 7) != 0x17) {
            uVar10 = uVar1 | 7;
          }
          uVar10 = uVar10 + 1;
        }
      }
      else {
        uVar10 = 0xfffffffffffffff7;
      }
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
      __dest = (void *)FUN_00860984(uVar10);
      if (__n != 0) {
        memmove(__dest,__src,__n);
      }
      if ((uVar3 & 1) != 0) {
        free(__src);
      }
      puVar6[1] = __n;
      puVar6[2] = (ulong)__dest;
      *puVar6 = uVar10 | 1;
      uVar9 = (uint)(uVar10 | 1);
    }
    else {
      __dest = (void *)puVar6[2];
    }
    uVar11 = __n + uVar11;
    if ((uVar9 & 1) == 0) {
      __dest = (void *)((long)puVar6 + 1);
    }
    if ((uVar9 & 1) == 0) {
      *(char *)puVar6 = (char)((int)uVar11 << 1);
    }
    else {
      puVar6[1] = uVar11;
    }
    *(undefined1 *)((long)__dest + uVar11) = 0;
  }
  return;
}

