// function: FUN_0049b710
// address: 0x49b710
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049b710(char *param_1,size_t param_2,char *param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 *local_60;
  undefined1 *puStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puStack_58 = auStack_b0 + 0x30;
  puStack_50 = auStack_b0;
  uStack_48 = 0xffffff80ffffffd8;
  local_a8 = param_4;
  uStack_a0 = param_5;
  local_98 = param_6;
  uStack_90 = param_7;
  local_88 = param_8;
  local_60 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,param_2,param_3,&local_60);
  if (param_1 != (char *)0x0) {
    if ((int)param_2 <= iVar2 || iVar2 == -1) {
      iVar2 = (int)param_2 + -1;
    }
    param_1[iVar2] = '\0';
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

