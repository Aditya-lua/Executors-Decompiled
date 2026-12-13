// function: FUN_0045c9cc
// address: 0x45c9cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045c9cc(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    plVar3 = (long *)param_2[4];
    if (plVar2 == param_1) {
      if (plVar3 == param_2) {
                    /* try { // try from 0045cad8 to 0045cae3 has its CatchHandler @ 0045cb60 */
        (**(code **)(*param_1 + 0x18))(param_1,local_60);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 0045cb04 to 0045cb0b has its CatchHandler @ 0045cb60 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 0045cb2c to 0045cb37 has its CatchHandler @ 0045cb60 */
        (**(code **)(local_60[0] + 0x18))(local_60,param_2);
        (**(code **)(local_60[0] + 0x20))(local_60);
        param_2[4] = (long)param_2;
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return;
        }
      }
      else {
                    /* try { // try from 0045ca40 to 0045ca4b has its CatchHandler @ 0045cb60 */
        (**(code **)(*param_1 + 0x18))(param_1,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
        param_2[4] = (long)param_2;
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return;
        }
      }
      goto LAB_0045cb5c;
    }
    if (plVar3 != param_2) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_0045cb5c;
    }
                    /* try { // try from 0045ca84 to 0045ca8f has its CatchHandler @ 0045cb60 */
    (**(code **)(*param_2 + 0x18))(param_2,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0045cb5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

