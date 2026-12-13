// function: FUN_007fbce8
// address: 0x7fbce8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_007fbce8(long param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  iVar2 = DAT_00880e48;
  bVar3 = 0;
  if ((param_1 != 0) && (bVar3 = 0, param_2 < 0x181)) {
    iVar1 = *(int *)(param_1 + 8);
    bVar3 = 1;
    if ((iVar1 != DAT_00880e98) && ((iVar1 != DAT_00880e78 && (iVar1 != DAT_00880e88)))) {
      if (iVar1 == DAT_00880e38) {
        bVar3 = 0;
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar5 = *(long *)(param_1 + 0x28) * 8;
          puVar6 = *(undefined8 **)(param_1 + 0x20);
          do {
            lVar5 = lVar5 + -8;
            bVar3 = FUN_007fbce8(*puVar6,param_2 + 1);
            if ((bVar3 & 1) != 0) break;
            puVar6 = puVar6 + 1;
          } while (lVar5 != 0);
        }
      }
      else {
        bVar3 = 0;
        if (iVar1 == DAT_00880e48) {
          lVar5 = *(long *)(param_1 + 0x30);
          if ((lVar5 == 0) ||
             (uVar4 = FUN_007fbce8(*(undefined8 *)(param_1 + 0x28),param_2 + 1), (uVar4 & 1) == 0))
          {
            bVar3 = 0;
          }
          else {
            bVar3 = FUN_007fbce8(lVar5,param_2 + 1);
          }
        }
        bVar3 = iVar1 == iVar2 & bVar3;
      }
    }
  }
  return bVar3 & 1;
}

