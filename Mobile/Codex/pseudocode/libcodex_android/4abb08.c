// function: FUN_004abb08
// address: 0x4abb08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004abb08(long param_1,undefined8 *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  
  if ((param_3 == 0) || ((param_3 & (int)(*(uint *)(param_1 + 0xef) << 0x10) >> 0x18) != 0)) {
    *(uint *)(param_1 + 0xef) = *(uint *)(param_1 + 0xef) & 0xfffff1ff;
    *(undefined8 *)(param_1 + 0xf4) = 0x7f7fffff7f7fffff;
    uVar3 = NEON_scvtf(CONCAT44((int)(float)((ulong)*param_2 >> 0x20),(int)(float)*param_2),4);
    fVar1 = (float)uVar3 - (float)*(undefined8 *)(param_1 + 0x28);
    fVar2 = (float)((ulong)uVar3 >> 0x20) - (float)((ulong)*(undefined8 *)(param_1 + 0x28) >> 0x20);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    if ((fVar1 != 0.0) || (fVar2 != 0.0)) {
      if (((*(byte *)(param_1 + 0x15) & 1) == 0) && (*(float *)(DAT_008833b0 + 0x2754) <= 0.0)) {
        *(undefined4 *)(DAT_008833b0 + 0x2754) = *(undefined4 *)(DAT_008833b0 + 0x44);
      }
      uVar3 = *(undefined8 *)(param_1 + 0x128);
      *(ulong *)(param_1 + 0x118) =
           CONCAT44(fVar2 + (float)((ulong)*(undefined8 *)(param_1 + 0x118) >> 0x20),
                    fVar1 + (float)*(undefined8 *)(param_1 + 0x118));
      *(ulong *)(param_1 + 0x138) =
           CONCAT44(fVar2 + (float)((ulong)*(undefined8 *)(param_1 + 0x138) >> 0x20),
                    fVar1 + (float)*(undefined8 *)(param_1 + 0x138));
      *(ulong *)(param_1 + 0x130) =
           CONCAT44(fVar2 + (float)((ulong)*(undefined8 *)(param_1 + 0x130) >> 0x20),
                    fVar1 + (float)*(undefined8 *)(param_1 + 0x130));
      *(undefined8 *)(param_1 + 0x128) =
           CONCAT44(fVar2 + (float)((ulong)uVar3 >> 0x20),fVar1 + (float)uVar3);
      return;
    }
  }
  return;
}

