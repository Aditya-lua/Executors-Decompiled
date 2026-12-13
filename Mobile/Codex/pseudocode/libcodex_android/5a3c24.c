// function: FUN_005a3c24
// address: 0x5a3c24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a3c24(long param_1,long param_2)

{
  ulong uVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  void *__src;
  long lVar8;
  ulong uVar9;
  size_t __n;
  undefined1 auVar10 [16];
  
  if (param_1 == 0) {
    return;
  }
  do {
    if (*(char *)(param_2 + 0x29) != '\x01') {
      return;
    }
    if ((*(byte *)(param_2 + 0x28) & 1) != 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == DAT_00880d58) {
      if (*(long *)(param_1 + 0x20) != *(long *)(param_2 + 8)) {
        return;
      }
      plVar2 = *(long **)(param_2 + 0x18);
      if (plVar2 < *(long **)(param_2 + 0x20)) {
        *plVar2 = param_1;
        *(long **)(param_2 + 0x18) = plVar2 + 1;
        return;
      }
      __src = *(void **)(param_2 + 0x10);
      __n = (long)plVar2 - (long)__src;
      uVar1 = ((long)__n >> 3) + 1;
      if (uVar1 >> 0x3d == 0) {
        uVar9 = (long)*(long **)(param_2 + 0x20) - (long)__src;
        uVar5 = (long)uVar9 >> 2;
        if (uVar5 <= uVar1) {
          uVar5 = uVar1;
        }
        if (0x7ffffffffffffff7 < uVar9) {
          uVar5 = 0x1fffffffffffffff;
        }
        if (uVar5 >> 0x3d == 0) {
          lVar8 = FUN_00860984(uVar5 * 8);
          plVar2 = (long *)(lVar8 + __n);
          *plVar2 = param_1;
          memcpy(plVar2 + -((long)__n >> 3),__src,__n);
          *(long **)(param_2 + 0x10) = plVar2 + -((long)__n >> 3);
          *(long **)(param_2 + 0x18) = plVar2 + 1;
          *(ulong *)(param_2 + 0x20) = lVar8 + uVar5 * 8;
          if (__src != (void *)0x0) {
            free(__src);
          }
          *(long **)(param_2 + 0x18) = plVar2 + 1;
          return;
        }
      }
      else {
        FUN_0059f7e0(param_2 + 0x10);
      }
      auVar10 = FUN_00266a44();
      puVar4 = auVar10._8_8_;
      puVar7 = auVar10._0_8_;
      if ((((puVar7 != (undefined8 *)0x0) &&
           (puVar6 = (undefined8 *)*puVar4, puVar6 != (undefined8 *)0x0)) && (puVar7 != puVar6)) &&
         (((puVar7 != (undefined8 *)puVar4[1] && ((char *)*puVar6 != (char *)0x0)) &&
          (((char *)*puVar7 != (char *)0x0 &&
           (iVar3 = strcmp((char *)*puVar7,(char *)*puVar6), iVar3 == 0)))))) {
        *(undefined1 *)(puVar4 + 5) = 1;
      }
      return;
    }
    if (iVar3 == DAT_00880d08) {
LAB_005a3ccc:
      param_1 = *(long *)(param_1 + 0x20);
    }
    else {
      if (iVar3 == DAT_00880d88) {
        FUN_005a3c24(*(undefined8 *)(param_1 + 0x20),param_2);
        if (*(long *)(param_1 + 0x40) == 0) {
          return;
        }
        lVar8 = *(long *)(param_1 + 0x40) << 3;
        puVar7 = *(undefined8 **)(param_1 + 0x38);
        do {
          FUN_005a3c24(*puVar7,param_2);
          lVar8 = lVar8 + -8;
          puVar7 = puVar7 + 1;
        } while (lVar8 != 0);
        return;
      }
      if (iVar3 == DAT_00880d98) goto LAB_005a3ccc;
      if (iVar3 != DAT_00880da8) {
        if (iVar3 == DAT_00880db8) {
          return;
        }
        if (iVar3 == DAT_00880dc8) {
          if (*(long *)(param_1 + 0x28) == 0) {
            return;
          }
          lVar8 = *(long *)(param_1 + 0x28) * 0x18;
          puVar7 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
          do {
            FUN_005a3c24(puVar7[-1],param_2);
            FUN_005a3c24(*puVar7,param_2);
            lVar8 = lVar8 + -0x18;
            puVar7 = puVar7 + 3;
          } while (lVar8 != 0);
          return;
        }
        if (iVar3 != DAT_00880dd8) {
          if (iVar3 == DAT_00880de8) goto LAB_005a3ce8;
          if (iVar3 != DAT_00880df8) {
            if (iVar3 == DAT_00880e08) {
              FUN_005a3c24(*(undefined8 *)(param_1 + 0x20),param_2);
              FUN_005a3c24(*(undefined8 *)(param_1 + 0x30),param_2);
              param_1 = *(long *)(param_1 + 0x40);
              goto joined_r0x005a3d94;
            }
            if (iVar3 == DAT_00880e18) {
              if (*(long *)(param_1 + 0x38) == 0) {
                return;
              }
              lVar8 = *(long *)(param_1 + 0x38) << 3;
              puVar7 = *(undefined8 **)(param_1 + 0x30);
              do {
                FUN_005a3c24(*puVar7,param_2);
                lVar8 = lVar8 + -8;
                puVar7 = puVar7 + 1;
              } while (lVar8 != 0);
              return;
            }
            if (iVar3 != DAT_00880e28) {
              if (iVar3 == DAT_00880d18) {
                return;
              }
              if (iVar3 == DAT_00880d28) {
                return;
              }
              if (iVar3 == DAT_00880d38) {
                return;
              }
              if (iVar3 == DAT_00880d48) {
                return;
              }
              if (iVar3 == DAT_00880d68) {
                return;
              }
              if (iVar3 == DAT_00880d78) {
                return;
              }
              *(undefined1 *)(param_2 + 0x29) = 0;
              return;
            }
          }
        }
        goto LAB_005a3ccc;
      }
LAB_005a3ce8:
      FUN_005a3c24(*(undefined8 *)(param_1 + 0x20),param_2);
      param_1 = *(long *)(param_1 + 0x28);
    }
joined_r0x005a3d94:
    if (param_1 == 0) {
      return;
    }
  } while( true );
}

