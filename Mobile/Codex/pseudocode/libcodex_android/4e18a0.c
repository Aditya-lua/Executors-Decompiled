// function: FUN_004e18a0
// address: 0x4e18a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004e18a0(float param_1,float *param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  bVar1 = param_1 + *param_3 < *param_2;
  bVar2 = param_2[2] < param_3[2] - param_1;
  bVar3 = param_2[3] < param_3[3] - param_1;
  uVar7 = 0x110;
  if (param_1 + param_3[1] < param_2[1] || bVar1) {
    uVar7 = 0x100;
  }
  uVar6 = 0x20;
  if (param_1 + param_3[1] < param_2[1] || bVar2) {
    uVar6 = 0;
  }
  uVar4 = 0x40;
  if (bVar3 || bVar1) {
    uVar4 = 0;
  }
  uVar5 = 0x80;
  if (bVar3 || bVar2) {
    uVar5 = 0;
  }
  return uVar7 | uVar6 | uVar4 | uVar5;
}

