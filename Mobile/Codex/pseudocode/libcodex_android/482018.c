// function: FUN_00482018
// address: 0x482018
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00482018(undefined8 *param_1,ulong param_2,uint param_3)

{
  bool bVar1;
  int extraout_w1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong *puVar5;
  
  if (param_1[0x2e] == 0) {
    return 0xffffffff;
  }
  uVar4 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
  uVar4 = (param_2 >> 0x20 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
  uVar4 = (uVar4 ^ uVar4 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f)
  ;
  if ((*(ulong *)(param_1[0x2c] + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) == 0) {
    return 0xffffffff;
  }
  while (puVar5 = (ulong *)(param_1[0x29] + uVar4 * 0x30), *puVar5 != param_2) {
    uVar4 = uVar4 + 1 & param_1[0x2d] - 1;
    if ((*(ulong *)(param_1[0x2c] + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) == 0)
    {
      return 0xffffffff;
    }
  }
  if ((int)puVar5[1] != 3) {
    return 0xffffffff;
  }
  uVar4 = FUN_00461724(puVar5[2],*param_1);
  if (-1 < (int)uVar4) {
    return uVar4;
  }
  FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
  if (extraout_w1 < 3) {
    if (extraout_w1 == 0) {
      bVar1 = (param_3 & 1) == 0;
      uVar3 = 0x21;
      uVar2 = 0x27;
    }
    else if (extraout_w1 == 1) {
      bVar1 = (param_3 & 1) == 0;
      uVar3 = 0x22;
      uVar2 = 0x28;
    }
    else {
      if (extraout_w1 != 2) {
        return 0;
      }
      bVar1 = (param_3 & 1) == 0;
      uVar3 = 0x23;
      uVar2 = 0x29;
    }
  }
  else if (extraout_w1 < 5) {
    if (extraout_w1 != 3) {
      if (extraout_w1 != 4) {
        return 0;
      }
      uVar2 = 0x51;
      if ((param_3 & 1) != 0) {
        uVar2 = 0x52;
      }
      return (ulong)uVar2;
    }
    bVar1 = (param_3 & 1) == 0;
    uVar3 = 0x24;
    uVar2 = 0x2a;
  }
  else if (extraout_w1 == 5) {
    bVar1 = (param_3 & 1) == 0;
    uVar3 = 0x25;
    uVar2 = 0x2b;
  }
  else {
    if (extraout_w1 != 6) {
      return 0;
    }
    bVar1 = (param_3 & 1) == 0;
    uVar3 = 0x26;
    uVar2 = 0x2c;
  }
  if (bVar1) {
    uVar2 = uVar3;
  }
  return (ulong)uVar2;
}

