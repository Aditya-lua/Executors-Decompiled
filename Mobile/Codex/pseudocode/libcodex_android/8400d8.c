// function: FUN_008400d8
// address: 0x8400d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_008400d8(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  ulong *puVar3;
  undefined8 uVar4;
  uint *puVar5;
  undefined8 *puVar6;
  byte *__filename;
  undefined1 auVar7 [16];
  ulong uStack_b0;
  undefined8 uStack_a8;
  char *pcStack_a0;
  undefined4 *puStack_98;
  byte *pbStack_90;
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
  
  puVar6 = (undefined8 *)param_1[1];
  if (puVar6 != (undefined8 *)0x0) {
    uVar4 = *param_2;
    puVar6[1] = param_2[1];
    *puVar6 = uVar4;
    return 0xffffffffffffffff;
  }
  local_60 = param_2;
  FUN_0029a058(local_58,&DAT_00154818);
                    /* try { // try from 00840134 to 0084013b has its CatchHandler @ 008401bc */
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
    if (cVar1 != '\x01') goto LAB_0084019c;
                    /* try { // try from 00840184 to 008401a7 has its CatchHandler @ 008401a8 */
    FUN_0083e29c(&local_40,param_1[2],local_60);
  }
  FUN_0083e240(&local_40,local_60);
LAB_0084019c:
  uVar4 = FUN_0083e304(&local_40);
                    /* catch() { ... } // from try @ 00840184 with catch @ 008401a8 */
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  auVar7 = FUN_0085cbfc(uVar4);
  auVar7._8_8_ = auVar7._8_8_;
  auVar7._0_8_ = auVar7._0_8_;
  pcStack_78 = FUN_008401d8;
  uStack_88 = 0;
  pcStack_a0 = "remove";
  puStack_80 = auStack_28 + 8;
  puStack_70 = param_1;
  uStack_68 = uVar4;
  if (auVar7._8_8_ != (undefined4 *)0x0) {
    *auVar7._8_8_ = 0;
    puStack_98 = auVar7._8_8_;
    pbStack_90 = auVar7._0_8_;
    uVar4 = FUN_0081d804();
    auVar7._8_8_ = puStack_98;
    auVar7._0_8_ = pbStack_90;
    *(undefined8 *)(auVar7._8_8_ + 2) = uVar4;
  }
  puStack_98 = auVar7._8_8_;
  pbStack_90 = auVar7._0_8_;
  __filename = *(byte **)(auVar7._0_8_ + 0x10);
  if ((*auVar7._0_8_ & 1) == 0) {
    __filename = auVar7._0_8_ + 1;
  }
  iVar2 = remove((char *)__filename);
  if (iVar2 == -1) {
    puVar5 = (uint *)__errno();
    uStack_b0 = (ulong)*puVar5;
    if (*puVar5 != 2) {
      uStack_a8 = FUN_0081d71c();
      FUN_0083f774(&pcStack_a0,&uStack_b0);
    }
  }
  return (ulong)(iVar2 != -1);
}

