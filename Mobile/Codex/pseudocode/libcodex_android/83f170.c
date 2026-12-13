// function: FUN_0083f170
// address: 0x83f170
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083f170(undefined8 *param_1,undefined8 *param_2,ulong *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  byte *pbVar5;
  ulong uVar6;
  uint *puVar7;
  undefined1 *extraout_x8;
  undefined1 uVar8;
  ulong *puVar9;
  byte *__file;
  uint uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_d0;
  ulong uStack_c8;
  char *pcStack_c0;
  ulong *puStack_b8;
  byte *pbStack_b0;
  undefined8 uStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  byte local_58 [16];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  undefined1 auStack_28 [8];
  
  puVar9 = (ulong *)param_2[1];
  if (puVar9 != (ulong *)0x0) {
    uVar11 = param_3[1];
    uVar6 = *param_3;
    param_1[1] = 0;
    param_1[2] = 0;
    puVar9[1] = uVar11;
    *puVar9 = uVar6;
    *param_1 = 0;
    return;
  }
  FUN_0029a058(local_58,&DAT_00154818);
                    /* try { // try from 0083f1d0 to 0083f1d7 has its CatchHandler @ 0083f258 */
  puVar9 = (ulong *)FUN_0081c7bc(local_58,*param_2);
  local_30 = (void *)puVar9[2];
  uStack_38 = puVar9[1];
  local_40 = *puVar9;
  puVar9[1] = 0;
  puVar9[2] = 0;
  *puVar9 = 0;
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  puVar9 = (ulong *)param_2[3];
  cVar2 = param_2[2] != 0;
  if (puVar9 != (ulong *)0x0) {
    cVar2 = cVar2 + '\x01';
  }
  if (cVar2 != '\0') {
    if (cVar2 != '\x01') goto LAB_0083f238;
                    /* try { // try from 0083f220 to 0083f243 has its CatchHandler @ 0083f244 */
    puVar9 = param_3;
    FUN_0083e29c(&local_40);
  }
  FUN_0083e240(&local_40,param_3);
LAB_0083f238:
  uVar4 = FUN_0083e304(&local_40);
                    /* catch() { ... } // from try @ 0083f220 with catch @ 0083f244 */
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  auVar12 = FUN_0085cbfc(uVar4);
  pbVar5 = auVar12._0_8_;
  pcStack_98 = FUN_0083f274;
  uStack_d0 = (ulong)uStack_d0._4_4_ << 0x20;
  puStack_a0 = auStack_28 + 8;
  uVar6 = FUN_0081d804();
  __file = *(byte **)(pbVar5 + 0x10);
  if ((*pbVar5 & 1) == 0) {
    __file = pbVar5 + 1;
  }
  uStack_c8 = uVar6;
  iVar3 = stat((char *)__file,auVar12._8_8_);
  uVar10 = 0;
  if (iVar3 == -1) {
    puVar7 = (uint *)__errno();
    uVar10 = *puVar7;
    uStack_c8 = FUN_0081d71c();
    uStack_d0 = (ulong)uVar10;
  }
  if (puVar9 != (ulong *)0x0) {
    puVar9[1] = uStack_c8;
    *puVar9 = uStack_d0;
  }
  if (uVar10 == 0) {
    uVar10 = (uint)(auVar12._8_8_)->st_nlink;
    uVar1 = (uVar10 & 0xf000) - 0x1000;
    if (uVar1 >> 0xe < 3) {
      uVar8 = (&DAT_00195730)[uVar1 >> 0xc];
    }
    else {
      uVar8 = 8;
    }
    uVar10 = uVar10 & 0xfff;
    *extraout_x8 = uVar8;
  }
  else {
    if ((uVar10 == 0x14) || (uVar10 == 2)) {
      *extraout_x8 = 0xff;
      *(undefined4 *)(extraout_x8 + 4) = 0xffff;
      return;
    }
    uStack_a8 = 0;
    pcStack_c0 = "posix_stat";
    if (puVar9 != (ulong *)0x0) {
      *(undefined4 *)puVar9 = 0;
      puVar9[1] = uVar6;
    }
    puStack_b8 = puVar9;
    pbStack_b0 = pbVar5;
    FUN_0083dd60(&pcStack_c0,&uStack_d0,"failed to determine attributes for the specified path");
    *extraout_x8 = 0;
    uVar10 = 0xffff;
  }
  *(uint *)(extraout_x8 + 4) = uVar10;
  return;
}

