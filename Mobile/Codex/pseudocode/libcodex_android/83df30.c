// function: FUN_0083df30
// address: 0x83df30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_0083df30(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  char cVar1;
  uint uVar2;
  ulong *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *extraout_x8;
  byte *__s;
  long lVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  char acStack_230 [256];
  undefined1 *puStack_130;
  code *pcStack_128;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  undefined1 auStack_28 [8];
  
  puVar5 = (undefined8 *)param_1[1];
  if (puVar5 != (undefined8 *)0x0) {
    uVar4 = *param_2;
    puVar5[1] = param_2[1];
    *puVar5 = uVar4;
    return param_1;
  }
  FUN_0029a058(local_98,&DAT_00154818);
                    /* try { // try from 0083df8c to 0083df93 has its CatchHandler @ 0083e144 */
  puVar3 = (ulong *)FUN_0081c7bc(local_98,*param_1);
  local_70 = (void *)puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 0083dfac to 0083dfbb has its CatchHandler @ 0083e124 */
  puVar3 = (ulong *)FUN_0081c7bc(&local_80,&DAT_001581b9);
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  uStack_c8 = param_4[1];
  local_d0 = *param_4;
  uStack_b8 = param_4[3];
  uStack_c0 = param_4[2];
                    /* try { // try from 0083dfdc to 0083dfeb has its CatchHandler @ 0083e104 */
  FUN_0083e160(local_b0,param_3,&local_d0);
                    /* try { // try from 0083dfec to 0083dff7 has its CatchHandler @ 0083e0c8 */
  puVar3 = (ulong *)FUN_008182c0(&local_60,local_b0);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  if ((local_b0[0] & 1) != 0) goto LAB_0083e068;
  while( true ) {
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_98[0] & 1) != 0) {
      free(local_88);
    }
    cVar1 = param_1[2] != 0;
    if (param_1[3] != 0) {
      cVar1 = cVar1 + '\x01';
    }
    if (cVar1 == '\0') break;
    if (cVar1 != '\x01') goto LAB_0083e0a8;
                    /* try { // try from 0083e05c to 0083e0b3 has its CatchHandler @ 0083e0b4 */
    FUN_0083e29c(&local_40,param_1[2],param_2);
LAB_0083e068:
    free(local_a0);
  }
  FUN_0083e240(&local_40,param_2);
LAB_0083e0a8:
  uVar4 = FUN_0083e304(&local_40);
                    /* catch() { ... } // from try @ 0083e05c with catch @ 0083e0b4 */
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  auVar7 = FUN_0085cbfc(uVar4);
  puVar5 = auVar7._8_8_;
  pcStack_128 = FUN_0083e160;
  uStack_268 = puVar5[1];
  uStack_270 = *puVar5;
  uStack_258 = puVar5[3];
  uStack_260 = puVar5[2];
  uStack_250 = uStack_270;
  uStack_248 = uStack_268;
  uStack_240 = uStack_260;
  uStack_238 = uStack_258;
  puStack_130 = auStack_28 + 8;
  uVar2 = vsnprintf(acStack_230,0x100,auVar7._0_8_,&uStack_270);
  lVar6 = (long)(int)uVar2;
  extraout_x8[0] = 0;
  extraout_x8[1] = 0;
  extraout_x8[2] = 0;
  extraout_x8[3] = 0;
  extraout_x8[4] = 0;
  extraout_x8[5] = 0;
  extraout_x8[6] = 0;
  extraout_x8[7] = 0;
  extraout_x8[8] = 0;
  extraout_x8[9] = 0;
  extraout_x8[10] = 0;
  extraout_x8[0xb] = 0;
  extraout_x8[0xc] = 0;
  extraout_x8[0xd] = 0;
  extraout_x8[0xe] = 0;
  extraout_x8[0xf] = 0;
  extraout_x8[0x10] = 0;
  extraout_x8[0x11] = 0;
  extraout_x8[0x12] = 0;
  extraout_x8[0x13] = 0;
  extraout_x8[0x14] = 0;
  extraout_x8[0x15] = 0;
  extraout_x8[0x16] = 0;
  extraout_x8[0x17] = 0;
  if (uVar2 < 0x100) {
    puVar5 = (undefined8 *)FUN_002446d0(extraout_x8,acStack_230,lVar6);
  }
  else {
    FUN_0083e374(extraout_x8,lVar6);
    uStack_288 = puVar5[1];
    uStack_290 = *puVar5;
    uStack_278 = puVar5[3];
    uStack_280 = puVar5[2];
    __s = *(byte **)(extraout_x8 + 0x10);
    if ((*extraout_x8 & 1) == 0) {
      __s = extraout_x8 + 1;
    }
    uVar2 = vsnprintf((char *)__s,lVar6 + 1,auVar7._0_8_,&uStack_290);
    puVar5 = (undefined8 *)(ulong)uVar2;
  }
  return puVar5;
}

