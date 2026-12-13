// function: FUN_0083f8bc
// address: 0x83f8bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083f8bc(undefined8 *param_1,byte *param_2,ulong *param_3,int param_4,uint param_5)

{
  int iVar1;
  ulong uVar2;
  uint *puVar3;
  byte *__file;
  uint uVar4;
  undefined1 auStack_28 [8];
  
  *(uint *)param_3 = 0;
  uVar2 = FUN_0081d804();
  param_3[1] = uVar2;
  __file = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __file = param_2 + 1;
  }
  iVar1 = open((char *)__file,param_4,(ulong)param_5);
  if (iVar1 == -1) {
    puVar3 = (uint *)__errno();
    uVar4 = *puVar3;
    uVar2 = FUN_0081d71c();
    *param_3 = (ulong)uVar4;
    param_3[1] = uVar2;
  }
  else {
    uVar4 = (uint)*param_3;
  }
  *param_1 = param_2;
  *(int *)(param_1 + 1) = iVar1;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((long)param_1 + 0x94) = 0xffff;
  if (uVar4 == 0) {
                    /* try { // try from 0083f94c to 0083f95b has its CatchHandler @ 0083f974 */
    FUN_00840bf4(auStack_28,param_1,param_3);
  }
  return;
}

