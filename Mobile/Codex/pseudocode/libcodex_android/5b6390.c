// function: FUN_005b6390
// address: 0x5b6390
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005b6390(long param_1,long *param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if (param_2[1] != 0) {
    bVar2 = *(byte *)(param_1 + 0x41) | *(byte *)(param_1 + 0x43);
    if ((param_3 & 1) == 0) {
      if ((bVar2 & 1) == 0) {
        lVar4 = *(long *)*param_2;
        if ((((lVar4 == 0) || (*(int *)(lVar4 + 8) != DAT_00880d08)) ||
            (lVar3 = *(long *)(lVar4 + 0x20), lVar3 == 0)) ||
           ((*(int *)(lVar3 + 8) != DAT_00880d88 && (*(int *)(lVar3 + 8) != DAT_00880d78)))) {
          lVar3 = lVar4;
        }
        FUN_005b6a58(param_1,lVar3,0,0);
        if (1 < (ulong)param_2[1]) {
          uVar5 = 1;
          do {
            if ((*(byte *)(param_1 + 0x41) & 1) != 0) {
              return;
            }
            if ((*(byte *)(param_1 + 0x43) & 1) != 0) {
              return;
            }
            FUN_005b61c0(param_1,&DAT_0014cf5b,2);
            lVar4 = *(long *)(*param_2 + uVar5 * 8);
            if (((lVar4 == 0) || (*(int *)(lVar4 + 8) != DAT_00880d08)) ||
               ((lVar3 = *(long *)(lVar4 + 0x20), lVar3 == 0 ||
                ((*(int *)(lVar3 + 8) != DAT_00880d88 && (*(int *)(lVar3 + 8) != DAT_00880d78))))))
            {
              lVar3 = lVar4;
            }
            FUN_005b6a58(param_1,lVar3,0,0);
            uVar5 = uVar5 + 1;
          } while (uVar5 < (ulong)param_2[1]);
        }
      }
    }
    else if ((bVar2 & 1) == 0) {
      lVar4 = *(long *)*param_2;
      if ((((param_2[1] == 1) || (lVar4 == 0)) || (*(int *)(lVar4 + 8) != DAT_00880d08)) ||
         ((lVar3 = *(long *)(lVar4 + 0x20), lVar3 == 0 ||
          ((*(int *)(lVar3 + 8) != DAT_00880d88 && (*(int *)(lVar3 + 8) != DAT_00880d78)))))) {
        lVar3 = lVar4;
      }
      FUN_005b6a58(param_1,lVar3,0,0);
      if (1 < (ulong)param_2[1]) {
        uVar5 = 1;
        do {
          if ((*(byte *)(param_1 + 0x41) & 1) != 0) {
            return;
          }
          if ((*(byte *)(param_1 + 0x43) & 1) != 0) {
            return;
          }
          FUN_005b61c0(param_1,&DAT_0014cf5b,2);
          uVar1 = uVar5 + 1;
          lVar4 = *(long *)(*param_2 + uVar5 * 8);
          if (((uVar1 == param_2[1]) || (lVar4 == 0)) ||
             (((*(int *)(lVar4 + 8) != DAT_00880d08 || (lVar3 = *(long *)(lVar4 + 0x20), lVar3 == 0)
               ) || ((*(int *)(lVar3 + 8) != DAT_00880d88 && (*(int *)(lVar3 + 8) != DAT_00880d78)))
              ))) {
            lVar3 = lVar4;
          }
          FUN_005b6a58(param_1,lVar3,0,0);
          uVar5 = uVar1;
        } while (uVar1 < (ulong)param_2[1]);
      }
    }
  }
  return;
}

