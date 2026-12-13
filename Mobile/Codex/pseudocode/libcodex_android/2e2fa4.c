// function: FUN_002e2fa4
// address: 0x2e2fa4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e2fa4(long param_1)

{
  undefined8 uVar1;
  
  FUN_0083746c();
                    /* try { // try from 002e2fb8 to 002e2fdb has its CatchHandler @ 002e2ffc */
  uVar1 = FUN_008376fc(param_1,&DAT_008848d8);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = FUN_008376fc(param_1,&DAT_00884618);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  return;
}

