// function: FUN_0083e29c
// address: 0x83e29c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083e29c(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  void *__dest;
  code *pcVar7;
  code *pcVar8;
  undefined8 *puVar9;
  uint uVar10;
  void *__src;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  ulong auStack_110 [2];
  void *pvStack_100;
  ulong auStack_f8 [2];
  void *pvStack_e8;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c1;
  undefined8 uStack_c0;
  size_t sStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  undefined1 *puStack_60;
  code *pcStack_58;
  
  uVar4 = FUN_0085b1e0(0x30);
  puVar9 = (undefined8 *)*param_3;
                    /* try { // try from 0083e2cc to 0083e2d7 has its CatchHandler @ 0083e2f0 */
  FUN_0083e7cc(uVar4,param_1,param_2,puVar9,param_3[1]);
  pcVar7 = FUN_0083ebc8;
  uVar5 = FUN_0085b3c8(uVar4,&PTR_PTR_008730d8,FUN_0083ebc8);
                    /* catch() { ... } // from try @ 0083e2cc with catch @ 0083e2f0 */
  FUN_0085b2cc(uVar4);
  auVar13 = FUN_0085cbfc(uVar5);
  pcStack_58 = FUN_0083e304;
  puStack_60 = (undefined1 *)((long)register0x00000008 + -0x30);
  uVar4 = FUN_0085b1e0(0x30);
  FUN_0083e984(uVar4,auVar13._0_8_,auVar13._8_8_,pcVar7,*puVar9,puVar9[1]);
  pcVar8 = FUN_0083ebc8;
  uVar5 = FUN_0085b3c8(uVar4,&PTR_PTR_008730d8,FUN_0083ebc8);
  FUN_0085b2cc(uVar4);
  auVar14 = FUN_0085cbfc(uVar5);
  uVar12 = auVar14._8_8_;
  puVar6 = auVar14._0_8_;
  puStack_e0 = (undefined1 *)&puStack_b0;
  pcStack_a8 = FUN_0083e374;
  if (uVar12 != 0) {
    uVar2 = *puVar6;
    uVar3 = *puVar6;
    uVar11 = 0x16;
    if ((uVar3 & 1) != 0) {
      uVar11 = (uVar2 & 0xfffffffffffffffe) - 1;
    }
    uVar10 = (uint)uVar2;
    __n = uVar2 >> 1 & 0x7f;
    if ((uVar2 & 1) != 0) {
      __n = puVar6[1];
    }
    if (uVar11 - __n < uVar12) {
      uVar1 = __n + uVar12;
      if (-uVar11 - 9 < uVar1 - uVar11) {
        puStack_b0 = (undefined1 *)&puStack_60;
        auVar14 = FUN_001f3b50();
        puVar9 = auVar14._0_8_;
        pcStack_d8 = FUN_0083e4d0;
        uStack_d0 = auVar13._8_8_;
        uStack_c0 = uVar5;
        sStack_b8 = __n;
        FUN_0081d854(puVar9,pcVar8,pcVar7,auVar14._8_8_);
        auStack_f8[0] = 0;
        auStack_f8[1] = 0;
        pvStack_e8 = (void *)0x0;
        auStack_110[0] = 0;
        auStack_110[1] = 0;
        *puVar9 = &PTR_FUN_008730c0;
        pvStack_100 = (void *)0x0;
        FUN_0083e61c(puVar9 + 4,&uStack_c1,auStack_f8,auStack_110);
        if ((auStack_110[0] & 1) != 0) {
          free(pvStack_100);
        }
        if ((auStack_f8[0] & 1) != 0) {
          free(pvStack_e8);
        }
        FUN_0083ec5c(puVar9,0);
        return;
      }
      __src = (void *)puVar6[2];
      if ((uVar2 & 1) == 0) {
        __src = (void *)((long)puVar6 + 1);
      }
      if (uVar11 < 0x7ffffffffffffff3) {
        if (uVar1 <= uVar11 * 2) {
          uVar1 = uVar11 * 2;
        }
        if (uVar1 < 0x17) {
          uVar11 = 0x17;
        }
        else {
          uVar11 = (uVar1 & 0xfffffffffffffff8) + 8;
          if ((uVar1 | 7) != 0x17) {
            uVar11 = uVar1 | 7;
          }
          uVar11 = uVar11 + 1;
        }
      }
      else {
        uVar11 = 0xfffffffffffffff7;
      }
      puStack_b0 = (undefined1 *)&puStack_60;
      __dest = (void *)FUN_00860984(uVar11);
      if (__n != 0) {
        memmove(__dest,__src,__n);
      }
      if ((uVar3 & 1) != 0) {
        free(__src);
      }
      puVar6[1] = __n;
      puVar6[2] = (ulong)__dest;
      *puVar6 = uVar11 | 1;
      uVar10 = (uint)(uVar11 | 1);
    }
    else {
      __dest = (void *)puVar6[2];
    }
    uVar12 = __n + uVar12;
    if ((uVar10 & 1) == 0) {
      __dest = (void *)((long)puVar6 + 1);
    }
    if ((uVar10 & 1) == 0) {
      *(char *)puVar6 = (char)((int)uVar12 << 1);
    }
    else {
      puVar6[1] = uVar12;
    }
    *(undefined1 *)((long)__dest + uVar12) = 0;
  }
  return;
}

