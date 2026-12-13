// function: FUN_00804ff0
// address: 0x804ff0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00804ff0(long param_1,ulong param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  
  lVar5 = 0;
  do {
    lVar7 = 0;
    if (param_1 == 0) {
LAB_00805164:
      lVar6 = 1000;
LAB_00805168:
      lVar6 = lVar6 + lVar7;
LAB_0080516c:
      return lVar6 + lVar5;
    }
    lVar7 = 0;
    lVar6 = 1000;
    if (0x20 < param_2) goto LAB_00805168;
    lVar7 = 0;
    while( true ) {
      while (iVar2 = *(int *)(param_1 + 8), iVar2 == DAT_00880d08) {
        param_1 = *(long *)(param_1 + 0x20);
        if ((param_1 == 0) || (bVar1 = 0x1f < param_2, param_2 = param_2 + 1, bVar1))
        goto LAB_00805164;
      }
      if (((iVar2 == DAT_00880d18) ||
          (((iVar2 == DAT_00880d28 || (iVar2 == DAT_00880d38)) || (iVar2 == DAT_00880d48)))) ||
         ((iVar2 == DAT_00880d58 || (iVar2 == DAT_00880d68)))) {
        lVar6 = 1;
        goto LAB_00805168;
      }
      if (iVar2 != DAT_00880dd8) break;
      param_1 = *(long *)(param_1 + 0x20);
      lVar7 = lVar7 + 1;
      if (param_1 == 0) goto LAB_00805164;
      lVar6 = 1000;
      bVar1 = 0x1f < param_2;
      param_2 = param_2 + 1;
      if (bVar1) goto LAB_00805168;
    }
    if (iVar2 != DAT_00880de8) {
      if (iVar2 == DAT_00880d98) {
        lVar6 = FUN_00804ff0(*(undefined8 *)(param_1 + 0x20),param_2 + 1);
        lVar7 = lVar7 + lVar6;
      }
      else {
        if (iVar2 != DAT_00880da8) {
          if (iVar2 == DAT_00880d88) {
            lVar6 = FUN_00804ff0(*(undefined8 *)(param_1 + 0x20),param_2 + 1);
            lVar6 = lVar6 + 2;
            if (*(long *)(param_1 + 0x40) != 0) {
              lVar3 = *(long *)(param_1 + 0x40) << 3;
              puVar8 = *(undefined8 **)(param_1 + 0x38);
              do {
                lVar4 = FUN_00804ff0(*puVar8,param_2 + 1);
                lVar3 = lVar3 + -8;
                lVar6 = lVar4 + lVar6;
                puVar8 = puVar8 + 1;
              } while (lVar3 != 0);
            }
          }
          else if (iVar2 == DAT_00880e08) {
            lVar6 = FUN_00804ff0(*(undefined8 *)(param_1 + 0x20),param_2 + 1);
            lVar3 = FUN_00804ff0(*(undefined8 *)(param_1 + 0x30),param_2 + 1);
            lVar4 = FUN_00804ff0(*(undefined8 *)(param_1 + 0x40),param_2 + 1);
            lVar6 = lVar6 + lVar3 + lVar4 + 2;
          }
          else {
            lVar6 = 1000;
          }
          goto LAB_00805168;
        }
        lVar6 = FUN_00804ff0(*(undefined8 *)(param_1 + 0x20),param_2 + 1);
        lVar3 = FUN_00804ff0(*(undefined8 *)(param_1 + 0x28),param_2 + 1);
        lVar7 = lVar7 + lVar6 + lVar3;
      }
      lVar6 = lVar7 + 1;
      goto LAB_0080516c;
    }
    param_2 = param_2 + 1;
    lVar6 = FUN_00804ff0(*(undefined8 *)(param_1 + 0x20));
    param_1 = *(long *)(param_1 + 0x28);
    lVar5 = lVar7 + lVar5 + lVar6 + 1;
  } while( true );
}

