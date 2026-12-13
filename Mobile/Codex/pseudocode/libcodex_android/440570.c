// function: FUN_00440570
// address: 0x440570
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00440570(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = *param_2;
  uVar2 = *param_1;
  if ((param_1[1] != param_2[1]) || (uVar2 != uVar1)) {
    bVar3 = param_1[1] < param_2[1];
    if (uVar2 != uVar1) {
      bVar3 = uVar2 < uVar1;
    }
    if (!bVar3) {
      return false;
    }
  }
  uVar1 = param_2[2];
  uVar2 = param_1[2];
  if ((param_1[3] == param_2[3]) && (uVar2 == uVar1)) {
    return true;
  }
  bVar3 = param_2[3] < param_1[3];
  if (uVar2 != uVar1) {
    bVar3 = uVar1 < uVar2;
  }
  return bVar3;
}

