// function: FUN_0059d7ec
// address: 0x59d7ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0059d7ec(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  
  if (param_1 != 0) {
    do {
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 == DAT_00880e38) {
        if (*(long *)(param_1 + 0x28) == 0) {
          return;
        }
        lVar5 = *(long *)(param_1 + 0x28) << 3;
        puVar7 = *(undefined8 **)(param_1 + 0x20);
        do {
          FUN_0059d7ec(*puVar7,param_2);
          lVar5 = lVar5 + -8;
          puVar7 = puVar7 + 1;
        } while (lVar5 != 0);
        return;
      }
      if (iVar3 != DAT_00880e48) {
        if (iVar3 == DAT_00880e58) {
          FUN_0059f2cc(*(undefined8 *)(param_1 + 0x20),param_2);
          lVar5 = *(long *)(param_1 + 0x28);
          if (lVar5 == 0) {
            return;
          }
          if (*(long *)(lVar5 + 0x28) == 0) {
            return;
          }
          lVar8 = *(long *)(lVar5 + 0x28) << 3;
          puVar7 = *(undefined8 **)(lVar5 + 0x20);
          do {
            FUN_0059d7ec(*puVar7,param_2);
            lVar8 = lVar8 + -8;
            puVar7 = puVar7 + 1;
          } while (lVar8 != 0);
          return;
        }
        if (iVar3 == DAT_00880e68) {
          lVar5 = *(long *)(param_1 + 0x28);
          if ((lVar5 != 0) && (*(long *)(lVar5 + 0x28) != 0)) {
            lVar8 = *(long *)(lVar5 + 0x28) << 3;
            puVar7 = *(undefined8 **)(lVar5 + 0x20);
            do {
              FUN_0059d7ec(*puVar7,param_2);
              lVar8 = lVar8 + -8;
              puVar7 = puVar7 + 1;
            } while (lVar8 != 0);
          }
          goto LAB_0059d9a4;
        }
        if (iVar3 == DAT_00880e98) {
          if (*(long *)(param_1 + 0x28) == 0) {
            return;
          }
          lVar5 = *(long *)(param_1 + 0x28) << 3;
          puVar7 = *(undefined8 **)(param_1 + 0x20);
          do {
            FUN_0059f2cc(*puVar7,param_2);
            lVar5 = lVar5 + -8;
            puVar7 = puVar7 + 1;
          } while (lVar5 != 0);
          return;
        }
        if (iVar3 == DAT_00880ea8) goto LAB_0059d9a4;
        if (iVar3 == DAT_00880eb8) {
          if (*(long *)(param_1 + 0x28) != 0) {
            puVar1 = (undefined8 *)*param_2;
            puVar2 = (undefined8 *)param_2[1];
            lVar5 = *(long *)(param_1 + 0x28) << 3;
            puVar7 = *(undefined8 **)(param_1 + 0x20);
            do {
              puVar6 = (undefined8 *)*puVar7;
              if ((((puVar6 != (undefined8 *)0x0) && (puVar1 != (undefined8 *)0x0)) &&
                  (puVar6 != puVar1)) &&
                 (((puVar6 != puVar2 && ((char *)*puVar1 != (char *)0x0)) &&
                  (((char *)*puVar6 != (char *)0x0 &&
                   (iVar3 = strcmp((char *)*puVar6,(char *)*puVar1), iVar3 == 0)))))) {
                *(undefined1 *)(param_2 + 5) = 1;
              }
              lVar5 = lVar5 + -8;
              puVar7 = puVar7 + 1;
            } while (lVar5 != 0);
          }
          if (*(long *)(param_1 + 0x38) == 0) {
            return;
          }
          lVar5 = *(long *)(param_1 + 0x38) << 3;
          puVar7 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_0059f2cc(*puVar7,param_2);
            lVar5 = lVar5 + -8;
            puVar7 = puVar7 + 1;
          } while (lVar5 != 0);
          return;
        }
        if (iVar3 == DAT_00880ec8) {
          FUN_0059f66c(*(undefined8 *)(param_1 + 0x20),param_2);
          FUN_0059f2cc(*(undefined8 *)(param_1 + 0x28),param_2);
          FUN_0059f2cc(*(undefined8 *)(param_1 + 0x30),param_2);
          FUN_0059f2cc(*(undefined8 *)(param_1 + 0x38),param_2);
          goto LAB_0059dba8;
        }
        if (iVar3 == DAT_00880ed8) {
          if (*(long *)(param_1 + 0x28) != 0) {
            puVar1 = (undefined8 *)*param_2;
            puVar2 = (undefined8 *)param_2[1];
            lVar5 = *(long *)(param_1 + 0x28) << 3;
            puVar7 = *(undefined8 **)(param_1 + 0x20);
            do {
              puVar6 = (undefined8 *)*puVar7;
              if (((puVar6 != (undefined8 *)0x0) && (puVar1 != (undefined8 *)0x0)) &&
                 ((puVar6 != puVar1 &&
                  ((((puVar6 != puVar2 && ((char *)*puVar1 != (char *)0x0)) &&
                    ((char *)*puVar6 != (char *)0x0)) &&
                   (iVar3 = strcmp((char *)*puVar6,(char *)*puVar1), iVar3 == 0)))))) {
                *(undefined1 *)(param_2 + 5) = 1;
              }
              lVar5 = lVar5 + -8;
              puVar7 = puVar7 + 1;
            } while (lVar5 != 0);
          }
          if (*(long *)(param_1 + 0x38) != 0) {
            lVar5 = *(long *)(param_1 + 0x38) << 3;
            puVar7 = *(undefined8 **)(param_1 + 0x30);
            do {
              FUN_0059f2cc(*puVar7,param_2);
              lVar5 = lVar5 + -8;
              puVar7 = puVar7 + 1;
            } while (lVar5 != 0);
          }
LAB_0059dba8:
          FUN_0059f280(*(undefined8 *)(param_1 + 0x40),param_2);
          return;
        }
        if (iVar3 == DAT_00880ee8) {
          if (*(long *)(param_1 + 0x28) != 0) {
            lVar5 = *(long *)(param_1 + 0x28) << 3;
            puVar7 = *(undefined8 **)(param_1 + 0x20);
            do {
              FUN_0059f2cc(*puVar7,param_2);
              lVar5 = lVar5 + -8;
              puVar7 = puVar7 + 1;
            } while (lVar5 != 0);
          }
          if (*(long *)(param_1 + 0x38) == 0) {
            return;
          }
          lVar5 = *(long *)(param_1 + 0x38) << 3;
          puVar7 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_0059f2cc(*puVar7,param_2);
            lVar5 = lVar5 + -8;
            puVar7 = puVar7 + 1;
          } while (lVar5 != 0);
          return;
        }
        if (iVar3 != DAT_00880ef8) {
          if (iVar3 == DAT_00880f08) {
            FUN_0059f2cc(*(undefined8 *)(param_1 + 0x20),param_2);
          }
          else {
            if (iVar3 != DAT_00880f18) {
              if (iVar3 == DAT_00880e78) {
                return;
              }
              if (iVar3 == DAT_00880e88) {
                return;
              }
              *(undefined1 *)((long)param_2 + 0x29) = 0;
              return;
            }
            FUN_0059f66c(*(undefined8 *)(param_1 + 0x20),param_2);
          }
          FUN_0059f6cc(*(undefined8 *)(param_1 + 0x28),param_2);
          return;
        }
        FUN_0059f2cc(*(undefined8 *)(param_1 + 0x28),param_2);
        uVar4 = *(undefined8 *)(param_1 + 0x30);
        goto LAB_0059d9a8;
      }
      FUN_0059f2cc(*(undefined8 *)(param_1 + 0x20),param_2);
      lVar5 = *(long *)(param_1 + 0x28);
      if ((lVar5 != 0) && (*(long *)(lVar5 + 0x28) != 0)) {
        lVar8 = *(long *)(lVar5 + 0x28) << 3;
        puVar7 = *(undefined8 **)(lVar5 + 0x20);
        do {
          FUN_0059d7ec(*puVar7,param_2);
          lVar8 = lVar8 + -8;
          puVar7 = puVar7 + 1;
        } while (lVar8 != 0);
      }
      param_1 = *(long *)(param_1 + 0x30);
    } while (param_1 != 0);
  }
  return;
LAB_0059d9a4:
  uVar4 = *(undefined8 *)(param_1 + 0x20);
LAB_0059d9a8:
  FUN_0059f2cc(uVar4,param_2);
  return;
}

