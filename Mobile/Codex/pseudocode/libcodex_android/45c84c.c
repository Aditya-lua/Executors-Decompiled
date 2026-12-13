// function: FUN_0045c84c
// address: 0x45c84c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045c84c(long *param_1,long *param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long local_60 [4];
  long *local_40;
  long local_28;
  
  plVar4 = local_60;
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  cVar1 = (char)param_1[6];
  if (cVar1 == (char)param_2[6]) {
    if (cVar1 != '\0') {
      plVar3 = (long *)param_2[4];
      if (plVar3 == (long *)0x0) {
        local_40 = (long *)0x0;
      }
      else if (plVar3 == param_2) {
        local_40 = local_60;
        (**(code **)(*param_2 + 0x18))(param_2,local_60);
      }
      else {
        local_40 = (long *)(**(code **)(*plVar3 + 0x10))();
      }
      FUN_0045c9cc(local_60,param_1);
      if (local_40 == local_60) {
        lVar5 = 0x20;
      }
      else {
        if (local_40 == (long *)0x0) goto LAB_0045c970;
        lVar5 = 0x28;
        plVar4 = local_40;
      }
      (**(code **)(*plVar4 + lVar5))();
    }
LAB_0045c970:
    if (*(long *)(lVar2 + 0x28) == local_28) {
      return;
    }
    goto LAB_0045c9c8;
  }
  if (cVar1 == '\0') {
    plVar4 = (long *)param_2[4];
    if (plVar4 == (long *)0x0) {
      param_1[4] = 0;
    }
    else if (plVar4 == param_2) {
      param_1[4] = (long)param_1;
      (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
    }
    else {
      lVar5 = (**(code **)(*plVar4 + 0x10))();
      param_1[4] = lVar5;
    }
    *(undefined1 *)(param_1 + 6) = 1;
    if (*(long *)(lVar2 + 0x28) == local_28) {
      return;
    }
    goto LAB_0045c9c8;
  }
  plVar4 = (long *)param_1[4];
  if (plVar4 == param_1) {
    lVar5 = 0x20;
    plVar4 = param_1;
LAB_0045c8f4:
    (**(code **)(*plVar4 + lVar5))();
  }
  else if (plVar4 != (long *)0x0) {
    lVar5 = 0x28;
    goto LAB_0045c8f4;
  }
  *(undefined1 *)(param_1 + 6) = 0;
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
LAB_0045c9c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

