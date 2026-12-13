// function: FUN_0083ed60
// address: 0x83ed60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0083ed60(ulong *param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  char *__s;
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auStack_240 [8];
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined1 *local_200;
  undefined1 **ppuStack_1f8;
  undefined1 *puStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1d8;
  ulong uStack_1d0;
  char *local_1c8;
  undefined1 *local_1a0;
  undefined1 **ppuStack_198;
  undefined1 *puStack_190;
  undefined8 uStack_188;
  undefined1 *local_180;
  undefined1 **ppuStack_178;
  undefined1 *puStack_170;
  undefined8 uStack_168;
  undefined1 *local_160;
  undefined1 **ppuStack_158;
  undefined1 *puStack_150;
  undefined8 uStack_148;
  char acStack_140 [256];
  
  param_1[2] = 0;
  puStack_1f0 = auStack_240;
  ppuStack_1f8 = &local_200;
  *param_1 = 0;
  param_1[1] = 0;
  uStack_1e8 = 0xffffff80ffffffc8;
  uStack_168 = 0xffffff80ffffffc8;
  uStack_148 = 0xffffff80ffffffc8;
  local_238 = param_3;
  uStack_230 = param_4;
  local_228 = param_5;
  uStack_220 = param_6;
  local_218 = param_7;
  uStack_210 = param_8;
  local_208 = param_9;
  local_200 = (undefined1 *)register0x00000008;
  local_180 = (undefined1 *)register0x00000008;
  ppuStack_178 = ppuStack_1f8;
  puStack_170 = puStack_1f0;
  local_160 = (undefined1 *)register0x00000008;
  ppuStack_158 = ppuStack_1f8;
  puStack_150 = puStack_1f0;
  uVar1 = vsnprintf(acStack_140,0x100,param_2,&local_180);
  lVar3 = (long)(int)uVar1;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c8 = (char *)0x0;
  if (uVar1 < 0x100) {
                    /* try { // try from 0083ee08 to 0083ee17 has its CatchHandler @ 0083ee84 */
    uVar2 = FUN_002446d0(&local_1d8,acStack_140,lVar3);
  }
  else {
                    /* try { // try from 0083ee1c to 0083ee2b has its CatchHandler @ 0083ee80 */
    FUN_0083e374(&local_1d8,lVar3);
    __s = local_1c8;
    if ((local_1d8 & 1) == 0) {
      __s = (char *)((long)&local_1d8 + 1);
    }
    ppuStack_198 = ppuStack_1f8;
    local_1a0 = local_200;
    uStack_188 = uStack_1e8;
    puStack_190 = puStack_1f0;
    uVar1 = vsnprintf(__s,lVar3 + 1,param_2,&local_1a0);
    uVar2 = (ulong)uVar1;
  }
  param_1[1] = uStack_1d0;
  *param_1 = local_1d8;
  param_1[2] = (ulong)local_1c8;
  return uVar2;
}

