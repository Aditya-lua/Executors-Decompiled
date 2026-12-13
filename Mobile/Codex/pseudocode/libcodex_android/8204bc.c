// function: FUN_008204bc
// address: 0x8204bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_008204bc(long *param_1,long param_2,__off_t param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  __off_t _Var5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if ((long *)param_1[0x10] == (long *)0x0) {
    auVar7 = FUN_0082012c();
    lVar3 = auVar7._8_8_;
    plVar4 = auVar7._0_8_;
    if (((plVar4[0xf] == 0) || (iVar2 = (**(code **)(*plVar4 + 0x30))(), iVar2 != 0)) ||
       (iVar2 = fseeko((FILE *)plVar4[0xf],param_3,0), iVar2 != 0)) {
      lVar3 = 0;
      param_3 = -1;
    }
    else {
      plVar4[0x11] = lVar3;
    }
    auVar7._8_8_ = param_3;
    auVar7._0_8_ = lVar3;
    return auVar7;
  }
  uVar1 = (**(code **)(*(long *)param_1[0x10] + 0x30))();
  if ((param_1[0xf] != 0) && ((param_2 == 0 || (0 < (int)uVar1)))) {
    iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
    lVar3 = 0;
    _Var5 = -1;
    if ((2 < (uint)param_3) || (iVar2 != 0)) goto LAB_00820558;
    _Var5 = (ulong)uVar1 * param_2;
    if ((int)uVar1 < 1) {
      _Var5 = 0;
    }
    iVar2 = fseeko((FILE *)param_1[0xf],_Var5,(uint)param_3);
    if (iVar2 == 0) {
      _Var5 = ftello((FILE *)param_1[0xf]);
      lVar3 = param_1[0x11];
      goto LAB_00820558;
    }
  }
  lVar3 = 0;
  _Var5 = -1;
LAB_00820558:
  auVar6._8_8_ = _Var5;
  auVar6._0_8_ = lVar3;
  return auVar6;
}

