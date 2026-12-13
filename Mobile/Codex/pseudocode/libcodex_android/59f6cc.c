// function: FUN_0059f6cc
// address: 0x59f6cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0059f6cc(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  
  if (param_1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x50);
    if (((((puVar2 != (undefined8 *)0x0) &&
          (puVar4 = (undefined8 *)*param_2, puVar4 != (undefined8 *)0x0)) && (puVar2 != puVar4)) &&
        ((puVar2 != (undefined8 *)param_2[1] && ((char *)*puVar4 != (char *)0x0)))) &&
       (((char *)*puVar2 != (char *)0x0 &&
        (iVar1 = strcmp((char *)*puVar2,(char *)*puVar4), iVar1 == 0)))) {
      *(undefined1 *)(param_2 + 5) = 1;
    }
    if ((*(long *)(param_1 + 0x60) != 0) &&
       (puVar2 = (undefined8 *)*param_2, puVar2 != (undefined8 *)0x0)) {
      puVar4 = *(undefined8 **)(param_1 + 0x58);
      lVar6 = *(long *)(param_1 + 0x60) << 3;
      puVar7 = (undefined8 *)param_2[1];
      do {
        puVar3 = (undefined8 *)*puVar4;
        if ((((puVar3 != (undefined8 *)0x0) && (puVar3 != puVar2)) && (puVar3 != puVar7)) &&
           ((((char *)*puVar2 != (char *)0x0 && ((char *)*puVar3 != (char *)0x0)) &&
            (iVar1 = strcmp((char *)*puVar3,(char *)*puVar2), iVar1 == 0)))) {
          *(undefined1 *)(param_2 + 5) = 1;
        }
        lVar6 = lVar6 + -8;
        puVar4 = puVar4 + 1;
      } while (lVar6 != 0);
    }
    lVar6 = *(long *)(param_1 + 0x90);
    if ((lVar6 != 0) && (*(long *)(lVar6 + 0x28) != 0)) {
      lVar5 = *(long *)(lVar6 + 0x28) << 3;
      puVar2 = *(undefined8 **)(lVar6 + 0x20);
      do {
        FUN_0059d7ec(*puVar2,param_2);
        lVar5 = lVar5 + -8;
        puVar2 = puVar2 + 1;
      } while (lVar5 != 0);
    }
  }
  return;
}

