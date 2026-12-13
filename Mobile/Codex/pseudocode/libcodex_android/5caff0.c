// function: FUN_005caff0
// address: 0x5caff0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_005caff0(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint *puVar6;
  
  if (param_1 == param_2) {
    return false;
  }
  do {
    puVar6 = param_1 + 2;
    bVar2 = param_4 <= *param_1;
    bVar3 = *param_1 < param_3;
    bVar4 = param_1[1] < param_4;
    bVar5 = param_3 <= param_1[1];
    bVar1 = (!bVar5 && bVar2 || !bVar4 && bVar3) || (!bVar3 && !bVar2 || bVar5 && bVar4);
    if ((!bVar5 && bVar2 || !bVar4 && bVar3) || (!bVar3 && !bVar2 || bVar5 && bVar4)) {
      return bVar1;
    }
    param_1 = puVar6;
  } while (puVar6 != param_2);
  return bVar1;
}

