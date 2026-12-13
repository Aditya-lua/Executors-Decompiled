// function: FUN_0059565c
// address: 0x59565c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0059565c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,uint param_5
                 )

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  
  if (param_1 == 0) {
    uVar7 = 0;
    uVar1 = 0;
    goto LAB_00595834;
  }
  if ((param_5 & 1) == 0) {
    uVar7 = 0;
    do {
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == DAT_00880e38) goto LAB_00595778;
      if (iVar4 != DAT_00880e48) goto LAB_0059578c;
      uVar1 = FUN_00595320(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,0);
      param_1 = *(long *)(param_1 + 0x30);
      uVar7 = uVar7 | uVar1;
    } while (param_1 != 0);
  }
  else {
    uVar7 = 0;
    do {
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == DAT_00880e38) goto LAB_00595778;
      if (iVar4 != DAT_00880e48) goto LAB_0059578c;
      uVar1 = FUN_00595ac0(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4);
      uVar2 = FUN_00595320(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,1);
      param_1 = *(long *)(param_1 + 0x30);
      uVar7 = uVar7 | uVar1 | uVar2;
    } while (param_1 != 0);
  }
  goto LAB_00595768;
LAB_0059578c:
  if (iVar4 == DAT_00880e58) {
    if ((param_5 & 1) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00595ac0(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4);
    }
    uVar2 = FUN_00595320(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,param_5 & 1);
    uVar1 = uVar1 | uVar2;
    goto LAB_00595834;
  }
  if (iVar4 == DAT_00880e68) {
    uVar1 = FUN_00595320(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,param_5 & 1);
    if ((param_5 & 1) != 0) {
      uVar2 = FUN_00595ac0(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4);
      uVar1 = uVar1 | uVar2;
    }
    goto LAB_00595834;
  }
  if ((iVar4 == DAT_00880ec8) || (iVar4 == DAT_00880ed8)) {
    param_1 = *(long *)(param_1 + 0x40);
LAB_00595778:
    uVar1 = FUN_00595320(param_1,param_2,param_3,param_4,param_5 & 1);
    goto LAB_00595834;
  }
  if (iVar4 == DAT_00880f08) {
    if ((param_5 & 1) != 0) {
      lVar5 = *(long *)(param_1 + 0x28);
joined_r0x005958d0:
      if (lVar5 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined8 *)(lVar5 + 0x90);
      }
      uVar1 = FUN_00595320(uVar3,param_2,param_3,param_4,1);
      goto LAB_00595834;
    }
  }
  else if (iVar4 == DAT_00880f18) {
    if ((param_5 & 1) != 0) {
      lVar5 = *(long *)(param_1 + 0x28);
      goto joined_r0x005958d0;
    }
  }
  else if (iVar4 == DAT_00880ea8) {
    if ((param_5 & 1) != 0) {
      uVar1 = FUN_00595ac0(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4);
      goto LAB_00595834;
    }
  }
  else {
    uVar1 = 0;
    if (((param_5 & 1) == 0) || (iVar4 != DAT_00880eb8)) goto LAB_00595834;
    if (*(long *)(param_1 + 0x38) != 0) {
      lVar5 = *(long *)(param_1 + 0x38) << 3;
      uVar1 = 0;
      puVar6 = *(undefined8 **)(param_1 + 0x30);
      do {
        uVar2 = FUN_00595ac0(*puVar6,param_2,param_3,param_4);
        lVar5 = lVar5 + -8;
        uVar1 = uVar2 | uVar1;
        puVar6 = puVar6 + 1;
      } while (lVar5 != 0);
      goto LAB_00595834;
    }
  }
LAB_00595768:
  uVar1 = 0;
LAB_00595834:
  return (uVar7 | uVar1) & 1;
}

