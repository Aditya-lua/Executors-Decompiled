// function: FUN_005f9f48
// address: 0x5f9f48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f9f48(byte *param_1,byte *param_2,undefined8 *param_3,ulong param_4,byte *param_5)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  long lVar12;
  byte *pbVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (param_4 == 0) {
    return;
  }
  if (param_4 != 2) {
    if (param_4 == 1) {
      *(undefined4 *)param_5 = *(undefined4 *)param_1;
      return;
    }
    if (8 < (long)param_4) {
      uVar15 = param_4 >> 1;
      lVar9 = uVar15 * 4;
      pbVar13 = param_1 + lVar9;
      FUN_005f9a90(param_1,param_1 + lVar9,param_3,uVar15,param_5,uVar15);
      FUN_005f9a90(param_1 + lVar9,param_2,param_3,param_4 - uVar15,param_5 + lVar9,param_4 - uVar15
                  );
      pbVar11 = pbVar13;
      if (lVar9 != 0) {
        pbVar10 = param_5;
        do {
          if (pbVar11 == param_2) {
            if (param_1 == pbVar13) {
              return;
            }
            if (pbVar13 + (-4 - (long)param_1) < (byte *)0x1c) {
              pbVar11 = param_1;
            }
            else if ((ulong)((long)pbVar10 - (long)param_1) < 0x20) {
              pbVar11 = param_1;
            }
            else {
              pbVar10 = param_5 + 0x10;
              uVar15 = ((ulong)(pbVar13 + (-4 - (long)param_1)) >> 2) + 1;
              uVar14 = uVar15 & 0x7ffffffffffffff8;
              lVar9 = (uVar15 & 0x7ffffffffffffff8) * 4;
              param_5 = param_5 + lVar9;
              pbVar11 = param_1 + lVar9;
              param_1 = param_1 + 0x10;
              do {
                pbVar6 = param_1 + -8;
                uVar16 = *(undefined8 *)(param_1 + -0x10);
                uVar18 = *(undefined8 *)(param_1 + 8);
                uVar17 = *(undefined8 *)param_1;
                uVar14 = uVar14 - 8;
                param_1 = param_1 + 0x20;
                *(undefined8 *)(pbVar10 + -8) = *(undefined8 *)pbVar6;
                *(undefined8 *)(pbVar10 + -0x10) = uVar16;
                *(undefined8 *)(pbVar10 + 8) = uVar18;
                *(undefined8 *)pbVar10 = uVar17;
                pbVar10 = pbVar10 + 0x20;
              } while (uVar14 != 0);
              if (uVar15 == (uVar15 & 0x7ffffffffffffff8)) {
                return;
              }
            }
            do {
              pbVar10 = pbVar11 + 4;
              *(undefined4 *)param_5 = *(undefined4 *)pbVar11;
              param_5 = param_5 + 4;
              pbVar11 = pbVar10;
            } while (pbVar10 != pbVar13);
            return;
          }
          bVar3 = *pbVar11;
          bVar4 = *param_1;
          uVar1 = *(uint *)(*(long *)*param_3 + (ulong)bVar3 * 0xe8 + 200);
          uVar2 = *(uint *)(*(long *)*param_3 + (ulong)bVar4 * 0xe8 + 200);
          if (uVar1 == 0xffffffff || uVar2 == 0xffffffff) {
            bVar5 = bVar3 < bVar4;
            if (uVar1 != uVar2) {
              bVar5 = uVar2 == 0xffffffff;
            }
            if (!bVar5) goto LAB_005fa208;
LAB_005fa288:
            *(undefined4 *)param_5 = *(undefined4 *)pbVar11;
            pbVar11 = pbVar11 + 4;
          }
          else {
            bVar5 = uVar2 <= uVar1;
            if (uVar1 == uVar2) {
              bVar5 = bVar4 <= bVar3;
            }
            if (!bVar5) goto LAB_005fa288;
LAB_005fa208:
            *(undefined4 *)param_5 = *(undefined4 *)param_1;
            param_1 = param_1 + 4;
          }
          param_5 = param_5 + 4;
          pbVar10 = pbVar10 + 4;
        } while (param_1 != pbVar13);
      }
      if (pbVar11 == param_2) {
        return;
      }
      if (((byte *)0x1b < param_2 + (-4 - (long)pbVar11)) &&
         (0x1f < (ulong)((long)param_5 - (long)pbVar11))) {
        uVar15 = ((ulong)(param_2 + (-4 - (long)pbVar11)) >> 2) + 1;
        uVar14 = uVar15 & 0x7ffffffffffffff8;
        lVar9 = (uVar15 & 0x7ffffffffffffff8) * 4;
        pbVar13 = pbVar11 + 0x10;
        pbVar10 = param_5 + 0x10;
        do {
          pbVar6 = pbVar13 + -8;
          uVar16 = *(undefined8 *)(pbVar13 + -0x10);
          uVar18 = *(undefined8 *)(pbVar13 + 8);
          uVar17 = *(undefined8 *)pbVar13;
          uVar14 = uVar14 - 8;
          pbVar13 = pbVar13 + 0x20;
          *(undefined8 *)(pbVar10 + -8) = *(undefined8 *)pbVar6;
          *(undefined8 *)(pbVar10 + -0x10) = uVar16;
          *(undefined8 *)(pbVar10 + 8) = uVar18;
          *(undefined8 *)pbVar10 = uVar17;
          pbVar10 = pbVar10 + 0x20;
        } while (uVar14 != 0);
        param_5 = param_5 + lVar9;
        pbVar11 = pbVar11 + lVar9;
        if (uVar15 == (uVar15 & 0x7ffffffffffffff8)) {
          return;
        }
      }
      do {
        pbVar13 = pbVar11 + 4;
        *(undefined4 *)param_5 = *(undefined4 *)pbVar11;
        param_5 = param_5 + 4;
        pbVar11 = pbVar13;
      } while (pbVar13 != param_2);
      return;
    }
    if (param_1 == param_2) {
      return;
    }
    *(undefined4 *)param_5 = *(undefined4 *)param_1;
    if (param_1 + 4 == param_2) {
      return;
    }
    lVar9 = 0;
    pbVar13 = param_1 + 4;
    pbVar11 = param_5;
    do {
      while( true ) {
        bVar4 = *pbVar13;
        pbVar10 = pbVar11 + 4;
        bVar3 = *pbVar11;
        uVar1 = *(uint *)(*(long *)*param_3 + (ulong)bVar4 * 0xe8 + 200);
        uVar2 = *(uint *)(*(long *)*param_3 + (ulong)bVar3 * 0xe8 + 200);
        if (!(uVar1 == 0xffffffff || uVar2 == 0xffffffff)) break;
        bVar5 = bVar4 < bVar3;
        if (uVar1 != uVar2) {
          bVar5 = uVar2 == 0xffffffff;
        }
        if (!bVar5) goto LAB_005fa02c;
LAB_005fa0a8:
        *(undefined4 *)(pbVar11 + 4) = *(undefined4 *)pbVar11;
        pbVar6 = param_5;
        if (pbVar11 != param_5) {
          lVar12 = lVar9;
          do {
            pbVar7 = param_5 + lVar12;
            bVar3 = *pbVar13;
            bVar4 = pbVar7[-4];
            uVar1 = *(uint *)(*(long *)*param_3 + (ulong)bVar3 * 0xe8 + 200);
            uVar2 = *(uint *)(*(long *)*param_3 + (ulong)bVar4 * 0xe8 + 200);
            if (uVar1 == 0xffffffff || uVar2 == 0xffffffff) {
              bVar5 = bVar3 < bVar4;
              if (uVar1 != uVar2) {
                bVar5 = uVar2 == 0xffffffff;
              }
              if (!bVar5) {
                pbVar6 = param_5 + lVar12;
                break;
              }
            }
            else if (uVar1 == uVar2) {
              if (bVar4 <= bVar3) goto LAB_005fa144;
            }
            else if (uVar2 <= uVar1) {
LAB_005fa144:
              pbVar6 = pbVar11;
              break;
            }
            lVar12 = lVar12 + -4;
            pbVar11 = pbVar11 + -4;
            *(undefined4 *)pbVar7 = *(undefined4 *)(pbVar7 + -4);
          } while (lVar12 != 0);
        }
        pbVar7 = pbVar13 + 4;
        *(undefined4 *)pbVar6 = *(undefined4 *)pbVar13;
        lVar9 = lVar9 + 4;
        pbVar13 = pbVar7;
        pbVar11 = pbVar10;
        if (pbVar7 == param_2) {
          return;
        }
      }
      bVar5 = uVar2 <= uVar1;
      if (uVar1 == uVar2) {
        bVar5 = bVar3 <= bVar4;
      }
      if (!bVar5) goto LAB_005fa0a8;
LAB_005fa02c:
      pbVar6 = pbVar13 + 4;
      *(undefined4 *)pbVar10 = *(undefined4 *)pbVar13;
      lVar9 = lVar9 + 4;
      pbVar13 = pbVar6;
      pbVar11 = pbVar10;
      if (pbVar6 == param_2) {
        return;
      }
    } while( true );
  }
  bVar4 = param_2[-4];
  bVar3 = *param_1;
  uVar1 = *(uint *)(*(long *)*param_3 + (ulong)bVar4 * 0xe8 + 200);
  uVar2 = *(uint *)(*(long *)*param_3 + (ulong)bVar3 * 0xe8 + 200);
  if (uVar1 == 0xffffffff || uVar2 == 0xffffffff) {
    bVar5 = bVar4 < bVar3;
    if (uVar1 != uVar2) {
      bVar5 = uVar2 == 0xffffffff;
    }
    if (!bVar5) goto LAB_005fa2a4;
  }
  else if (uVar1 == uVar2) {
    if (bVar3 <= bVar4) goto LAB_005fa2a4;
  }
  else if (uVar2 <= uVar1) {
LAB_005fa2a4:
    *(undefined4 *)param_5 = *(undefined4 *)param_1;
    uVar8 = *(undefined4 *)(param_2 + -4);
    goto LAB_005fa2b0;
  }
  *(undefined4 *)param_5 = *(undefined4 *)(param_2 + -4);
  uVar8 = *(undefined4 *)param_1;
LAB_005fa2b0:
  *(undefined4 *)(param_5 + 4) = uVar8;
  return;
}

