// function: FUN_005a4bd8
// address: 0x5a4bd8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_005a4bd8(long *param_1,long *param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  
  if ((param_1 != param_2) && (param_4 != 0)) {
    uVar2 = param_4 - 1;
    if ((param_4 & uVar2) == 0) {
      do {
        lVar3 = *param_1;
        if ((lVar3 != 0) && (*(int *)(lVar3 + 8) == DAT_00880d58)) {
          uVar4 = *(ulong *)(lVar3 + 0x20);
          uVar5 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
          uVar5 = (uVar4 >> 0x20 ^ uVar5 >> 0x2f ^ uVar5) * -0x622015f714c7d297;
          uVar5 = (uVar5 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
          uVar6 = uVar5 & uVar2;
          plVar7 = *(long **)(param_3 + uVar6 * 8);
          if (plVar7 != (long *)0x0) {
            do {
              while( true ) {
                plVar7 = (long *)*plVar7;
                if (plVar7 == (long *)0x0) goto LAB_005a4cd4;
                if (uVar5 != plVar7[1]) break;
                if (plVar7[2] == uVar4) {
                  if ((plVar7[4] != 0) && ((*(byte *)(plVar7 + 5) & 1) != 0)) {
                    return 1;
                  }
                  goto LAB_005a4cd4;
                }
              }
            } while ((plVar7[1] & uVar2) == uVar6);
          }
        }
LAB_005a4cd4:
        param_1 = param_1 + 1;
      } while (param_1 != param_2);
    }
    else {
      do {
        lVar3 = *param_1;
        if ((lVar3 != 0) && (*(int *)(lVar3 + 8) == DAT_00880d58)) {
          uVar4 = *(ulong *)(lVar3 + 0x20);
          uVar2 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
          uVar2 = (uVar4 >> 0x20 ^ uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
          uVar5 = (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
          uVar2 = uVar5;
          if (param_4 <= uVar5) {
            uVar2 = 0;
            if (param_4 != 0) {
              uVar2 = uVar5 / param_4;
            }
            uVar2 = uVar5 - uVar2 * param_4;
          }
          plVar7 = *(long **)(param_3 + uVar2 * 8);
          if (plVar7 != (long *)0x0) {
            do {
              while( true ) {
                plVar7 = (long *)*plVar7;
                if (plVar7 == (long *)0x0) goto LAB_005a4c10;
                uVar6 = plVar7[1];
                if (uVar5 != uVar6) break;
                if (plVar7[2] == uVar4) {
                  if ((plVar7[4] != 0) && ((*(byte *)(plVar7 + 5) & 1) != 0)) {
                    return 1;
                  }
                  goto LAB_005a4c10;
                }
              }
              if (param_4 <= uVar6) {
                uVar1 = 0;
                if (param_4 != 0) {
                  uVar1 = uVar6 / param_4;
                }
                uVar6 = uVar6 - uVar1 * param_4;
              }
            } while (uVar6 == uVar2);
          }
        }
LAB_005a4c10:
        param_1 = param_1 + 1;
      } while (param_1 != param_2);
    }
  }
  return 0;
}

