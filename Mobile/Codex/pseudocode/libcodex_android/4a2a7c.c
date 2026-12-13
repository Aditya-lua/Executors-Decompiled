// function: FUN_004a2a7c
// address: 0x4a2a7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a2a7c(undefined8 param_1,undefined8 param_2,char *param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  
  lVar1 = DAT_008833b0;
  if (param_4 == (char *)0x0) {
    param_4 = (char *)0xffffffffffffffff;
  }
  pcVar3 = param_3;
  if (param_3 < param_4) {
    do {
      if (*pcVar3 == '#') {
        if (pcVar3[1] == '#') goto LAB_004a2ae4;
      }
      else if (*pcVar3 == '\0') goto LAB_004a2ae4;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != param_4);
    iVar2 = (int)param_4;
    pcVar3 = param_4;
  }
  else {
LAB_004a2ae4:
    iVar2 = (int)pcVar3;
  }
  if ((iVar2 == (int)param_3) ||
     (FUN_004a2698(*(undefined8 *)(*(long *)(DAT_008833b0 + 0x14c0) + 0x2c8),param_1,param_2,param_3
                   ,pcVar3,param_5,param_6,param_7), *(char *)(lVar1 + 0x2818) != '\x01')) {
    return;
  }
  FUN_004a2354(param_1,param_3,pcVar3);
  return;
}

