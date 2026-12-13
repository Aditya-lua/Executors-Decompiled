// function: FUN_005bb12c
// address: 0x5bb12c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005bb12c(undefined8 param_1,long *param_2,long *param_3)

{
  size_t sVar1;
  long lVar2;
  char *pcVar3;
  ulong uVar4;
  
  if (param_2[1] == 0 && param_3[1] == 0) {
    return;
  }
  FUN_005b61c0(param_1,&DAT_00174a0e,1);
  if (param_2[1] == 0) {
    if (param_3[1] == 0) goto LAB_005bb348;
  }
  else {
    if (((*(long *)*param_2 == 0) ||
        (pcVar3 = *(char **)(*(long *)*param_2 + 0x20), pcVar3 == (char *)0x0)) || (*pcVar3 == '\0')
       ) {
      pcVar3 = "_";
    }
    sVar1 = strlen(pcVar3);
    FUN_005b61c0(param_1,pcVar3,sVar1);
    if (1 < (ulong)param_2[1]) {
      uVar4 = 1;
      do {
        FUN_005b61c0(param_1,&DAT_0014cf5b,2);
        lVar2 = *(long *)(*param_2 + uVar4 * 8);
        if (((lVar2 == 0) || (pcVar3 = *(char **)(lVar2 + 0x20), pcVar3 == (char *)0x0)) ||
           (*pcVar3 == '\0')) {
          pcVar3 = "_";
        }
        sVar1 = strlen(pcVar3);
        FUN_005b61c0(param_1,pcVar3,sVar1);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (ulong)param_2[1]);
    }
    if (param_3[1] == 0) goto LAB_005bb348;
    FUN_005b61c0(param_1,&DAT_0014cf5b,2);
  }
  if (((*(long *)*param_3 == 0) ||
      (pcVar3 = *(char **)(*(long *)*param_3 + 0x20), pcVar3 == (char *)0x0)) || (*pcVar3 == '\0'))
  {
    pcVar3 = "_";
  }
  sVar1 = strlen(pcVar3);
  FUN_005b61c0(param_1,pcVar3,sVar1);
  FUN_005b61c0(param_1,&DAT_0014f575,3);
  if (1 < (ulong)param_3[1]) {
    uVar4 = 1;
    do {
      FUN_005b61c0(param_1,&DAT_0014cf5b,2);
      lVar2 = *(long *)(*param_3 + uVar4 * 8);
      if (((lVar2 == 0) || (pcVar3 = *(char **)(lVar2 + 0x20), pcVar3 == (char *)0x0)) ||
         (*pcVar3 == '\0')) {
        pcVar3 = "_";
      }
      sVar1 = strlen(pcVar3);
      FUN_005b61c0(param_1,pcVar3,sVar1);
      FUN_005b61c0(param_1,&DAT_0014f575,3);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulong)param_3[1]);
  }
LAB_005bb348:
  FUN_005b61c0(param_1,&DAT_00174a10,1);
  return;
}

