// function: FUN_004a29a4
// address: 0x4a29a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


float FUN_004a29a4(undefined4 param_1,char *param_2,char *param_3,ulong param_4)

{
  int iVar1;
  char *pcVar2;
  float fVar3;
  undefined4 uVar4;
  
  pcVar2 = param_3;
  if ((param_4 & 1) == 0) {
LAB_004a2a08:
    uVar4 = *(undefined4 *)(DAT_008833b0 + 0x11d8);
  }
  else {
    if (param_3 == (char *)0x0) {
      param_3 = (char *)0xffffffffffffffff;
    }
    if (param_3 <= param_2) {
      return 0.0;
    }
    pcVar2 = param_2;
    do {
      if (*pcVar2 == '#') {
        if (pcVar2[1] == '#') goto LAB_004a2a08;
      }
      else if (*pcVar2 == '\0') goto LAB_004a2a08;
      pcVar2 = pcVar2 + 1;
    } while (pcVar2 != param_3);
    uVar4 = *(undefined4 *)(DAT_008833b0 + 0x11d8);
    pcVar2 = param_3;
  }
  if (param_2 == pcVar2) {
    return 0.0;
  }
  fVar3 = (float)FUN_004e10ac(uVar4,0x7f7fffff,param_1,*(undefined8 *)(DAT_008833b0 + 0x11c8),
                              param_2,pcVar2,0);
  iVar1 = (int)fVar3;
  if ((float)(int)fVar3 < fVar3) {
    iVar1 = iVar1 + 1;
  }
  return (float)iVar1;
}

