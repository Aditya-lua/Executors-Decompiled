// function: FUN_004c6d48
// address: 0x4c6d48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c6d48(float param_1,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0xb0) = param_2;
  *(undefined4 *)(param_3 + 0xb8) = 0;
  *(float *)(param_3 + 0xa8) =
       (float)(int)(((param_1 - *(float *)(param_3 + 0x70)) - *(float *)(param_3 + 0x80)) +
                   *(float *)(param_3 + 0x98));
  return;
}

