// function: FUN_002ee9e4
// address: 0x2ee9e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_002ee9e4(void)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  code *__src;
  code *pcVar6;
  uint in_w3;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 auVar9 [16];
  undefined8 uStack_90;
  ulong uStack_88;
  undefined1 *puStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  
  uVar3 = FUN_0085b1e0(0x18);
                    /* try { // try from 002ee9fc to 002eea03 has its CatchHandler @ 002eea1c */
  FUN_0083d518(uVar3,2);
  pcVar6 = thunk_FUN_00841614;
  uVar4 = FUN_0085b3c8(uVar3,&PTR_PTR_00872ff8);
                    /* catch() { ... } // from try @ 002ee9fc with catch @ 002eea1c */
  FUN_0085b2cc(uVar3);
  auVar9 = FUN_0085cbfc(uVar4);
  __src = auVar9._8_8_;
  pcStack_68 = FUN_002eea30;
  lVar2 = tpidr_el0;
  uVar7 = (long)pcVar6 - (long)__src;
  lStack_78 = *(long *)(lVar2 + 0x28);
  if (uVar7 < 0xfffffffffffffff8) {
    if (uVar7 < 0x17) {
      puVar8 = (undefined1 *)((ulong)&uStack_90 | 1);
      uStack_90 = CONCAT71(uStack_90._1_7_,(char)((int)uVar7 << 1));
      puStack_70 = (undefined1 *)((long)register0x00000008 + -0x20);
    }
    else {
      uVar1 = 0x19;
      if ((uVar7 | 7) != 0x17) {
        uVar1 = (uVar7 | 7) + 1;
      }
      puStack_70 = (undefined1 *)((long)register0x00000008 + -0x20);
      puVar8 = (undefined1 *)FUN_00860984(uVar1);
      uStack_90 = uVar1 | 1;
      uStack_88 = uVar7;
      puStack_80 = puVar8;
    }
    if (__src != pcVar6) {
      memcpy(puVar8,__src,uVar7);
      puVar8 = puVar8 + uVar7;
    }
    *puVar8 = 0;
    plVar5 = *(long **)(auVar9._0_8_ + 8);
    if ((uStack_90 & 1) == 0) {
      uVar7 = uStack_90 >> 1 & 0x7f;
      puVar8 = (undefined1 *)((long)&uStack_90 + 1);
    }
    else {
      uVar7 = uStack_88;
      puVar8 = puStack_80;
    }
    (**(code **)(*plVar5 + 0x30))(plVar5,puVar8,puVar8 + uVar7);
    puVar8 = (undefined1 *)((ulong)&uStack_90 | 1);
    if ((uStack_90 & 1) != 0) {
      puVar8 = puStack_80;
    }
    uVar7 = FUN_0083d660(puVar8,in_w3 & 1);
    if ((uStack_90 & 1) != 0) {
      uVar7 = uVar7 & 0xffffffff;
      free(puStack_80);
    }
    if (*(long *)(lVar2 + 0x28) == lStack_78) {
      return uVar7;
    }
  }
  else {
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x20);
    if (*(long *)(lVar2 + 0x28) == lStack_78) {
      puStack_70 = (undefined1 *)((long)register0x00000008 + -0x20);
      uVar3 = FUN_001f3b50(&uStack_90);
      if ((uStack_90 & 1) != 0) {
        free(puStack_80);
      }
      if (*(long *)(lVar2 + 0x28) == lStack_78) {
        FUN_0085cbfc(uVar3);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

