// function: FUN_0058c7fc
// address: 0x58c7fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058c7fc(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  
  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880d58) {
      lVar3 = FUN_0058ca44(param_2,param_1 + 0x20);
      if (lVar3 == 0) {
        return;
      }
      *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(lVar3 + 0x18);
      return;
    }
    if (iVar1 == DAT_00880d08) {
LAB_0058c860:
      param_1 = *(long *)(param_1 + 0x20);
    }
    else {
      if (iVar1 == DAT_00880d88) {
        FUN_0058c7fc(*(undefined8 *)(param_1 + 0x20),param_2);
        if (*(long *)(param_1 + 0x40) == 0) {
          return;
        }
        lVar3 = *(long *)(param_1 + 0x40) << 3;
        puVar2 = *(undefined8 **)(param_1 + 0x38);
        do {
          FUN_0058c7fc(*puVar2,param_2);
          lVar3 = lVar3 + -8;
          puVar2 = puVar2 + 1;
        } while (lVar3 != 0);
        return;
      }
      if (iVar1 == DAT_00880d98) goto LAB_0058c860;
      if (iVar1 != DAT_00880da8) {
        if (iVar1 == DAT_00880dc8) {
          if (*(long *)(param_1 + 0x28) == 0) {
            return;
          }
          lVar3 = *(long *)(param_1 + 0x28) * 0x18;
          puVar2 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
          do {
            FUN_0058c7fc(puVar2[-1],param_2);
            FUN_0058c7fc(*puVar2,param_2);
            lVar3 = lVar3 + -0x18;
            puVar2 = puVar2 + 3;
          } while (lVar3 != 0);
          return;
        }
        if (iVar1 != DAT_00880dd8) {
          if (iVar1 == DAT_00880de8) goto LAB_0058c8ac;
          if (iVar1 != DAT_00880df8) {
            if (iVar1 == DAT_00880e08) {
              FUN_0058c7fc(*(undefined8 *)(param_1 + 0x20),param_2);
              FUN_0058c7fc(*(undefined8 *)(param_1 + 0x30),param_2);
              param_1 = *(long *)(param_1 + 0x40);
              goto joined_r0x0058c8c4;
            }
            if (iVar1 == DAT_00880e18) {
              if (*(long *)(param_1 + 0x38) == 0) {
                return;
              }
              lVar3 = *(long *)(param_1 + 0x38) << 3;
              puVar2 = *(undefined8 **)(param_1 + 0x30);
              do {
                FUN_0058c7fc(*puVar2,param_2);
                lVar3 = lVar3 + -8;
                puVar2 = puVar2 + 1;
              } while (lVar3 != 0);
              return;
            }
            if (iVar1 != DAT_00880e28) {
              return;
            }
          }
        }
        goto LAB_0058c860;
      }
LAB_0058c8ac:
      FUN_0058c7fc(*(undefined8 *)(param_1 + 0x20),param_2);
      param_1 = *(long *)(param_1 + 0x28);
    }
joined_r0x0058c8c4:
    if (param_1 == 0) {
      return;
    }
  } while( true );
}

