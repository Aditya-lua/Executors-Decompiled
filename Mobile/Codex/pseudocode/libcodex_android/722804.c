// function: FUN_00722804
// address: 0x722804
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00722804(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  size_t sVar6;
  undefined1 auVar7 [16];
  undefined8 *puStack_88;
  undefined1 uStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    return;
  }
  if (param_2 >> 0x3b == 0) {
    sVar6 = param_2 * 0x20;
                    /* try { // try from 00722834 to 0072283b has its CatchHandler @ 00722874 */
    pvVar2 = (void *)FUN_00860984(sVar6);
    *param_1 = pvVar2;
    param_1[2] = (void *)((long)pvVar2 + param_2 * 0x20);
    memset(pvVar2,0,sVar6);
    param_1[1] = (void *)((long)pvVar2 + sVar6);
    return;
  }
                    /* try { // try from 0072286c to 00722873 has its CatchHandler @ 00722874 */
  uVar3 = FUN_0072c530(param_1);
                    /* catch() { ... } // from try @ 00722834 with catch @ 00722874
                       catch() { ... } // from try @ 0072286c with catch @ 00722874 */
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    param_1[1] = pvVar2;
    free(pvVar2);
  }
  auVar7 = FUN_0085cbfc(uVar3);
  uVar5 = auVar7._8_8_;
  puVar4 = auVar7._0_8_;
  pcStack_68 = FUN_0072289c;
  lVar1 = tpidr_el0;
  lStack_78 = *(long *)(lVar1 + 0x28);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  uStack_80 = 0;
  puStack_88 = puVar4;
  puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
  if (uVar5 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar5) {
      puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
      if (*(long *)(lVar1 + 0x28) == lStack_78) {
        puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
        uVar3 = FUN_0072d1b4(puVar4);
        FUN_0072d114(&puStack_88);
        if (*(long *)(lVar1 + 0x28) == lStack_78) {
          FUN_0085cbfc(uVar3);
        }
      }
      goto LAB_007229a8;
    }
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
    pvVar2 = (void *)FUN_00860984(uVar5 * 0x18);
    *puVar4 = pvVar2;
    sVar6 = ((uVar5 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    puVar4[2] = (void *)((long)pvVar2 + uVar5 * 0x18);
    memset(pvVar2,0,sVar6);
    puVar4[1] = (long)pvVar2 + sVar6;
  }
  if (*(long *)(lVar1 + 0x28) == lStack_78) {
    return;
  }
LAB_007229a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

