// function: FUN_002ec880
// address: 0x2ec880
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char * FUN_002ec880(undefined8 param_1,char *param_2,char *param_3,byte *param_4)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar6 = ((long)param_3 - (long)param_2) + -2;
  if (1 < (long)param_3 - (long)param_2) {
    cVar2 = *param_2;
    pcVar5 = param_2;
    while ((pcVar4 = pcVar5 + 1, cVar2 != '.' || (*pcVar4 != ']'))) {
      if (lVar6 == 0) goto LAB_002ec974;
      lVar6 = lVar6 + -1;
      cVar2 = *pcVar4;
      pcVar5 = pcVar4;
    }
    if (pcVar5 != param_3) {
      FUN_002ed740(&local_50,param_1,param_2,pcVar5,0);
      if ((*param_4 & 1) != 0) {
        free(*(void **)(param_4 + 0x10));
      }
      *(undefined8 *)(param_4 + 8) = uStack_48;
      *(undefined8 *)param_4 = local_50;
      uVar1 = (ulong)(*param_4 >> 1);
      if ((*param_4 & 1) != 0) {
        uVar1 = *(ulong *)(param_4 + 8);
      }
      *(undefined8 *)(param_4 + 0x10) = local_40;
      if (1 < uVar1 - 1) goto LAB_002ec988;
      if (*(long *)(lVar3 + 0x28) == local_38) {
        return pcVar5 + 2;
      }
      goto LAB_002ec99c;
    }
  }
LAB_002ec974:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    FUN_002ebf40();
LAB_002ec988:
    if (*(long *)(lVar3 + 0x28) == local_38) {
      FUN_002ed6f4();
    }
  }
LAB_002ec99c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

