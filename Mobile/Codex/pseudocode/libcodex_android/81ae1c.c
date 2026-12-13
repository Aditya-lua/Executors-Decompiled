// function: FUN_0081ae1c
// address: 0x81ae1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0081ae1c(ulong param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if (param_1 == 0) {
    if (param_4 == 1) {
      if ((long)param_3 - (long)param_2 < 5) {
        uVar4 = 0;
        uVar5 = 0x4b;
        param_2 = param_3;
      }
      else {
        uVar5 = 0;
        uVar4 = 0;
        *(undefined1 *)(param_2 + 1) = 0x30;
        *param_2 = 0x302b6530;
        param_2 = (undefined4 *)((long)param_2 + 5);
      }
    }
    else if (param_2 == param_3) {
      uVar4 = 0;
      uVar5 = 0x4b;
    }
    else {
      uVar5 = 0;
      uVar4 = 0;
      *(undefined1 *)param_2 = 0x30;
      param_2 = (undefined4 *)((long)param_2 + 1);
    }
    goto LAB_0081aeec;
  }
  uVar1 = (uint)(param_1 >> 0x34);
  if ((param_4 == 2) && (0x433 < uVar1)) {
    auVar6 = FUN_0081a4b8(param_2,param_3,0);
  }
  else {
    if (uVar1 - 0x434 < 0xffffffcb) {
LAB_0081aeb0:
      auVar6 = FUN_0081afbc(param_1 & 0xfffffffffffff);
    }
    else {
      uVar4 = param_1 & 0xfffffffffffff | 0x10000000000000;
      if ((uVar4 & (-1L << ((ulong)(0x433 - uVar1) & 0x3f) ^ 0xffffffffffffffffU)) != 0)
      goto LAB_0081aeb0;
      uVar4 = uVar4 >> ((ulong)(0x433 - uVar1) & 0x3f);
      if ((int)(uVar4 / 10) * -10 + (int)uVar4 == 0) {
        iVar3 = 0;
        uVar4 = uVar4 / 10;
        do {
          iVar3 = iVar3 + 1;
          auVar6._8_4_ = iVar3;
          auVar6._0_8_ = uVar4;
          auVar6._12_4_ = 0;
          uVar5 = uVar4 / 10;
          iVar2 = (int)uVar4;
          uVar4 = uVar5;
        } while ((int)uVar5 * -10 + iVar2 == 0);
      }
      else {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar4;
      }
    }
    auVar6 = FUN_0081b4c8(param_1,param_2,param_3,auVar6._0_8_,auVar6._8_8_,param_4);
  }
  uVar4 = auVar6._8_8_ & 0xffffffff00000000;
  uVar5 = auVar6._8_8_ & 0xffffffff;
  param_2 = auVar6._0_8_;
LAB_0081aeec:
  auVar7._8_8_ = uVar4 | uVar5;
  auVar7._0_8_ = param_2;
  return auVar7;
}

