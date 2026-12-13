// function: FUN_0046ae30
// address: 0x46ae30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0046ae30(long param_1,long *param_2,long *param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  iVar1 = *(int *)(param_1 + 8);
  if ((param_1 == 0) || (iVar1 != DAT_00880d58)) {
    if ((param_1 == 0) || (iVar1 != DAT_00880d98)) {
      if (param_1 == 0) goto LAB_0046b17c;
      if (iVar1 == DAT_00880d68) {
        uVar2 = *(ulong *)(param_1 + 0x20);
        if (param_2[5] != 0) {
          uVar3 = (uVar2 >> 4 ^ uVar2 >> 9) * -0x61c8864680b583eb >>
                  ((ulong)*(byte *)(param_2 + 6) & 0x3f);
          if ((*(ulong *)(param_2[3] + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) & 1) !=
              0) {
            do {
              if (*(ulong *)(*param_2 + uVar3 * 0x10) == uVar2) {
                if (*(int *)(*param_2 + uVar3 * 0x10 + 8) != 0) goto LAB_0046b0a8;
                break;
              }
              uVar3 = uVar3 + 1 & param_2[4] - 1U;
            } while ((*(ulong *)(param_2[3] + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) &
                     1) != 0);
          }
        }
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar2;
        return auVar6 << 0x40;
      }
    }
    else {
      lVar4 = *(long *)(param_1 + 0x20);
      if (((lVar4 != 0) && (*(int *)(lVar4 + 8) == DAT_00880d58)) && (param_3[5] != 0)) {
        uVar2 = *(ulong *)(lVar4 + 0x20);
        uVar3 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
        uVar3 = (uVar2 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
        uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >>
                ((ulong)*(byte *)(param_3 + 6) & 0x3f);
        if ((*(ulong *)(param_3[3] + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) & 1) != 0)
        {
          do {
            puVar5 = (ulong *)(*param_3 + uVar3 * 0x28);
            if (*puVar5 == uVar2) {
              if ((((puVar5[4] & 1) == 0) && (uVar2 = puVar5[1], uVar2 != 0)) &&
                 ((*(int *)(uVar2 + 8) == DAT_00880d68 ||
                  (((*(int *)(uVar2 + 8) == DAT_00880de8 && (*(int *)(uVar2 + 0x1c) == 0xf)) &&
                   (uVar2 = *(ulong *)(uVar2 + 0x20), *(int *)(uVar2 + 8) == DAT_00880d68)))))) {
                iVar1 = FUN_0046b274(param_2,*(undefined8 *)(uVar2 + 0x20));
                if (iVar1 == 0) {
                  auVar8._8_8_ = *(undefined8 *)(param_1 + 0x28);
                  auVar8._0_8_ = *(undefined8 *)(uVar2 + 0x20);
                  return auVar8;
                }
                goto LAB_0046b0a8;
              }
              break;
            }
            uVar3 = uVar3 + 1 & param_3[4] - 1U;
          } while ((*(ulong *)(param_3[3] + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) & 1
                   ) != 0);
        }
      }
      if (lVar4 == 0) {
LAB_0046b17c:
        return ZEXT816(0);
      }
      if (*(int *)(lVar4 + 8) == DAT_00880d68) {
        uVar2 = *(ulong *)(lVar4 + 0x20);
        if (param_2[5] != 0) {
          uVar3 = (uVar2 >> 4 ^ uVar2 >> 9) * -0x61c8864680b583eb >>
                  ((ulong)*(byte *)(param_2 + 6) & 0x3f);
          if ((*(ulong *)(param_2[3] + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) & 1) !=
              0) {
            do {
              if (*(ulong *)(*param_2 + uVar3 * 0x10) == uVar2) {
                if (*(int *)(*param_2 + uVar3 * 0x10 + 8) != 0) goto LAB_0046b0a8;
                break;
              }
              uVar3 = uVar3 + 1 & param_2[4] - 1U;
            } while ((*(ulong *)(param_2[3] + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) &
                     1) != 0);
          }
        }
        auVar7._8_8_ = *(undefined8 *)(param_1 + 0x28);
        auVar7._0_8_ = uVar2;
        return auVar7;
      }
    }
  }
  else if (param_3[5] != 0) {
    uVar2 = *(ulong *)(param_1 + 0x20);
    uVar3 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
    uVar3 = (uVar2 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
    uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)*(byte *)(param_3 + 6) & 0x3f);
    if ((*(ulong *)(param_3[3] + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) & 1) != 0) {
      do {
        puVar5 = (ulong *)(*param_3 + uVar3 * 0x28);
        if (*puVar5 == uVar2) {
          if (((puVar5[4] & 1) == 0) && (puVar5[1] != 0)) {
            auVar6 = FUN_0046ae30();
            return auVar6;
          }
          break;
        }
        uVar3 = uVar3 + 1 & param_3[4] - 1U;
      } while ((*(ulong *)(param_3[3] + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) & 1) !=
               0);
    }
LAB_0046b0a8:
    return ZEXT816(0);
  }
  return ZEXT816(0);
}

