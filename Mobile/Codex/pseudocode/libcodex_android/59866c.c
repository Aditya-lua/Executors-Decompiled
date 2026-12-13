// function: FUN_0059866c
// address: 0x59866c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0059866c(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == DAT_00880e98) {
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 == 0) {
      return 0;
    }
    lVar3 = *(long *)(param_1 + 0x20);
    do {
      lVar2 = FUN_00599168(lVar3,param_2,0);
      if (lVar2 != 0) {
        return lVar2;
      }
      lVar4 = lVar4 + -1;
      lVar3 = lVar3 + 8;
    } while (lVar4 != 0);
    return 0;
  }
  if (iVar1 != DAT_00880ea8) {
    if (iVar1 == DAT_00880eb8) {
      lVar4 = *(long *)(param_1 + 0x38);
      if (lVar4 == 0) {
        return 0;
      }
      lVar3 = *(long *)(param_1 + 0x30);
      do {
        lVar2 = FUN_00599168(lVar3,param_2,0);
        if (lVar2 != 0) {
          return lVar2;
        }
        lVar4 = lVar4 + -1;
        lVar3 = lVar3 + 8;
      } while (lVar4 != 0);
      return 0;
    }
    if (iVar1 != DAT_00880e48) {
      if (iVar1 != DAT_00880ec8) {
        if (iVar1 == DAT_00880ed8) {
          lVar4 = *(long *)(param_1 + 0x38);
          if (lVar4 != 0) {
            lVar3 = *(long *)(param_1 + 0x30);
            do {
              lVar2 = FUN_00599168(lVar3,param_2,0);
              if (lVar2 != 0) {
                return lVar2;
              }
              lVar4 = lVar4 + -1;
              lVar3 = lVar3 + 8;
            } while (lVar4 != 0);
            return 0;
          }
        }
        else if (iVar1 == DAT_00880ee8) {
          lVar4 = *(long *)(param_1 + 0x28);
          if (lVar4 != 0) {
            lVar3 = *(long *)(param_1 + 0x20);
            do {
              lVar2 = FUN_00599168(lVar3,param_2,0);
              if (lVar2 != 0) {
                return lVar2;
              }
              lVar4 = lVar4 + -1;
              lVar3 = lVar3 + 8;
            } while (lVar4 != 0);
          }
          lVar4 = *(long *)(param_1 + 0x38);
          if (lVar4 != 0) {
            lVar3 = *(long *)(param_1 + 0x30);
            do {
              lVar2 = FUN_00599168(lVar3,param_2,0);
              if (lVar2 != 0) {
                return lVar2;
              }
              lVar4 = lVar4 + -1;
              lVar3 = lVar3 + 8;
            } while (lVar4 != 0);
            return 0;
          }
        }
        return 0;
      }
      lVar4 = FUN_00599168(param_1 + 0x28,param_2,0);
      if (lVar4 != 0) {
        return lVar4;
      }
      lVar4 = FUN_00599168(param_1 + 0x30,param_2,0);
      if (lVar4 != 0) {
        return lVar4;
      }
      lVar4 = 0x38;
      goto LAB_005986f4;
    }
  }
  lVar4 = 0x20;
LAB_005986f4:
  lVar4 = FUN_00599168(param_1 + lVar4,param_2,0);
  return lVar4;
}

