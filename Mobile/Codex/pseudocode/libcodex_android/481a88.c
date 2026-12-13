// function: FUN_00481a88
// address: 0x481a88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00481a88(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  int iVar4;
  ulong uVar5;
  
  do {
    if (*(long *)(param_1 + 0x138) == 0) {
      iVar4 = *(int *)(param_2 + 8);
      if ((param_2 != 0) && (iVar4 == DAT_00880d58)) {
        return 0;
      }
      if (DAT_00882e40 == '\0') {
        while (iVar4 != DAT_00880d98) {
          if (((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) && (iVar4 != DAT_00880e28))
          goto LAB_00481cbc;
          param_2 = *(ulong *)(param_2 + 0x20);
          iVar4 = *(int *)(param_2 + 8);
          if ((param_2 != 0) && (iVar4 == DAT_00880d58)) {
            return 0;
          }
        }
      }
      else {
        while ((iVar4 != DAT_00880d98 || (*(char *)(param_2 + 0x49) != '\0'))) {
          if ((iVar4 != DAT_00880d08) && ((iVar4 != DAT_00880df8 && (iVar4 != DAT_00880e28))))
          goto LAB_00481cbc;
          param_2 = *(ulong *)(param_2 + 0x20);
          iVar4 = *(int *)(param_2 + 8);
          if ((param_2 != 0) && (iVar4 == DAT_00880d58)) {
            return 0;
          }
        }
      }
    }
    else {
      while( true ) {
        while ((iVar4 = *(int *)(param_2 + 8), param_2 != 0 && (iVar4 == DAT_00880d58))) {
          uVar5 = *(ulong *)(param_2 + 0x20);
          uVar1 = ((ulong)(uint)((int)uVar5 << 3) + 8 ^ uVar5 >> 0x20) * -0x622015f714c7d297;
          uVar1 = (uVar5 >> 0x20 ^ uVar1 >> 0x2f ^ uVar1) * -0x622015f714c7d297;
          uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x6b622cb0470b6a63 >>
                  ((ulong)*(byte *)(param_1 + 0x140) & 0x3f);
          uVar2 = *(ulong *)(*(long *)(param_1 + 0x128) + (uVar1 >> 3 & 0x1ffffffffffffff8)) >>
                  (uVar1 & 0x3f);
          while( true ) {
            if ((uVar2 & 1) == 0) {
              return 0;
            }
            puVar3 = (ulong *)(*(long *)(param_1 + 0x110) + uVar1 * 0x28);
            if (*puVar3 == uVar5) break;
            uVar1 = uVar1 + 1 & *(long *)(param_1 + 0x130) - 1U;
            uVar2 = *(ulong *)(*(long *)(param_1 + 0x128) + (uVar1 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar1 & 0x3f);
          }
          if ((puVar3[4] & 1) != 0) {
            return 0;
          }
          param_2 = puVar3[1];
          if (param_2 == 0) {
            return 0;
          }
        }
        if (((param_2 != 0) && (iVar4 == DAT_00880d98)) &&
           ((DAT_00882e40 == '\0' || ((*(byte *)(param_2 + 0x49) & 1) == 0)))) break;
        if ((param_2 == 0) ||
           ((iVar4 != DAT_00880d08 && iVar4 != DAT_00880df8) && iVar4 != DAT_00880e28)) {
LAB_00481cbc:
          if (iVar4 != DAT_00880db8) {
            param_2 = 0;
          }
          return param_2;
        }
        param_2 = *(ulong *)(param_2 + 0x20);
      }
    }
    param_2 = FUN_00481cd4();
    if (param_2 == 0) {
      return 0;
    }
  } while( true );
}

