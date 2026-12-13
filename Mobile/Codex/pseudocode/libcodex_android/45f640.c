// function: FUN_0045f640
// address: 0x45f640
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045f640(long param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  long lVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = *(ulong *)(param_1 + 0x318);
  lVar7 = *(long *)(param_1 + 8) + (ulong)*(uint *)(param_1 + 0x20) * 0x88;
  pcVar5 = *(code **)(param_1 + 0x310);
  uVar6 = uVar3 & 1;
  *(undefined1 *)(lVar7 + 0x18) = param_2;
  *(undefined1 *)(lVar7 + 0x1a) = param_3;
  if (uVar6 != 0 || pcVar5 != (code *)0x0) {
    plVar2 = (long *)(param_1 + ((long)uVar3 >> 1));
    if (uVar6 != 0) {
      pcVar5 = *(code **)(pcVar5 + *plVar2);
    }
    (*pcVar5)(&local_60,plVar2,lVar7 + 0x58);
    if ((*(byte *)(lVar7 + 0x28) & 1) != 0) {
      free(*(void **)(lVar7 + 0x38));
    }
    *(undefined8 *)(lVar7 + 0x38) = local_50;
    *(undefined8 *)(lVar7 + 0x30) = uStack_58;
    *(undefined8 *)(lVar7 + 0x28) = local_60;
  }
  lVar4 = *(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x30);
  FUN_0081c07c(lVar7,(lVar4 * 2 - (lVar4 >> 2)) + 0x20);
  plVar2 = *(long **)(param_1 + 0x2b8);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))
              (plVar2,*(long *)(param_1 + 0x30),
               *(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x30) >> 2);
  }
  FUN_0045f784(param_1,lVar7,*(undefined4 *)(param_1 + 0x20),param_4,param_5);
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(long *)(param_1 + 0x28) =
       *(long *)(param_1 + 0x28) + (*(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x30) >> 2);
  FUN_0045f57c(param_1);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

