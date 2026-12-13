// function: FUN_008469c8
// address: 0x8469c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_008469c8(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if (pbVar1 == pbVar2) {
    return 1;
  }
  if (*pbVar1 == 0x68) {
    pbVar3 = pbVar1 + 1;
    *param_1 = (long)pbVar3;
    if (pbVar3 == pbVar2) {
      return 1;
    }
    pbVar4 = pbVar3;
    if (*pbVar3 == 0x6e) {
      pbVar4 = pbVar1 + 2;
      *param_1 = (long)pbVar4;
    }
    if (pbVar2 == pbVar4) {
      return 1;
    }
    if (*pbVar4 - 0x3a < 0xfffffff6) {
      return 1;
    }
    do {
      if (*pbVar4 - 0x3a < 0xfffffff6) goto LAB_00846a48;
      pbVar4 = pbVar4 + 1;
      *param_1 = (long)pbVar4;
    } while (pbVar4 != pbVar2);
  }
  else {
    if (*pbVar1 != 0x76) {
      return 1;
    }
    pbVar3 = pbVar1 + 1;
    *param_1 = (long)pbVar3;
    if (pbVar3 == pbVar2) {
      return 1;
    }
    pbVar5 = pbVar3;
    if (*pbVar3 == 0x6e) {
      pbVar5 = pbVar1 + 2;
      *param_1 = (long)pbVar5;
    }
    if (pbVar2 == pbVar5) {
      return 1;
    }
    if (*pbVar5 - 0x3a < 0xfffffff6) {
      return 1;
    }
    do {
      if (*pbVar5 - 0x3a < 0xfffffff6) goto LAB_00846af4;
      pbVar5 = pbVar5 + 1;
      *param_1 = (long)pbVar5;
    } while (pbVar5 != pbVar2);
    pbVar5 = pbVar2;
LAB_00846af4:
    if (pbVar5 == pbVar3) {
      return 1;
    }
    if (pbVar5 == pbVar2) {
      return 1;
    }
    if (*pbVar5 != 0x5f) {
      return 1;
    }
    pbVar3 = pbVar5 + 1;
    *param_1 = (long)pbVar3;
    if (pbVar3 == pbVar2) {
      return 1;
    }
    pbVar4 = pbVar3;
    if (*pbVar3 == 0x6e) {
      pbVar4 = pbVar5 + 2;
      *param_1 = (long)pbVar4;
    }
    if (pbVar2 == pbVar4) {
      return 1;
    }
    if (*pbVar4 - 0x3a < 0xfffffff6) {
      return 1;
    }
    do {
      if (*pbVar4 - 0x3a < 0xfffffff6) goto LAB_00846a48;
      pbVar4 = pbVar4 + 1;
      *param_1 = (long)pbVar4;
    } while (pbVar4 != pbVar2);
  }
  pbVar4 = pbVar2;
LAB_00846a48:
  if (((pbVar4 == pbVar3) || (pbVar4 == pbVar2)) || (*pbVar4 != 0x5f)) {
    return 1;
  }
  *param_1 = (long)(pbVar4 + 1);
  return 0;
}

