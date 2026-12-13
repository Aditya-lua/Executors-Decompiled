// function: FUN_00595ac0
// address: 0x595ac0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_00595ac0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  long lVar7;
  
  if (param_1 == 0) {
    uVar6 = 0;
LAB_00595db4:
    return uVar6 & 1;
  }
  uVar6 = 0;
LAB_00595b6c:
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == DAT_00880db8) {
    uVar2 = FUN_00595320(*(undefined8 *)(param_1 + 0x90),param_2,param_3,param_4,1);
    uVar6 = uVar6 | uVar2;
    goto LAB_00595db4;
  }
  if (iVar1 == DAT_00880d88) {
    uVar2 = FUN_00595ac0(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4);
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar7 = *(long *)(param_1 + 0x40) << 3;
      puVar5 = *(undefined8 **)(param_1 + 0x38);
      do {
        uVar3 = FUN_00595ac0(*puVar5,param_2,param_3,param_4);
        lVar7 = lVar7 + -8;
        uVar2 = uVar3 | uVar2;
        puVar5 = puVar5 + 1;
      } while (lVar7 != 0);
    }
    goto LAB_00595cf0;
  }
  if ((iVar1 != DAT_00880d08) && (iVar1 != DAT_00880d98)) {
    if (iVar1 == DAT_00880da8) {
      uVar3 = FUN_00595ac0(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4);
      uVar2 = 0;
      uVar6 = uVar6 | uVar3;
      param_1 = *(long *)(param_1 + 0x28);
      if (param_1 == 0) goto LAB_00595cf0;
      goto LAB_00595b6c;
    }
    if (iVar1 == DAT_00880dc8) {
      if (*(long *)(param_1 + 0x28) == 0) goto LAB_00595db4;
      uVar2 = 0;
      lVar7 = *(long *)(param_1 + 0x28) * 0x18;
      puVar5 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
      do {
        uVar3 = FUN_00595ac0(puVar5[-1],param_2,param_3,param_4);
        uVar4 = FUN_00595ac0(*puVar5,param_2,param_3,param_4);
        lVar7 = lVar7 + -0x18;
        uVar2 = uVar3 | uVar4 | uVar2;
        puVar5 = puVar5 + 3;
      } while (lVar7 != 0);
LAB_00595cf0:
      uVar6 = uVar6 | uVar2;
      goto LAB_00595db4;
    }
    if (iVar1 != DAT_00880dd8) {
      if (iVar1 == DAT_00880de8) {
        uVar2 = FUN_00595ac0(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4);
        uVar3 = FUN_00595ac0(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4);
        uVar6 = uVar6 | uVar2 | uVar3;
      }
      else {
        if (iVar1 == DAT_00880df8) goto LAB_00595b64;
        if (iVar1 == DAT_00880e08) {
          uVar2 = FUN_00595ac0(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4);
          uVar3 = FUN_00595ac0(*(undefined8 *)(param_1 + 0x30),param_2,param_3,param_4);
          uVar4 = FUN_00595ac0(*(undefined8 *)(param_1 + 0x40),param_2,param_3,param_4);
          uVar6 = uVar6 | uVar4 | uVar2 | uVar3;
        }
      }
      goto LAB_00595db4;
    }
  }
LAB_00595b64:
  param_1 = *(long *)(param_1 + 0x20);
  if (param_1 == 0) goto LAB_00595db4;
  goto LAB_00595b6c;
}

