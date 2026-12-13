// function: FUN_007f8e50
// address: 0x7f8e50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007f8e50(long param_1,long param_2,ulong param_3,uint param_4,ulong param_5)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if (param_1 == 0) {
    return;
  }
  param_3 = param_3 & 0xffffffff;
  do {
    if (0x180 < param_5) {
      *(undefined1 *)(param_2 + 0x28) = 1;
      return;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880d58) {
      plVar3 = (long *)FUN_007f9180(param_2,param_1 + 0x20);
      if ((param_3 & 1) == 0) {
        *plVar3 = *plVar3 + 1;
        cVar2 = *(char *)(param_1 + 0x28);
      }
      else {
        plVar3[1] = plVar3[1] + 1;
        cVar2 = *(char *)(param_1 + 0x28);
      }
      if (cVar2 == '\x01') {
        *(undefined1 *)(plVar3 + 2) = 1;
        return;
      }
      return;
    }
    if (iVar1 == DAT_00880d08) {
LAB_007f8eec:
      plVar3 = (long *)(param_1 + 0x20);
    }
    else {
      if (iVar1 == DAT_00880d88) {
        FUN_007f8e50(*(undefined8 *)(param_1 + 0x20),param_2,0,param_4 & 1,param_5 + 1);
        if (*(long *)(param_1 + 0x40) == 0) {
          return;
        }
        lVar5 = *(long *)(param_1 + 0x40) << 3;
        puVar4 = *(undefined8 **)(param_1 + 0x38);
        do {
          FUN_007f8e50(*puVar4,param_2,0,param_4 & 1,param_5 + 1);
          lVar5 = lVar5 + -8;
          puVar4 = puVar4 + 1;
        } while (lVar5 != 0);
        return;
      }
      if (iVar1 == DAT_00880d98) {
LAB_007f8ee8:
        param_3 = 0;
        goto LAB_007f8eec;
      }
      if (iVar1 != DAT_00880da8) {
        if (iVar1 == DAT_00880dc8) {
          if (*(long *)(param_1 + 0x28) == 0) {
            return;
          }
          lVar5 = *(long *)(param_1 + 0x28) * 0x18;
          puVar4 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
          do {
            FUN_007f8e50(puVar4[-1],param_2,0,param_4 & 1,param_5 + 1);
            FUN_007f8e50(*puVar4,param_2,0,param_4 & 1,param_5 + 1);
            lVar5 = lVar5 + -0x18;
            puVar4 = puVar4 + 3;
          } while (lVar5 != 0);
          return;
        }
        if (iVar1 != DAT_00880dd8) {
          if (iVar1 == DAT_00880de8) goto LAB_007f8f0c;
          if (iVar1 != DAT_00880df8) {
            if (iVar1 == DAT_00880e08) {
              FUN_007f8e50(*(undefined8 *)(param_1 + 0x20),param_2,0,param_4 & 1,param_5 + 1);
              FUN_007f8e50(*(undefined8 *)(param_1 + 0x30),param_2,0,param_4 & 1,param_5 + 1);
              param_3 = 0;
              plVar3 = (long *)(param_1 + 0x40);
              goto LAB_007f8ef0;
            }
            if (iVar1 == DAT_00880e18) {
              if (*(long *)(param_1 + 0x38) == 0) {
                return;
              }
              lVar5 = *(long *)(param_1 + 0x38) << 3;
              puVar4 = *(undefined8 **)(param_1 + 0x30);
              do {
                FUN_007f8e50(*puVar4,param_2,0,param_4 & 1,param_5 + 1);
                lVar5 = lVar5 + -8;
                puVar4 = puVar4 + 1;
              } while (lVar5 != 0);
              return;
            }
            if (iVar1 != DAT_00880e28) {
              if ((param_4 & 1) == 0) {
                return;
              }
              if (iVar1 == DAT_00880db8) {
                FUN_007f3e38(*(undefined8 *)(param_1 + 0x90),param_2,1,param_5 + 1);
                return;
              }
              return;
            }
          }
        }
        goto LAB_007f8ee8;
      }
LAB_007f8f0c:
      FUN_007f8e50(*(undefined8 *)(param_1 + 0x20),param_2,0,param_4 & 1,param_5 + 1);
      param_3 = 0;
      plVar3 = (long *)(param_1 + 0x28);
    }
LAB_007f8ef0:
    param_1 = *plVar3;
    param_5 = param_5 + 1;
    if (param_1 == 0) {
      return;
    }
  } while( true );
}

