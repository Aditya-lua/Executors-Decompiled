// function: FUN_002f1d04
// address: 0x2f1d04
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_002f1d04(long param_1,long param_2,long param_3,long *param_4,uint param_5)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  plVar5 = param_4 + 3;
  *plVar5 = param_3;
  param_4[4] = param_3;
  if ((param_5 & 0x80) != 0) {
    param_5 = param_5 & 0xffa;
  }
  *(undefined1 *)(param_4 + 5) = 0;
  FUN_002e58bc(param_4,iVar1 + 1,plVar5);
  param_4[6] = param_2;
  param_4[7] = param_2;
  *(undefined1 *)(param_4 + 8) = 0;
  param_4[10] = param_4[4];
  param_4[9] = *plVar5;
  *(char *)(param_4 + 0xb) = (char)param_4[5];
  if ((param_5 >> 0xb & 1) == 0) {
    param_4[0xd] = param_2;
  }
  *(undefined1 *)(param_4 + 0xc) = 1;
  if ((*(ushort *)(param_1 + 0x18) & 0x1f0) == 0) {
    uVar2 = FUN_002e53f4(param_1,param_2,param_3,param_4,param_5,(param_5 & 0x800) == 0);
  }
  else if (*(int *)(param_1 + 0x1c) == 0) {
    uVar2 = FUN_002f200c(param_1,param_2,param_3,param_4,param_5,(param_5 & 0x800) == 0);
  }
  else {
    uVar2 = FUN_002f2940(param_1,param_2,param_3,param_4,param_5,(param_5 & 0x800) == 0);
  }
  if ((uVar2 & 1) != 0) {
LAB_002f1f4c:
    if ((long *)param_4[1] != (long *)*param_4) {
      plVar5 = (long *)*param_4;
    }
    lVar4 = *plVar5;
    param_4[7] = lVar4;
    lVar3 = plVar5[1];
    *(bool *)(param_4 + 8) = param_4[6] != lVar4;
    param_4[9] = lVar3;
    *(bool *)(param_4 + 0xb) = lVar3 != param_4[10];
    return 1;
  }
  if ((param_2 != param_3) && ((param_5 >> 6 & 1) == 0)) {
    while (param_2 = param_2 + 1, param_2 != param_3) {
      FUN_002e58bc(param_4,(param_4[1] - *param_4 >> 3) * -0x5555555555555555,plVar5);
      if ((*(ushort *)(param_1 + 0x18) & 0x1f0) == 0) {
        uVar2 = FUN_002e53f4(param_1,param_2,param_3,param_4,param_5 | 0x80,0);
      }
      else if (*(int *)(param_1 + 0x1c) == 0) {
        uVar2 = FUN_002f200c(param_1,param_2,param_3,param_4,param_5 | 0x80,0);
      }
      else {
        uVar2 = FUN_002f2940(param_1,param_2,param_3,param_4,param_5 | 0x80,0);
      }
      if ((uVar2 & 1) != 0) goto LAB_002f1f4c;
      FUN_002e58bc(param_4,(param_4[1] - *param_4 >> 3) * -0x5555555555555555,plVar5);
    }
    FUN_002e58bc(param_4,(param_4[1] - *param_4 >> 3) * -0x5555555555555555,plVar5);
    if ((*(ushort *)(param_1 + 0x18) & 0x1f0) == 0) {
      uVar2 = FUN_002e53f4(param_1,param_2,param_3,param_4,param_5 | 0x80,0);
    }
    else if (*(int *)(param_1 + 0x1c) == 0) {
      uVar2 = FUN_002f200c(param_1,param_2,param_3,param_4,param_5 | 0x80,0);
    }
    else {
      uVar2 = FUN_002f2940(param_1,param_2,param_3,param_4,param_5 | 0x80,0);
    }
    if ((uVar2 & 1) != 0) goto LAB_002f1f4c;
  }
  param_4[1] = *param_4;
  return 0;
}

