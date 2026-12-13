// function: FUN_004c99d8
// address: 0x4c99d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c99d8(undefined8 param_1,undefined8 *param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar4 = DAT_008833b0;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar2 = *(int *)(DAT_008833b0 + 0x28a8) - (uint)(*(int *)(DAT_008833b0 + 0x28a8) != 0);
  if (*(char *)(DAT_008833b0 + 0x18) == '\0') {
    FUN_0049cba4(DAT_008833b0 + 0x28a8,"[%05d] ",*(undefined4 *)(DAT_008833b0 + 4));
  }
  else {
    FUN_0049cba4(DAT_008833b0 + 0x28a8,"[%s] [%05d] ");
  }
  uStack_68 = param_2[1];
  local_70 = *param_2;
  uStack_58 = param_2[3];
  uStack_60 = param_2[2];
  FUN_0049cc38(lVar4 + 0x28a8,param_1,&local_70);
  puVar1 = &DAT_008833b8;
  if (*(undefined **)(lVar4 + 0x28b0) != (undefined *)0x0) {
    puVar1 = *(undefined **)(lVar4 + 0x28b0);
  }
  uVar6 = FUN_0049cd5c(lVar4 + 0x28b8,puVar1,iVar2,
                       *(int *)(lVar4 + 0x28a8) - (uint)(*(int *)(lVar4 + 0x28a8) != 0));
  if ((*(byte *)(lVar4 + 0x28a6) >> 4 & 1) != 0) {
    puVar1 = &DAT_008833b8;
    if (*(undefined **)(lVar4 + 0x28b0) != (undefined *)0x0) {
      puVar1 = *(undefined **)(lVar4 + 0x28b0);
    }
    uVar5 = printf("%s",puVar1 + iVar2);
    uVar6 = (ulong)uVar5;
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}

