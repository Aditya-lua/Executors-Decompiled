// function: FUN_003fe7d4
// address: 0x3fe7d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_003fe7d4(long param_1,undefined8 param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  code *pcVar4;
  
  if (DAT_008820d0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003fe7e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*DAT_008820d0)();
    return uVar3;
  }
  uVar3 = FUN_0041c468();
  if ((int)uVar3 == 0) {
    pcVar4 = *(code **)(*(long *)(param_1 + 0x48) + 0x638);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1);
    }
    uVar1 = *(undefined2 *)(param_1 + 0x18);
    uVar2 = FUN_0041b884(param_1,FUN_0041c588,*(long *)(param_1 + 0x60) + (long)param_3 * -0x10);
    uVar3 = FUN_0041c664(param_1,uVar2,uVar1);
    pcVar4 = *(code **)(*(long *)(param_1 + 0x48) + 0x670);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1);
      return uVar3 & 0xffffffff;
    }
  }
  return uVar3;
}

