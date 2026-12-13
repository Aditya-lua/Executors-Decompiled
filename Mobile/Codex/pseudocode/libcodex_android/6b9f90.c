// function: FUN_006b9f90
// address: 0x6b9f90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_006b9f90(long *param_1,uint *param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  uVar1 = *param_2;
  plVar4 = param_1 + 1;
  plVar2 = (long *)*plVar4;
  if ((long *)*plVar4 == (long *)0x0) {
    plVar5 = plVar4;
  }
  else {
    do {
      while (plVar4 = plVar2, *(uint *)((long)plVar4 + 0x1c) <= uVar1) {
        if (uVar1 <= *(uint *)((long)plVar4 + 0x1c)) {
          auVar7._8_8_ = 0;
          auVar7._0_8_ = plVar4;
          return auVar7;
        }
        plVar2 = (long *)plVar4[1];
        if ((long *)plVar4[1] == (long *)0x0) {
          plVar5 = plVar4 + 1;
          goto LAB_006b9ff0;
        }
      }
      plVar2 = (long *)*plVar4;
      plVar5 = plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
LAB_006b9ff0:
  auVar6._0_8_ = (undefined8 *)FUN_00860984(0x20);
  plVar2 = (long *)*param_1;
  *auVar6._0_8_ = 0;
  auVar6._0_8_[1] = 0;
  *plVar5 = (long)auVar6._0_8_;
  lVar3 = *plVar2;
  *(uint *)((long)auVar6._0_8_ + 0x1c) = uVar1;
  auVar6._0_8_[2] = plVar4;
  if (lVar3 != 0) {
    *param_1 = lVar3;
  }
  FUN_006bea84(param_1[1],auVar6._0_8_);
  param_1[2] = param_1[2] + 1;
  auVar6._8_8_ = 1;
  return auVar6;
}

