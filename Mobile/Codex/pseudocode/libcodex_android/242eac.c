// function: FUN_00242eac
// address: 0x242eac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_00242eac(ulong *param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  long lVar2;
  size_t __n;
  long *plVar3;
  ulong *puVar4;
  undefined1 *__dest;
  undefined1 auStack_e0 [8];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 *puStack_b0;
  undefined1 **ppuStack_a8;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  undefined1 *puStack_88;
  undefined1 **ppuStack_80;
  undefined1 *puStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  
  if ((char)param_1[3] == '\x01') {
    FUN_0024480c(param_1);
    return param_1;
  }
  __n = strlen(param_2);
  if (0xfffffffffffffff7 < __n) {
    plVar3 = (long *)FUN_001f3b50(param_1);
    pcStack_58 = FUN_00242f8c;
    puStack_a0 = auStack_e0;
    lVar2 = tpidr_el0;
    lStack_68 = *(long *)(lVar2 + 0x28);
    ppuStack_a8 = &puStack_b0;
    uStack_70 = 0xffffff80ffffffd8;
    uStack_98 = 0xffffff80ffffffd8;
    uStack_d8 = param_4;
    uStack_d0 = param_5;
    uStack_c8 = param_6;
    uStack_c0 = param_7;
    uStack_b8 = param_8;
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x40);
    puStack_88 = (undefined1 *)((long)register0x00000008 + -0x40);
    ppuStack_80 = ppuStack_a8;
    puStack_78 = puStack_a0;
    puStack_60 = (undefined1 *)((long)register0x00000008 + -0x40);
    puVar4 = (ulong *)(**(code **)(*plVar3 + 400))();
    if (*(long *)(lVar2 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return puVar4;
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00242f60;
  }
  else {
    uVar1 = 0x19;
    if ((__n | 7) != 0x17) {
      uVar1 = (__n | 7) + 1;
    }
    __dest = (undefined1 *)FUN_00860984(uVar1);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 | 1;
  }
  memmove(__dest,param_2,__n);
LAB_00242f60:
  __dest[__n] = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  return param_1;
}

