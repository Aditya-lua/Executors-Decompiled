// function: FUN_0083e160
// address: 0x83e160
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0083e160(byte *param_1,char *param_2,undefined8 *param_3)

{
  uint uVar1;
  ulong uVar2;
  byte *__s;
  long lVar3;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  char acStack_140 [256];
  
  uStack_178 = param_3[1];
  local_180 = *param_3;
  uStack_168 = param_3[3];
  uStack_170 = param_3[2];
  local_160 = local_180;
  uStack_158 = uStack_178;
  uStack_150 = uStack_170;
  uStack_148 = uStack_168;
  uVar1 = vsnprintf(acStack_140,0x100,param_2,&local_180);
  lVar3 = (long)(int)uVar1;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (uVar1 < 0x100) {
                    /* try { // try from 0083e1bc to 0083e1cb has its CatchHandler @ 0083e224 */
    uVar2 = FUN_002446d0(param_1,acStack_140,lVar3);
  }
  else {
                    /* try { // try from 0083e1d0 to 0083e1db has its CatchHandler @ 0083e220 */
    FUN_0083e374(param_1,lVar3);
    uStack_198 = param_3[1];
    local_1a0 = *param_3;
    uStack_188 = param_3[3];
    uStack_190 = param_3[2];
    __s = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      __s = param_1 + 1;
    }
    uVar1 = vsnprintf((char *)__s,lVar3 + 1,param_2,&local_1a0);
    uVar2 = (ulong)uVar1;
  }
  return uVar2;
}

