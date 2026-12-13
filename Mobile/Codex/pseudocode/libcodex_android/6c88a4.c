// function: FUN_006c88a4
// address: 0x6c88a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_006c88a4(undefined8 param_1,int param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_2 == param_3) {
    return true;
  }
  piVar3 = (int *)FUN_006c86f4();
  piVar4 = (int *)FUN_006c86f4(param_1,param_3);
  bVar2 = false;
  if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    if (*piVar3 != *piVar4) {
      if ((piVar3[2] == 0x16) && (piVar4[2] == 0x16)) {
        uVar1 = (uint)piVar3[3] >> 0x10 & 0xff;
        if (uVar1 == ((uint)piVar4[3] >> 0x10 & 0xff)) {
          if (uVar1 == 1) {
            return true;
          }
          return ((uint)piVar3[3] >> 8 & 0xff) == ((uint)piVar4[3] >> 8 & 0xff);
        }
      }
      return false;
    }
    bVar2 = true;
  }
  return bVar2;
}

