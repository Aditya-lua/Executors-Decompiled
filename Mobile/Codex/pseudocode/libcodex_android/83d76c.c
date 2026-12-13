// function: FUN_0083d76c
// address: 0x83d76c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083d76c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  int local_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  char *local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  *param_1 = 0;
  param_1[1] = 0;
  local_60 = "directory_iterator::directory_iterator(...)";
  uStack_48 = 0;
  puStack_58 = param_3;
  local_50 = param_2;
  if (param_3 == (undefined8 *)0x0) {
    uStack_68 = FUN_0081d804();
  }
  else {
    *(undefined4 *)param_3 = 0;
    uStack_68 = FUN_0081d804();
    param_3[1] = uStack_68;
  }
  local_70 = 0;
                    /* try { // try from 0083d7cc to 0083d7d3 has its CatchHandler @ 0083d8d8 */
  puVar1 = (undefined8 *)FUN_00860984(0x90);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &DAT_00873070;
                    /* try { // try from 0083d7ec to 0083d7ff has its CatchHandler @ 0083d8c0 */
  FUN_0083de08(puVar1 + 4,param_2,param_4,&local_70);
  plVar3 = (long *)param_1[1];
  *param_1 = puVar1 + 4;
  param_1[1] = puVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_0081a3bc(plVar3);
  }
  if (param_3 != (undefined8 *)0x0) {
    param_3[1] = uStack_68;
    *param_3 = CONCAT44(uStack_6c,local_70);
  }
  if (*(long *)*param_1 == 0) {
    plVar3 = (long *)param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_0081a3bc(plVar3);
    }
    if (local_70 != 0) {
                    /* try { // try from 0083d870 to 0083d87b has its CatchHandler @ 0083d8bc */
      FUN_0083d914(&local_60,&local_70);
    }
  }
  return;
}

