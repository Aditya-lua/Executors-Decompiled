// function: FUN_0030ef24
// address: 0x30ef24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0030ef24(long param_1,undefined8 param_2,long param_3,int *param_4)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  ulong uVar9;
  undefined8 uVar10;
  int iVar11;
  
  if (1 < param_3) {
    uVar5 = param_3 - 2U >> 1;
    if ((long)param_4 - param_1 >> 3 <= (long)uVar5) {
      lVar6 = (long)param_4 - param_1 >> 2;
      uVar9 = lVar6 + 1;
      uVar2 = lVar6 + 2;
      piVar7 = (int *)(param_1 + uVar9 * 8);
      if ((long)uVar2 < param_3) {
        iVar3 = *piVar7;
        iVar11 = piVar7[2];
        bVar1 = piVar7[1] < piVar7[3];
        if (iVar3 != iVar11) {
          bVar1 = iVar3 < iVar11;
        }
        piVar8 = piVar7 + 2;
        if (!bVar1) {
          uVar2 = uVar9;
          piVar8 = piVar7;
          iVar11 = iVar3;
        }
        piVar7 = piVar8;
        uVar9 = uVar2;
      }
      else {
        iVar11 = *piVar7;
      }
      bVar1 = piVar7[1] < param_4[1];
      if (iVar11 != *param_4) {
        bVar1 = iVar11 < *param_4;
      }
      if (!bVar1) {
        uVar10 = *(undefined8 *)param_4;
        do {
          piVar8 = piVar7;
          *param_4 = iVar11;
          param_4[1] = piVar8[1];
          if ((long)uVar5 < (long)uVar9) break;
          uVar2 = uVar9 << 1 | 1;
          uVar9 = uVar9 * 2 + 2;
          piVar7 = (int *)(param_1 + uVar2 * 8);
          if ((long)uVar9 < param_3) {
            iVar3 = *piVar7;
            iVar11 = piVar7[2];
            bVar1 = piVar7[1] < piVar7[3];
            if (iVar3 != iVar11) {
              bVar1 = iVar3 < iVar11;
            }
            piVar4 = piVar7 + 2;
            if (!bVar1) {
              uVar9 = uVar2;
              piVar4 = piVar7;
              iVar11 = iVar3;
            }
            piVar7 = piVar4;
          }
          else {
            iVar11 = *piVar7;
            uVar9 = uVar2;
          }
          bVar1 = piVar7[1] < (int)((ulong)uVar10 >> 0x20);
          if (iVar11 != (int)uVar10) {
            bVar1 = iVar11 < (int)uVar10;
          }
          param_4 = piVar8;
        } while (!bVar1);
        *(undefined8 *)piVar8 = uVar10;
      }
    }
  }
  return;
}

