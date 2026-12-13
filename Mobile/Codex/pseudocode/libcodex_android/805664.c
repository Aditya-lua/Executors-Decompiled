// function: FUN_00805664
// address: 0x805664
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00805664(long param_1,undefined8 param_2,ulong param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_1 != 0) && (param_3 < 0x181)) {
    while( true ) {
      iVar2 = *(int *)(param_1 + 8);
      if (iVar2 == DAT_00880e38) {
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar5 = *(long *)(param_1 + 0x28) << 3;
          puVar4 = *(undefined8 **)(param_1 + 0x20);
          do {
            FUN_00805664(*puVar4,param_2,param_3 + 1);
            lVar5 = lVar5 + -8;
            puVar4 = puVar4 + 1;
          } while (lVar5 != 0);
        }
        goto LAB_008057bc;
      }
      if (iVar2 != DAT_00880e48) break;
      FUN_00805664(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1);
      param_1 = *(long *)(param_1 + 0x30);
      if ((param_1 == 0) || (bVar1 = 0x17f < param_3, param_3 = param_3 + 1, bVar1))
      goto LAB_008057bc;
    }
    if (iVar2 == DAT_00880eb8) {
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar5 = *(long *)(param_1 + 0x28) << 3;
        puVar4 = *(undefined8 **)(param_1 + 0x20);
        do {
          local_60 = *puVar4;
          FUN_005909d8(param_2,&local_60,&local_60);
          lVar5 = lVar5 + -8;
          puVar4 = puVar4 + 1;
        } while (lVar5 != 0);
      }
    }
    else if (iVar2 == DAT_00880f18) {
      if (*(long *)(lVar3 + 0x28) == local_58) {
        FUN_005909d8(param_2,param_1 + 0x20,param_1 + 0x20);
        return;
      }
      goto LAB_008057e8;
    }
  }
LAB_008057bc:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_008057e8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

