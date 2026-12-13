// function: FUN_0068d518
// address: 0x68d518
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0068d518(ulong *param_1,ulong *param_2,ulong param_3,ulong *param_4)

{
  long lVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  ulong *puVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  
  if (param_3 != 0) {
    if (param_3 == 2) {
      puVar2 = param_2 + -2;
      if (*puVar2 < *param_1) {
        uVar9 = *puVar2;
        param_4[1] = param_2[-1];
        *param_4 = uVar9;
        uVar10 = param_1[1];
        uVar9 = *param_1;
      }
      else {
        uVar9 = *param_1;
        param_4[1] = param_1[1];
        *param_4 = uVar9;
        uVar10 = param_2[-1];
        uVar9 = *puVar2;
      }
      param_4[3] = uVar10;
      param_4[2] = uVar9;
      return;
    }
    if (param_3 == 1) {
      uVar9 = *param_1;
      param_4[1] = param_1[1];
      *param_4 = uVar9;
      return;
    }
    if ((long)param_3 < 9) {
      if (param_1 != param_2) {
        uVar9 = *param_1;
        param_4[1] = param_1[1];
        *param_4 = uVar9;
        if (param_1 + 2 != param_2) {
          lVar5 = 0;
          puVar2 = param_1 + 2;
          puVar8 = param_4;
          do {
            while (puVar4 = puVar8 + 2, *puVar2 < *puVar8) {
              puVar8[3] = puVar8[1];
              *puVar4 = *puVar8;
              puVar6 = param_4;
              if (puVar8 != param_4) {
                lVar7 = lVar5;
                do {
                  puVar8 = (ulong *)((long)param_4 + lVar7 + -0x10);
                  puVar6 = (ulong *)((long)param_4 + lVar7);
                  if (*puVar8 <= *puVar2) goto LAB_0068d62c;
                  lVar1 = lVar7 + -8;
                  lVar7 = lVar7 + -0x10;
                  *puVar6 = *puVar8;
                  *(undefined1 *)(puVar6 + 1) = *(undefined1 *)((long)param_4 + lVar1);
                } while (lVar7 != 0);
                puVar6 = param_4;
              }
LAB_0068d62c:
              puVar3 = puVar2 + 2;
              uVar9 = *puVar2;
              *(char *)(puVar6 + 1) = (char)puVar2[1];
              *puVar6 = uVar9;
              lVar5 = lVar5 + 0x10;
              puVar2 = puVar3;
              puVar8 = puVar4;
              if (puVar3 == param_2) {
                return;
              }
            }
            puVar6 = puVar2 + 2;
            uVar9 = *puVar2;
            puVar8[3] = puVar2[1];
            *puVar4 = uVar9;
            lVar5 = lVar5 + 0x10;
            puVar2 = puVar6;
            puVar8 = puVar4;
          } while (puVar6 != param_2);
        }
      }
    }
    else {
      uVar9 = param_3 >> 1;
      puVar2 = param_1 + uVar9 * 2;
      FUN_0068d274(param_1,param_1 + uVar9 * 2,uVar9,param_4,uVar9);
      FUN_0068d274(param_1 + uVar9 * 2,param_2,param_3 - uVar9,param_4 + uVar9 * 2,param_3 - uVar9);
      puVar8 = puVar2;
      if ((uVar9 & 0xfffffffffffffff) != 0) {
        puVar4 = param_4;
        do {
          while( true ) {
            if (puVar8 == param_2) {
              for (; param_1 != puVar2; param_1 = param_1 + 2) {
                uVar9 = *param_1;
                puVar4[1] = param_1[1];
                *puVar4 = uVar9;
                puVar4 = puVar4 + 2;
              }
              return;
            }
            if (*param_1 <= *puVar8) break;
            puVar6 = puVar8 + 2;
            uVar9 = *puVar8;
            param_4 = puVar4 + 2;
            puVar4[1] = puVar8[1];
            *puVar4 = uVar9;
            puVar4 = param_4;
            puVar8 = puVar6;
            if (param_1 == puVar2) goto joined_r0x0068d72c;
          }
          puVar6 = param_1 + 2;
          uVar9 = *param_1;
          param_4 = puVar4 + 2;
          puVar4[1] = param_1[1];
          *puVar4 = uVar9;
          puVar4 = param_4;
          param_1 = puVar6;
        } while (puVar6 != puVar2);
      }
joined_r0x0068d72c:
      for (; puVar8 != param_2; puVar8 = puVar8 + 2) {
        uVar9 = *puVar8;
        param_4[1] = puVar8[1];
        *param_4 = uVar9;
        param_4 = param_4 + 2;
      }
    }
  }
  return;
}

