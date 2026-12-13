// function: FUN_0041ee98
// address: 0x41ee98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041ee98(long param_1,byte *param_2)

{
  byte bVar1;
  code *pcVar2;
  byte *pbVar3;
  undefined8 uVar4;
  byte bVar5;
  
  bVar5 = *param_2;
  while( true ) {
    bVar1 = param_2[1];
    bVar5 = bVar5 & 0xfc;
    *param_2 = bVar5;
    if (bVar1 != 8) break;
    if ((char)DAT_008824b8 == '\0') {
      pbVar3 = *(byte **)(param_2 + 8);
      *param_2 = bVar5 | 4;
      if (pbVar3 == (byte *)0x0) {
        return;
      }
      bVar5 = *pbVar3;
      param_2 = pbVar3;
    }
    else {
      *param_2 = bVar5 | 4;
      if ((-1 < (long)(char)param_2[3]) &&
         (pcVar2 = *(code **)(param_1 + 0x4448 + (long)(char)param_2[3] * 8), pcVar2 != (code *)0x0)
         ) {
        (*pcVar2)(*(undefined8 *)(param_1 + 0x70),param_2 + 0x10);
      }
      param_2 = *(byte **)(param_2 + 8);
      if (param_2 == (byte *)0x0) {
        return;
      }
      bVar5 = *param_2;
    }
    if ((bVar5 & 3) == 0) {
      return;
    }
  }
  if (bVar1 < 10) {
    if (bVar1 < 6) {
      if ((bVar1 != 4) && (bVar1 != 5)) {
        return;
      }
LAB_0041f034:
      *param_2 = bVar5 | 4;
      return;
    }
    if (bVar1 == 6) {
      uVar4 = *(undefined8 *)(param_1 + 0x20);
      *(byte **)(param_1 + 0x20) = param_2;
      *(undefined8 *)(param_2 + 0x28) = uVar4;
      return;
    }
    if ((bVar1 != 7) && (bVar1 != 9)) {
      return;
    }
  }
  else if (bVar1 < 0xc) {
    if (bVar1 == 10) goto LAB_0041f034;
    if (bVar1 != 0xb) {
      return;
    }
  }
  else if (bVar1 != 0xc) {
    if (bVar1 == 0xe) {
      uVar4 = *(undefined8 *)(param_1 + 0x20);
      *(byte **)(param_1 + 0x20) = param_2;
      *(undefined8 *)(param_2 + 0x90) = uVar4;
      return;
    }
    if (bVar1 != 0xf) {
      return;
    }
    pbVar3 = *(byte **)(param_2 + 8);
    if (((4 < *(int *)(pbVar3 + 0xc)) && (*(int *)(pbVar3 + 0xc) != 0x7f)) &&
       ((**(byte **)pbVar3 & 3) != 0)) {
      FUN_0041ee98(param_1);
      pbVar3 = *(byte **)(param_2 + 8);
    }
    if (pbVar3 == param_2 + 0x10) {
      *param_2 = *param_2 | 4;
      return;
    }
    return;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  *(byte **)(param_1 + 0x20) = param_2;
  *(undefined8 *)(param_2 + 8) = uVar4;
  return;
}

