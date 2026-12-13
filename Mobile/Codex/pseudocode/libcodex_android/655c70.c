// function: FUN_00655c70
// address: 0x655c70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00655c70(undefined4 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  pbVar4 = (byte *)(param_2 + 2);
  *param_1 = *param_2;
  if (*(char *)(param_1 + 0xc) != '\x01') {
    if ((*pbVar4 & 1) == 0) {
      uVar6 = *(undefined8 *)(param_2 + 4);
      uVar5 = *(undefined8 *)pbVar4;
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(param_1 + 4) = uVar6;
      *(undefined8 *)(param_1 + 2) = uVar5;
    }
    else {
      FUN_0024a7cc(param_1 + 2,*(undefined8 *)(param_2 + 6),*(undefined8 *)(param_2 + 4));
    }
    uVar6 = *(undefined8 *)(param_2 + 10);
    uVar5 = *(undefined8 *)(param_2 + 8);
    *(undefined1 *)(param_1 + 0xc) = 1;
    *(undefined8 *)(param_1 + 10) = uVar6;
    *(undefined8 *)(param_1 + 8) = uVar5;
    return;
  }
  if (param_1 != param_2) {
    bVar2 = *pbVar4;
    if ((*(byte *)(param_1 + 2) & 1) == 0) {
      if ((bVar2 & 1) == 0) {
        uVar6 = *(undefined8 *)(param_2 + 4);
        uVar5 = *(undefined8 *)pbVar4;
        *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
        *(undefined8 *)(param_1 + 4) = uVar6;
        *(undefined8 *)(param_1 + 2) = uVar5;
        uVar5 = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
        *(undefined8 *)(param_1 + 8) = uVar5;
        return;
      }
      FUN_0026a954(param_1 + 2,*(undefined8 *)(param_2 + 6),*(undefined8 *)(param_2 + 4));
    }
    else {
      uVar1 = (ulong)(bVar2 >> 1);
      lVar3 = (long)param_2 + 9;
      if ((bVar2 & 1) != 0) {
        uVar1 = *(ulong *)(param_2 + 4);
        lVar3 = *(long *)(param_2 + 6);
      }
      FUN_0026a9fc(param_1 + 2,lVar3,uVar1);
    }
  }
  uVar5 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_1 + 8) = uVar5;
  return;
}

