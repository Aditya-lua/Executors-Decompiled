// function: FUN_0080535c
// address: 0x80535c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0080535c(long param_1,long param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  size_t __n;
  
  iVar11 = DAT_00880de8;
  iVar10 = DAT_00880dd8;
  iVar9 = DAT_00880da8;
  iVar8 = DAT_00880d98;
  iVar7 = DAT_00880d68;
  iVar6 = DAT_00880d58;
  iVar5 = DAT_00880d48;
  iVar4 = DAT_00880d38;
  iVar3 = DAT_00880d28;
  iVar2 = DAT_00880d18;
  iVar12 = DAT_00880d08;
  if (param_1 == param_2) {
    return true;
  }
LAB_00805420:
  do {
    if (param_1 == 0) {
      return false;
    }
    if (param_2 == 0) {
      return false;
    }
    if (0x20 < param_3) {
      return false;
    }
    do {
      if (*(int *)(param_1 + 8) != iVar12) break;
      param_1 = *(long *)(param_1 + 0x20);
    } while (param_1 != 0);
    do {
      if (*(int *)(param_2 + 8) != iVar12) break;
      param_2 = *(long *)(param_2 + 0x20);
    } while (param_2 != 0);
    if (param_1 == param_2) {
      return true;
    }
    if (param_1 == 0) {
      return false;
    }
    if (param_2 == 0) {
      return false;
    }
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 == iVar2) && (*(int *)(param_2 + 8) == iVar2)) {
      return true;
    }
    if ((iVar1 == iVar3) && (*(int *)(param_2 + 8) == iVar3)) {
      return *(char *)(param_1 + 0x1c) == *(char *)(param_2 + 0x1c);
    }
    if ((iVar1 == iVar4) && (*(int *)(param_2 + 8) == iVar4)) {
LAB_008055ec:
      return *(long *)(param_1 + 0x20) == *(long *)(param_2 + 0x20);
    }
    if ((iVar1 == iVar5) && (*(int *)(param_2 + 8) == iVar5)) {
      __n = *(size_t *)(param_1 + 0x28);
      if (__n != *(size_t *)(param_2 + 0x28)) {
        return false;
      }
      if (__n == 0) {
        return true;
      }
      if (*(void **)(param_1 + 0x20) == (void *)0x0) {
        return false;
      }
      if (*(void **)(param_2 + 0x20) == (void *)0x0) {
        return false;
      }
      iVar12 = memcmp(*(void **)(param_1 + 0x20),*(void **)(param_2 + 0x20),__n);
      return iVar12 == 0;
    }
    if (((iVar1 == iVar6) && (*(int *)(param_2 + 8) == iVar6)) ||
       ((iVar1 == iVar7 && (*(int *)(param_2 + 8) == iVar7)))) goto LAB_008055ec;
    if ((iVar1 != iVar8) || (*(int *)(param_2 + 8) != iVar8)) {
      if ((iVar1 != iVar9) || (*(int *)(param_2 + 8) != iVar9)) {
        if ((iVar1 == iVar10) && (*(int *)(param_2 + 8) == iVar10)) {
          if (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x1c)) {
            return false;
          }
          goto LAB_0080555c;
        }
        if (iVar1 != iVar11) {
          return false;
        }
        if (*(int *)(param_2 + 8) != iVar11) {
          return false;
        }
        if (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x1c)) {
          return false;
        }
      }
      param_3 = param_3 + 1;
      uVar13 = FUN_0080535c(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_2 + 0x20),param_3)
      ;
      if ((uVar13 & 1) == 0) {
        return false;
      }
      param_2 = *(long *)(param_2 + 0x28);
      param_1 = *(long *)(param_1 + 0x28);
      if (param_1 == param_2) {
        return true;
      }
      goto LAB_00805420;
    }
    if (*(char *)(param_1 + 0x48) != *(char *)(param_2 + 0x48)) {
      return false;
    }
    if (*(long *)(param_1 + 0x28) != *(long *)(param_2 + 0x28)) {
      return false;
    }
LAB_0080555c:
    param_3 = param_3 + 1;
    param_2 = *(long *)(param_2 + 0x20);
    param_1 = *(long *)(param_1 + 0x20);
    if (param_1 == param_2) {
      return true;
    }
  } while( true );
}

