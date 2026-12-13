// function: FUN_0047bf10
// address: 0x47bf10
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0047bf10(undefined8 *param_1,long param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  ulong uVar2;
  double dVar3;
  
  iVar1 = *param_3;
  if (iVar1 < 4) {
    if (iVar1 == 1) {
      FUN_004624a4(*param_1,2,param_4,0,0);
      return;
    }
    if (iVar1 == 2) {
      FUN_004624a4(*param_1,3,param_4,(char)param_3[2],0);
      return;
    }
    if (iVar1 != 3) {
      return;
    }
    dVar3 = *(double *)(param_3 + 2);
    if ((((-32768.0 <= dVar3) && (dVar3 <= 32767.0)) && (dVar3 == (double)(int)dVar3)) &&
       ((dVar3 != 0.0 || (-1 < (long)dVar3)))) goto LAB_0047c0c8;
    uVar2 = FUN_00461724(*param_1);
    iVar1 = (int)uVar2;
  }
  else if (iVar1 == 4) {
    uVar2 = FUN_00461798(param_3[2],param_3[3],param_3[4],param_3[5],*param_1);
    iVar1 = (int)uVar2;
  }
  else if (iVar1 == 5) {
    uVar2 = FUN_00461810(*(undefined8 *)(param_3 + 2),*(undefined8 *)(param_3 + 4),
                         *(undefined8 *)(param_3 + 6),*(undefined8 *)(param_3 + 8),*param_1);
    iVar1 = (int)uVar2;
  }
  else {
    if (iVar1 != 6) {
      return;
    }
    uVar2 = FUN_0046187c(*param_1,*(undefined8 *)(param_3 + 2),param_3[1]);
    iVar1 = (int)uVar2;
  }
  if (-1 < iVar1) {
    if ((uVar2 >> 0xf & 0x1ffff) == 0) {
      FUN_00462648(*param_1,5,param_4,uVar2 & 0xffffffff);
      return;
    }
    FUN_00462648(*param_1,0x42,param_4,0);
    FUN_004627e4(*param_1,uVar2 & 0xffffffff);
    return;
  }
  FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
LAB_0047c0c8:
  FUN_00462648(*param_1,4,param_4);
  return;
}

