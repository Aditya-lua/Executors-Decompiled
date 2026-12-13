// function: FUN_004162e4
// address: 0x4162e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004162e4(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  char *__s1;
  long lVar3;
  long extraout_x8;
  undefined1 auVar4 [16];
  ulong uStack_f0;
  char *pcStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 *puStack_c0;
  undefined1 **ppuStack_b8;
  ulong *puStack_b0;
  undefined8 uStack_a8;
  undefined1 *puStack_98;
  undefined1 **ppuStack_90;
  ulong *puStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  
  param_2 = param_2 & 0xffffffff;
  if ((((*(ulong *)(param_1 + 0x70) < *(ulong *)(param_1 + 0x38)) &&
       (lVar3 = **(long **)(*(ulong *)(param_1 + 0x38) + 8), lVar3 != 0)) &&
      (*(char *)(lVar3 + 3) != '\0')) && (lVar3 = *(long *)(lVar3 + 0x28), lVar3 != 0))
  goto LAB_0041633c;
  do {
    param_1 = FUN_00416384(param_1,"invalid argument #%d (%s)",param_2,param_3);
    lVar3 = extraout_x8;
LAB_0041633c:
    __s1 = (char *)(lVar3 + 0x18);
    iVar1 = strcmp(__s1,"__namecall");
    if (iVar1 != 0) goto LAB_0041636c;
  } while (*(long *)(param_1 + 0x30) == 0);
  __s1 = (char *)(*(long *)(param_1 + 0x30) + 0x18);
LAB_0041636c:
  auVar4 = FUN_00416384(param_1,"invalid argument #%d to \'%s\' (%s)");
  uVar2 = auVar4._0_8_;
  pcStack_68 = FUN_00416384;
  puStack_88 = &uStack_f0;
  lVar3 = tpidr_el0;
  lStack_78 = *(long *)(lVar3 + 0x28);
  uStack_80 = 0xffffff80ffffffd0;
  ppuStack_90 = &puStack_c0;
  uStack_f0 = param_2;
  pcStack_e8 = __s1;
  uStack_e0 = param_3;
  uStack_d8 = param_6;
  uStack_d0 = param_7;
  uStack_c8 = param_8;
  puStack_98 = (undefined1 *)((long)register0x00000008 + -0x30);
  puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
  FUN_00416548(uVar2,1);
  ppuStack_b8 = ppuStack_90;
  puStack_c0 = puStack_98;
  uStack_a8 = uStack_80;
  puStack_b0 = puStack_88;
  FUN_00414030(uVar2,auVar4._8_8_,&puStack_c0);
  FUN_00415cf4(uVar2,2);
  if (*(long *)(lVar3 + 0x28) == lStack_78) {
    FUN_004122f0(uVar2);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

