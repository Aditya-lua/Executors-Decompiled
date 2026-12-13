// function: FUN_007e560c
// address: 0x7e560c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_007e560c(char *param_1,ulong param_2)

{
  char *pcVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar2 = FUN_007e2490();
  if ((uVar2 & 1) == 0) {
    return false;
  }
  uVar2 = param_2;
  if (1 < param_2) {
    uVar2 = 2;
  }
  pcVar1 = param_1 + uVar2;
  pcVar3 = pcVar1;
  if (param_2 != 0) {
    pcVar6 = param_1;
    while( true ) {
      uVar4 = (long)pcVar1 - (long)pcVar6;
      uVar2 = uVar4 & 3;
      if (uVar2 != 0) {
        pcVar7 = pcVar6;
        do {
          pcVar6 = pcVar7 + 1;
          if (*pcVar7 == '_') {
            pcVar6 = pcVar7 + 1;
            if (pcVar6 != pcVar1) goto LAB_007e5664;
            goto LAB_007e5750;
          }
          uVar2 = uVar2 - 1;
          pcVar7 = pcVar6;
        } while (uVar2 != 0);
      }
      if (uVar4 - 1 < 3) break;
      pcVar5 = pcVar6 + 2;
      while (pcVar5[-2] != '_') {
        if (pcVar5[-1] == '_') {
          if (pcVar5 == pcVar1) goto LAB_007e5750;
          pcVar7 = pcVar5 + -1;
          pcVar6 = pcVar5;
          goto LAB_007e5664;
        }
        if (*pcVar5 == '_') {
          pcVar6 = pcVar5 + 1;
          pcVar7 = pcVar5;
          if (pcVar5 + 1 == pcVar1) goto LAB_007e5750;
          goto LAB_007e5664;
        }
        pcVar6 = pcVar5 + 2;
        if (pcVar5[1] == '_') {
          if (pcVar6 == pcVar1) goto LAB_007e5750;
          pcVar7 = pcVar5 + 1;
          goto LAB_007e5664;
        }
        pcVar5 = pcVar5 + 4;
        if (pcVar6 == pcVar1) goto LAB_007e5750;
      }
      pcVar6 = pcVar5 + -1;
      if (pcVar6 == pcVar1) break;
      pcVar7 = pcVar5 + -2;
LAB_007e5664:
      if (*pcVar6 != '_') {
        pcVar7 = pcVar3;
      }
      pcVar3 = pcVar7;
    }
  }
LAB_007e5750:
  return pcVar3 == pcVar1 || param_1 != pcVar3;
}

