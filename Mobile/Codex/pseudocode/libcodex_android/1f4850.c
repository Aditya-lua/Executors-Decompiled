// function: FUN_001f4850
// address: 0x1f4850
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_001f4850(byte *param_1)

{
  uint uVar1;
  uint in_w7;
  long in_stack_00000020;
  
  uVar1 = (in_w7 ^ in_w7 >> 0xf) * -0x7a143589;
                    /* WARNING: Could not recover jumptable at 0x00238ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(in_stack_00000020 +
              (long)(int)((in_w7 >> 3) % 3 +
                         (((uint)*(undefined8 *)
                                  (in_stack_00000020 +
                                  (long)(int)(((uint)*param_1 ^ (uVar1 ^ uVar1 >> 0xd) & 0xff) %
                                              0x38 + 0xa9) * 8) ^ in_w7) % 0x38) * 3) * 8))();
  return;
}

