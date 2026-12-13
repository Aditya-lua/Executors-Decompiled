// function: FUN_005a486c
// address: 0x5a486c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_005a486c(long param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  
  iVar6 = DAT_00880e88;
  iVar5 = DAT_00880e78;
  iVar4 = DAT_00880e48;
  iVar3 = DAT_00880e38;
  if (param_1 == 0) {
LAB_005a4990:
    bVar7 = 0;
  }
  else {
    uVar1 = param_2;
    if (param_2 < 0x182) {
      uVar1 = 0x181;
    }
    if (param_2 < 0x181) {
      while( true ) {
        iVar2 = *(int *)(param_1 + 8);
        bVar7 = true;
        if ((iVar2 == iVar5) || (iVar2 == iVar6)) break;
        if (iVar2 == iVar3) {
          if (*(long *)(param_1 + 0x28) == 0) goto LAB_005a4990;
          lVar9 = *(long *)(param_1 + 0x28) * 8;
          puVar10 = *(undefined8 **)(param_1 + 0x20);
          goto LAB_005a496c;
        }
        if (iVar2 != iVar4) goto LAB_005a4990;
        param_2 = param_2 + 1;
        uVar8 = FUN_005a486c(*(undefined8 *)(param_1 + 0x28),param_2);
        while( true ) {
          if ((uVar8 & 1) != 0) goto LAB_005a4994;
          param_1 = *(long *)(param_1 + 0x30);
          bVar7 = param_1 != 0;
          if (param_1 == 0) goto LAB_005a4994;
          if (*(int *)(param_1 + 8) != iVar4) break;
          uVar8 = FUN_005a486c(*(undefined8 *)(param_1 + 0x28),param_2);
        }
        bVar7 = 1;
        if (param_2 == uVar1) break;
      }
    }
    else {
      bVar7 = 1;
    }
  }
  goto LAB_005a4994;
  while (puVar10 = puVar10 + 1, lVar9 != 0) {
LAB_005a496c:
    lVar9 = lVar9 + -8;
    bVar7 = FUN_005a486c(*puVar10,param_2 + 1);
    if ((bVar7 & 1) != 0) break;
  }
LAB_005a4994:
  return bVar7 & 1;
}

