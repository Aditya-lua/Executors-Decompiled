// function: FUN_005d58d4
// address: 0x5d58d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_005d58d4(undefined8 *param_1,char param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong extraout_x11;
  ulong uVar5;
  char *pcVar6;
  undefined1 auVar7 [16];
  
  uVar2 = ((long)(param_1[0x34] - param_1[0x33]) >> 3) * -0x71c71c71c71c71c7;
  if (uVar2 < 2) {
    uVar2 = 1;
  }
  uVar2 = FUN_00521fd4(*param_1,uVar2,*(undefined4 *)(param_1 + 4));
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
    uVar3 = 0;
    uVar2 = extraout_x11;
  }
  else {
    uVar2 = param_1[0x33];
    if (param_1[0x34] - uVar2 == 0) {
      uVar1 = 0;
      uVar3 = 0;
    }
    else {
      uVar5 = 0;
      uVar1 = 0;
      uVar4 = ((long)(param_1[0x34] - uVar2) >> 3) * -0x71c71c71c71c71c7;
      uVar3 = 0;
      if ((param_4 & 1) == 0) {
        pcVar6 = (char *)(uVar2 + 0x20);
        do {
          if ((((*pcVar6 == param_2) && (*(uint *)(pcVar6 + -8) <= param_3)) &&
              (param_3 < *(uint *)(pcVar6 + -4))) && (pcVar6[0x21] == '\x01')) {
            uVar2 = uVar5 >> 8;
            uVar3 = 1;
            uVar1 = uVar5 & 0xffffffff;
          }
          uVar5 = uVar5 + 1;
          pcVar6 = pcVar6 + 0x48;
        } while (uVar4 != uVar5);
      }
      else {
        pcVar6 = (char *)(uVar2 + 0x20);
        do {
          if (((*pcVar6 == param_2) && (*(uint *)(pcVar6 + -8) <= param_3)) &&
             (param_3 < *(uint *)(pcVar6 + -4))) {
            uVar2 = uVar5 >> 8;
            uVar3 = 1;
            uVar1 = uVar5 & 0xffffffff;
          }
          uVar5 = uVar5 + 1;
          pcVar6 = pcVar6 + 0x48;
        } while (uVar4 != uVar5);
      }
    }
  }
  auVar7._8_8_ = uVar3;
  auVar7._0_8_ = uVar1 & 0xff | uVar2 << 8;
  return auVar7;
}

