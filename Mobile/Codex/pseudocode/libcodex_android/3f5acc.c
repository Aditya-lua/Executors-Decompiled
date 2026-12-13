// function: FUN_003f5acc
// address: 0x3f5acc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_003f5acc(undefined8 param_1,undefined8 param_2,byte *param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  size_t __n;
  byte *pbVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  char *unaff_x21;
  byte *__dest;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 *puStack_a8;
  undefined8 *puStack_a0;
  undefined8 uStack_98;
  undefined8 **ppuStack_90;
  undefined8 **ppuStack_88;
  undefined1 uStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  undefined8 uStack_60;
  char *pcStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003f58e4 with catch @ 003f5acc
                        */
  auVar8 = FUN_002446c0();
  auVar8._0_8_ = auVar8._0_8_;
  pbVar4 = param_3;
  pbVar3 = (byte *)strlen(auVar8._8_8_);
  if ((byte *)0xfffffffffffffff7 < pbVar3) {
    FUN_001f3b50(auVar8._0_8_);
    goto LAB_003f5bfc;
  }
  if (&DAT_00000016 < pbVar3) {
    uVar1 = 0x19;
    if (((ulong)pbVar3 | 7) != 0x17) {
      uVar1 = ((ulong)pbVar3 | 7) + 1;
    }
    __dest = (byte *)FUN_00860984(uVar1);
    auVar8._0_8_[1] = (ulong)pbVar3;
    auVar8._0_8_[2] = (ulong)__dest;
    *auVar8._0_8_ = uVar1 | 1;
LAB_003f5b48:
    pbVar4 = pbVar3;
    memmove(__dest,auVar8._8_8_,(size_t)pbVar3);
  }
  else {
    __dest = (byte *)((long)auVar8._0_8_ + 1);
    *(byte *)auVar8._0_8_ = (byte)((int)pbVar3 << 1);
    if (pbVar3 != (byte *)0x0) goto LAB_003f5b48;
  }
  __dest[(long)pbVar3] = 0;
  unaff_x21 = *(char **)param_3;
  __n = strlen(unaff_x21);
  if (__n < 0xfffffffffffffff8) {
    if (__n < 0x17) {
      pbVar4 = (byte *)((long)auVar8._0_8_ + 0x19);
      *(byte *)(auVar8._0_8_ + 3) = (byte)((int)__n << 1);
      if (__n == 0) {
        *pbVar4 = 0;
        return (undefined8 *)0x0;
      }
    }
    else {
      uVar1 = 0x19;
      if ((__n | 7) != 0x17) {
        uVar1 = (__n | 7) + 1;
      }
      pbVar4 = (byte *)FUN_00860984(uVar1);
      auVar8._0_8_[4] = __n;
      auVar8._0_8_[5] = (ulong)pbVar4;
      auVar8._0_8_[3] = uVar1 | 1;
    }
    puVar5 = memmove(pbVar4,unaff_x21,__n);
    pbVar4[__n] = 0;
    return puVar5;
  }
LAB_003f5bfc:
  uVar6 = FUN_001f3b50(auVar8._0_8_ + 3);
  if ((*auVar8._0_8_ & 1) != 0) {
    free((void *)auVar8._0_8_[2]);
  }
  auVar9 = FUN_0085cbfc(uVar6);
  uStack_98 = auVar9._0_8_;
  pcStack_68 = FUN_003f5c28;
  lVar2 = tpidr_el0;
  lStack_78 = *(long *)(lVar2 + 0x28);
  ppuStack_90 = &puStack_a8;
  ppuStack_88 = &puStack_a0;
  uStack_80 = 0;
  puStack_a8 = param_4;
  puStack_a0 = param_4;
  puStack_70 = (undefined1 *)((long)register0x00000008 + -0x40);
  pcStack_58 = unaff_x21;
  uStack_50 = uVar6;
  if (auVar9._8_8_ != pbVar4) {
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x40);
    do {
      puVar5 = puStack_a0;
      uStack_60 = auVar8._8_8_;
      uStack_48 = auVar8._0_8_;
      pbVar3 = auVar9._8_8_;
      uStack_98 = auVar9._0_8_;
      if ((*pbVar3 & 1) == 0) {
        uVar7 = *(undefined8 *)(pbVar3 + 8);
        uVar6 = *(undefined8 *)pbVar3;
        puStack_a0[2] = *(undefined8 *)(pbVar3 + 0x10);
        puStack_a0[1] = uVar7;
        *puStack_a0 = uVar6;
      }
      else {
        FUN_0024a7cc(puStack_a0,*(undefined8 *)(pbVar3 + 0x10),*(undefined8 *)(pbVar3 + 8));
        auVar8._8_8_ = uStack_60;
        auVar8._0_8_ = uStack_48;
      }
      uStack_60 = auVar8._8_8_;
      uStack_48 = auVar8._0_8_;
      if ((pbVar3[0x18] & 1) == 0) {
        uVar7 = *(undefined8 *)(pbVar3 + 0x20);
        uVar6 = *(undefined8 *)(pbVar3 + 0x18);
        puVar5[5] = *(undefined8 *)(pbVar3 + 0x28);
        puVar5[4] = uVar7;
        puVar5[3] = uVar6;
      }
      else {
        FUN_0024a7cc(puVar5 + 3,*(undefined8 *)(pbVar3 + 0x28),*(undefined8 *)(pbVar3 + 0x20));
        auVar8._8_8_ = uStack_60;
        auVar8._0_8_ = uStack_48;
      }
      auVar9._8_8_ = pbVar3 + 0x30;
      auVar9._0_8_ = uStack_98;
      puStack_a0 = puStack_a0 + 6;
    } while (pbVar3 + 0x30 != pbVar4);
  }
  uStack_60 = auVar8._8_8_;
  uStack_48 = auVar8._0_8_;
  if (*(long *)(lVar2 + 0x28) != lStack_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puStack_a0;
}

