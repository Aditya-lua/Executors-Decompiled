// function: FUN_004165ec
// address: 0x4165ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char * FUN_004165ec(undefined8 param_1,undefined4 param_2,char *param_3,size_t *param_4)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  iVar1 = FUN_00412de0();
  if (iVar1 < 1) {
    if (param_4 != (size_t *)0x0) {
      if (param_3 == (char *)0x0) {
        *param_4 = 0;
        return (char *)0x0;
      }
      sVar2 = strlen(param_3);
      *param_4 = sVar2;
      return param_3;
    }
  }
  else {
    param_3 = (char *)FUN_004134b4(param_1,param_2,param_4);
    if (param_3 == (char *)0x0) {
      auVar5 = FUN_004167e0(param_1,param_2,5);
      pcVar3 = (char *)FUN_004134b4();
      if (pcVar3 != (char *)0x0) {
        return pcVar3;
      }
      auVar5 = FUN_004167e0(auVar5._0_8_,auVar5._8_8_ & 0xffffffff,5);
      uVar4 = auVar5._0_8_;
      FUN_0041475c(uVar4,0xffffd8f0,auVar5._8_8_);
      iVar1 = FUN_00412de0(uVar4,0xffffffff);
      if (iVar1 == 0) {
        FUN_004127dc(uVar4,0xfffffffe);
        FUN_00414cd8(uVar4,0,0);
        FUN_00412c70(uVar4,0xffffffff);
        FUN_004151c8(uVar4,0xffffd8f0,auVar5._8_8_);
        return (char *)0x1;
      }
      return (char *)0x0;
    }
  }
  return param_3;
}

