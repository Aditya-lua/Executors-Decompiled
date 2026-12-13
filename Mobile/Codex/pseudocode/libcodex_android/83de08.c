// function: FUN_0083de08
// address: 0x83de08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083de08(undefined8 *param_1,byte *param_2,uint param_3,ulong *param_4)

{
  uint uVar1;
  DIR *pDVar2;
  uint *puVar3;
  ulong uVar4;
  byte *__name;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_1 = 0;
  if ((*param_2 & 1) == 0) {
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar5 = *(undefined8 *)param_2;
    param_1[3] = *(undefined8 *)(param_2 + 0x10);
    param_1[2] = uVar6;
    param_1[1] = uVar5;
  }
  else {
    FUN_0024a7cc(param_1 + 1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  param_1[4] = 0;
  param_1[0xc] = 0xffff0000ffff;
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = 0xffffffffffffffff;
  param_1[10] = 0;
  param_1[0xb] = 0x8000000000000000;
  __name = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __name = param_2 + 1;
  }
  pDVar2 = opendir((char *)__name);
  *param_1 = pDVar2;
  if (pDVar2 == (DIR *)0x0) {
    puVar3 = (uint *)__errno();
    uVar1 = *puVar3;
    uVar4 = FUN_0081d71c();
    *param_4 = (ulong)uVar1;
    param_4[1] = uVar4;
    if (((param_3 >> 1 & 1) != 0) && (uVar1 == 0xd)) {
      *(undefined4 *)param_4 = 0;
      uVar4 = FUN_0081d804();
      param_4[1] = uVar4;
    }
  }
  else {
                    /* try { // try from 0083dea4 to 0083deaf has its CatchHandler @ 0083def4 */
    FUN_0083db40(param_1,param_4);
  }
  return;
}

