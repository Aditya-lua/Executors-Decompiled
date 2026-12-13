// function: FUN_0083f774
// address: 0x83f774
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0083f774(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  uint uVar2;
  ulong *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  ulong uStack_90;
  undefined8 uStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  byte local_58 [16];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  undefined1 auStack_28 [8];
  
  puVar5 = (undefined8 *)param_1[1];
  if (puVar5 != (undefined8 *)0x0) {
    uVar4 = *param_2;
    puVar5[1] = param_2[1];
    *puVar5 = uVar4;
    return 0;
  }
  local_60 = param_2;
  FUN_0029a058(local_58,&DAT_00154818);
                    /* try { // try from 0083f7d0 to 0083f7d7 has its CatchHandler @ 0083f858 */
  puVar3 = (ulong *)FUN_0081c7bc(local_58,*param_1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  cVar1 = param_1[2] != 0;
  if (param_1[3] != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x01') goto LAB_0083f838;
                    /* try { // try from 0083f820 to 0083f843 has its CatchHandler @ 0083f844 */
    FUN_0083e29c(&local_40,param_1[2],local_60);
  }
  FUN_0083e240(&local_40,local_60);
LAB_0083f838:
  uVar4 = FUN_0083e304(&local_40);
                    /* catch() { ... } // from try @ 0083f820 with catch @ 0083f844 */
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  auVar6 = FUN_0085cbfc(uVar4);
  pcStack_78 = FUN_0083f874;
  uVar2 = *auVar6._8_8_;
  puStack_80 = auStack_28 + 8;
  puStack_70 = param_1;
  uStack_68 = uVar4;
  uStack_88 = FUN_0081d71c();
  uStack_90 = (ulong)uVar2;
  uVar2 = FUN_0083f774(auVar6._0_8_,&uStack_90);
  return uVar2 & 1;
}

