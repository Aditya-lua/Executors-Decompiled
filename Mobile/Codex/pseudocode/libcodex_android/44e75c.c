// function: FUN_0044e75c
// address: 0x44e75c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044e75c(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *__dest;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  void *__src;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined1 auVar14 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  long lStack_80;
  
  puVar11 = (undefined8 *)*param_1;
  puVar6 = (undefined8 *)puVar11[1];
  if (puVar6 < (undefined8 *)puVar11[2]) {
    puVar13 = puVar6 + 1;
    *puVar6 = *param_2;
  }
  else {
    __src = (void *)*puVar11;
    lVar9 = (long)puVar6 - (long)__src >> 3;
    uVar4 = lVar9 + 1;
    if (uVar4 >> 0x3d != 0) {
      FUN_0045d87c(puVar11);
LAB_0044e858:
      auVar14 = FUN_00266a44();
      lVar3 = auVar14._0_8_;
      pcStack_88 = FUN_0044e85c;
      lVar2 = tpidr_el0;
      lStack_98 = *(long *)(lVar2 + 0x28);
      uStack_b8 = *(undefined8 *)(lVar3 + 0x9c);
      uStack_c0 = *(undefined8 *)(lVar3 + 0x94);
      uVar12 = *(undefined8 *)(lVar3 + 0xa8);
      uStack_a8 = 0;
      uStack_a0 = 0;
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
      lStack_80 = lVar9;
      uVar4 = FUN_0044d68c(lVar3,uStack_c0,uStack_b8,uVar12,auVar14._8_8_,&uStack_a8);
      FUN_00443ca4(lVar3);
      uVar7 = 4;
      if ((uVar4 & 0xff00000000) != 0) {
        uVar7 = (undefined4)uVar4;
      }
      uVar5 = FUN_0043849c(4,*(undefined8 *)(lVar3 + 0xe8),0x38);
      FUN_00438524(uVar5,&uStack_c0,uVar7,uStack_a8,uStack_a0,uVar12);
      uStack_c8 = uVar5;
      FUN_0044e4f0(auVar14._8_8_,&uStack_c8);
      if (*(char *)(lVar3 + 0x68) != '\0') {
        uVar12 = FUN_0043849c(*(undefined8 *)(lVar3 + 0xe8),8);
        FUN_0043bde4(uVar12,1);
        uStack_d0 = uStack_c8;
        puVar6 = (undefined8 *)FUN_0044c438(lVar3 + 0x4b0,&uStack_d0);
        *puVar6 = uVar12;
      }
      if (*(long *)(lVar2 + 0x28) != lStack_98) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    uVar8 = (long)puVar11[2] - (long)__src;
    uVar10 = (long)uVar8 >> 2;
    if (uVar10 <= uVar4) {
      uVar10 = uVar4;
    }
    if (0x7ffffffffffffff7 < uVar8) {
      uVar10 = 0x1fffffffffffffff;
    }
    if (uVar10 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar10 >> 0x3d != 0) goto LAB_0044e858;
      __dest = (void *)FUN_00860984(uVar10 << 3);
    }
    puVar1 = (undefined8 *)((long)__dest + lVar9 * 8);
    puVar13 = puVar1 + 1;
    *puVar1 = *param_2;
    memcpy(__dest,__src,(long)puVar6 - (long)__src);
    *puVar11 = __dest;
    puVar11[1] = puVar13;
    puVar11[2] = (void *)((long)__dest + uVar10 * 8);
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  lVar9 = param_1[2];
  puVar11[1] = puVar13;
  param_1[2] = lVar9 + 1;
  return;
}

