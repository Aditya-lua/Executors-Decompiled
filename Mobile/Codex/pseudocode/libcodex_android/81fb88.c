// function: FUN_0081fb88
// address: 0x81fb88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081fb88(long *param_1)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auStack_18 [8];
  
  *param_1 = (long)&PTR_FUN_00871030;
  FUN_0083746c(param_1 + 1);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[8] = 0;
  *param_1 = (long)&PTR_FUN_00871130;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)((long)param_1 + 0x9f) = 0;
  FUN_00837514(auStack_18,param_1 + 1);
                    /* try { // try from 0081fbf0 to 0081fbff has its CatchHandler @ 0081fca8 */
  uVar2 = FUN_0083766c(auStack_18,&DAT_008848e8);
  FUN_00837554(auStack_18);
  if ((uVar2 & 1) != 0) {
    FUN_00837514(auStack_18,param_1 + 1);
                    /* try { // try from 0081fc1c to 0081fc2b has its CatchHandler @ 0081fc7c */
    lVar3 = FUN_008376fc(auStack_18,&DAT_008848e8);
    param_1[0x10] = lVar3;
    FUN_00837554(auStack_18);
    bVar1 = (**(code **)(*(long *)param_1[0x10] + 0x38))();
    *(byte *)((long)param_1 + 0xa2) = bVar1 & 1;
  }
                    /* try { // try from 0081fc58 to 0081fc67 has its CatchHandler @ 0081fc8c */
  (**(code **)(*param_1 + 0x18))(param_1,0,0x1000);
  return;
}

