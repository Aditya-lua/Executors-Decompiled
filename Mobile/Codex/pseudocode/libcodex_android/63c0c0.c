// function: FUN_0063c0c0
// address: 0x63c0c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0063c0c0(long param_1,ulong *param_2)

{
  byte bVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  plVar3 = *(long **)(param_1 + 0x10);
  lVar4 = plVar3[1];
  uVar2 = *param_2;
  if (uVar2 < (ulong)((lVar4 - *plVar3 >> 4) * -0x5555555555555555)) {
    lVar5 = *plVar3 + uVar2 * 0x30;
    for (; lVar5 != lVar4; lVar4 = lVar4 + -0x30) {
      if ((*(byte *)(lVar4 + -0x28) & 1) != 0) {
        free(*(void **)(lVar4 + -0x18));
      }
    }
    plVar3[1] = lVar5;
    uVar2 = *param_2;
  }
  if ((((char)param_2[8] == '\x01') && (uVar2 != 0)) &&
     (lVar4 = (*(long **)(param_1 + 0x10))[1],
     (lVar4 - **(long **)(param_1 + 0x10) >> 4) * -0x5555555555555555 == uVar2)) {
    *(int *)(lVar4 + -0x30) = (int)param_2[2];
    if ((ulong *)(lVar4 + -0x30) != param_2 + 2) {
      bVar1 = (byte)param_2[3];
      if ((*(byte *)(lVar4 + -0x28) & 1) == 0) {
        if ((bVar1 & 1) == 0) {
          uVar6 = param_2[4];
          uVar2 = param_2[3];
          *(ulong *)(lVar4 + -0x18) = param_2[5];
          *(ulong *)(lVar4 + -0x20) = uVar6;
          *(ulong *)(lVar4 + -0x28) = uVar2;
        }
        else {
          FUN_0026a954(lVar4 + -0x28,param_2[5],param_2[4]);
        }
      }
      else {
        uVar2 = (ulong)(bVar1 >> 1);
        uVar6 = (long)param_2 + 0x19;
        if ((bVar1 & 1) != 0) {
          uVar2 = param_2[4];
          uVar6 = param_2[5];
        }
        FUN_0026a9fc(lVar4 + -0x28,uVar6,uVar2);
      }
    }
    uVar2 = param_2[6];
    *(ulong *)(lVar4 + -8) = param_2[7];
    *(ulong *)(lVar4 + -0x10) = uVar2;
  }
  *(char *)(param_1 + 0xc9) = (char)param_2[1];
  return;
}

