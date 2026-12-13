// function: FUN_004d201c
// address: 0x4d201c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d201c(float param_1,long param_2,long param_3,undefined8 param_4,uint param_5,
                 char *param_6,char *param_7,undefined1 (*param_8) [12])

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((param_5 >> 0x18 != 0) && (param_6 != param_7)) && (*param_6 != '\0')) {
    if (param_3 == 0) {
      param_3 = *(long *)(*(long *)(param_2 + 0x38) + 0x18);
    }
    if (param_1 == 0.0) {
      param_1 = *(float *)(*(long *)(param_2 + 0x38) + 0x20);
    }
    auVar4 = *(undefined1 (*) [16])(param_2 + 0x60);
    uStack_38 = auVar4._8_8_;
    local_40 = auVar4._0_8_;
    if (param_8 != (undefined1 (*) [12])0x0) {
      fVar5 = (float)((ulong)*(undefined8 *)(*param_8 + 8) >> 0x20);
      sVar6 = -(ushort)((float)((ulong)*(undefined8 *)*param_8 >> 0x20) <= auVar4._4_4_);
      sVar7 = -(ushort)(auVar4._8_4_ < (float)*(undefined8 *)(*param_8 + 8));
      sVar8 = -(ushort)(auVar4._12_4_ < fVar5);
      auVar2._12_4_ = fVar5;
      auVar2._0_12_ = *param_8;
      auVar3._4_2_ = sVar6;
      auVar3._0_4_ = (int)(short)-(ushort)((float)*(undefined8 *)*param_8 <= auVar4._0_4_);
      auVar3._6_2_ = sVar6 >> 0xf;
      auVar3._8_2_ = sVar7;
      auVar3._10_2_ = sVar7 >> 0xf;
      auVar3._12_2_ = sVar8;
      auVar3._14_2_ = sVar8 >> 0xf;
      auVar4 = auVar4 ^ (auVar4 ^ auVar2) & ~auVar3;
      uStack_38 = auVar4._8_8_;
      local_40 = auVar4._0_8_;
    }
    FUN_004d20ec(param_1,param_3,param_2,param_4,param_5,&local_40,param_6,param_7,
                 param_8 != (undefined1 (*) [12])0x0);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

