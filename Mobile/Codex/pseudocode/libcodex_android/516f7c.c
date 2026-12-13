// function: FUN_00516f7c
// address: 0x516f7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00516f7c(ulong param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  
  if (DAT_00884458 == 0) {
    DAT_00884458 = ctr_el0;
    uVar2 = (uint)DAT_00884458;
  }
  else {
    uVar2 = (uint)DAT_00884458;
  }
  uVar3 = (uint)DAT_00884458;
  if ((uVar2 >> 0x1c & 1) == 0) {
    uVar4 = (ulong)(uint)(4 << (ulong)(uVar3 >> 0x10 & 0xf));
    for (uVar1 = -uVar4 & param_1; uVar1 < param_2; uVar1 = uVar1 + uVar4) {
      DC_CVAU(uVar1);
    }
  }
  DataSynchronizationBarrier(2,3,0);
  if ((uVar3 >> 0x1d & 1) == 0) {
    uVar1 = (ulong)(uint)(4 << (ulong)(uVar3 & 0xf));
    for (param_1 = -uVar1 & param_1; param_1 < param_2; param_1 = param_1 + uVar1) {
      IC_IVAU(param_1);
    }
    DataSynchronizationBarrier(2,3,0);
  }
  InstructionSynchronizationBarrier();
  return;
}

