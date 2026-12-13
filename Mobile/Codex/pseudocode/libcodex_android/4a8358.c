// function: FUN_004a8358
// address: 0x4a8358
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004a8358(long param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *param_2 - *(float *)(param_1 + 0x128);
  uVar2 = *(uint *)(*(long *)(param_1 + 0x110) + (long)*(int *)(param_1 + 0x108) * 4 + -4);
  fVar4 = param_2[1] - *(float *)(param_1 + 300);
  uVar1 = uVar2 ^ (uint)fVar3 ^ 0xffffffff;
  uVar1 = *(uint *)(&DAT_00171908 +
                   (ulong)((*(uint *)(&DAT_00171908 + (ulong)(uVar1 & 0xff) * 4) ^ uVar1 >> 8) &
                          0xff) * 4) ^
          ~uVar2 >> 0x10 ^ *(uint *)(&DAT_00171908 + (ulong)(uVar1 & 0xff) * 4) >> 8;
  uVar1 = *(uint *)(&DAT_00171908 + (ulong)((uVar1 ^ (uint)fVar3 >> 0x10) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_00171908 + (ulong)(uVar1 & 0xff ^ (uint)fVar3 >> 0x18) * 4) ^ uVar1 >> 8;
  uVar2 = uVar1 ^ (uint)fVar4;
  uVar1 = *(uint *)(&DAT_00171908 +
                   (ulong)((*(uint *)(&DAT_00171908 + (ulong)(uVar2 & 0xff) * 4) ^ uVar2 >> 8) &
                          0xff) * 4) ^
          uVar1 >> 0x10 ^ *(uint *)(&DAT_00171908 + (ulong)(uVar2 & 0xff) * 4) >> 8;
  uVar1 = *(uint *)(&DAT_00171908 + (ulong)((uVar1 ^ (uint)fVar4 >> 0x10) & 0xff) * 4) ^ uVar1 >> 8;
  return *(uint *)(&DAT_00171908 + (ulong)(uVar1 & 0xff ^ (uint)fVar4 >> 0x18) * 4) ^
         uVar1 >> 8 ^ 0xffffffff;
}

