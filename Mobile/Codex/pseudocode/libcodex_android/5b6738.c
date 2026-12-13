// function: FUN_005b6738
// address: 0x5b6738
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005b6738(long param_1,long *param_2)

{
  size_t sVar1;
  ulong uVar2;
  char *pcVar3;
  undefined8 *puVar4;
  
  if (((param_2[1] != 0) && ((*(byte *)(param_1 + 0x41) & 1) == 0)) &&
     ((*(byte *)(param_1 + 0x43) & 1) == 0)) {
    puVar4 = *(undefined8 **)*param_2;
    if (puVar4 == (undefined8 *)0x0) {
      FUN_005b61c0(param_1,&DAT_00152959,1);
      uVar2 = param_2[1];
    }
    else {
      pcVar3 = (char *)*puVar4;
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        pcVar3 = "_";
      }
      sVar1 = strlen(pcVar3);
      FUN_005b61c0(param_1,pcVar3,sVar1);
      if (puVar4[7] != 0) {
        FUN_005b61c0(param_1,&DAT_001581b9,2);
        FUN_005b8b44(param_1,puVar4[7],0);
      }
      uVar2 = param_2[1];
    }
    if (1 < uVar2) {
      uVar2 = 1;
      do {
        if ((*(byte *)(param_1 + 0x41) & 1) != 0) {
          return;
        }
        if ((*(byte *)(param_1 + 0x43) & 1) != 0) {
          return;
        }
        FUN_005b61c0(param_1,&DAT_0014cf5b,2);
        puVar4 = *(undefined8 **)(*param_2 + uVar2 * 8);
        if (puVar4 == (undefined8 *)0x0) {
          FUN_005b61c0(param_1,&DAT_00152959,1);
        }
        else {
          pcVar3 = (char *)*puVar4;
          if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
            pcVar3 = "_";
          }
          sVar1 = strlen(pcVar3);
          FUN_005b61c0(param_1,pcVar3,sVar1);
          if (puVar4[7] != 0) {
            FUN_005b61c0(param_1,&DAT_001581b9,2);
            FUN_005b8b44(param_1,puVar4[7],0);
          }
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < (ulong)param_2[1]);
    }
  }
  return;
}

