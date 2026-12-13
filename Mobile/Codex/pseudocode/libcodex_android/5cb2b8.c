// function: FUN_005cb2b8
// address: 0x5cb2b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005cb2b8(undefined1 *param_1,long *param_2,byte *param_3,long param_4)

{
  byte bVar1;
  short sVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  byte *extraout_x1;
  long lVar5;
  long extraout_x9;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  ulong extraout_x11;
  ulong uVar9;
  ulong extraout_x12;
  byte *pbVar10;
  ulong uVar11;
  
  if (param_4 == 0) {
    uVar7 = 2;
    lVar5 = *param_2;
    uVar4 = (undefined4)param_2[4];
    lVar6 = *(long *)(lVar5 + 8);
    pcVar8 = *(char **)(lVar6 + 0x80);
  }
  else {
    uVar7 = 2;
    lVar5 = param_4;
    pbVar10 = param_3;
    do {
      bVar1 = *pbVar10;
      if ((bVar1 < 0x23) && ((1L << ((ulong)bVar1 & 0x3f) & 0x400002600U) != 0)) {
        uVar11 = 2;
        if (0xfffffffffffffffd < uVar7) goto LAB_005cb3c0;
      }
      else {
        uVar9 = 4;
        if (0xffffffa0 < bVar1 - 0x7f) {
          uVar9 = 1;
        }
        uVar11 = 2;
        if (bVar1 != 0x5c) {
          uVar11 = uVar9;
        }
        if (CARRY8(uVar7,uVar11)) {
LAB_005cb3c0:
          lVar5 = *param_2;
          uVar4 = (undefined4)param_2[4];
          lVar6 = *(long *)(lVar5 + 8);
          uVar7 = *(ulong *)(param_2[3] + 0x60);
          pcVar8 = *(char **)(lVar6 + 0x80);
          if (((pcVar8 != (char *)0x0) &&
              (sVar2 = *(short *)(lVar5 + 0xda) + -1, *(short *)(lVar5 + 0xda) = sVar2, sVar2 == 0))
             && (*(undefined2 *)(lVar5 + 0xda) = 0x100, *pcVar8 == '\x01')) goto LAB_005cb474;
          if ((*(byte *)(lVar5 + 0xd8) & 1) == 0) {
            uVar11 = *(ulong *)(lVar5 + 0xd0);
            uVar9 = 0;
            if (uVar11 <= *(ulong *)(lVar6 + 0x60)) {
              uVar9 = *(ulong *)(lVar6 + 0x60) - uVar11;
            }
            if (uVar9 < uVar7) {
              FUN_005e8014(lVar5,uVar4);
              lVar5 = *param_2;
              uVar4 = (undefined4)param_2[4];
              lVar6 = *(long *)(lVar5 + 8);
              pcVar8 = *(char **)(lVar6 + 0x80);
            }
            else {
              *(ulong *)(lVar5 + 0xd0) = uVar11 + uVar7;
            }
          }
          if (((pcVar8 != (char *)0x0) &&
              (sVar2 = *(short *)(lVar5 + 0xda) + -1, *(short *)(lVar5 + 0xda) = sVar2, sVar2 == 0))
             && (*(undefined2 *)(lVar5 + 0xda) = 0x100, *pcVar8 == '\x01')) goto LAB_005cb474;
          if ((*(byte *)(lVar5 + 0xd8) & 1) != 0) goto LAB_005cb4e8;
          if (*(ulong *)(lVar6 + 0x60) <= *(ulong *)(lVar5 + 0xd0)) goto LAB_005cb4dc;
          *(ulong *)(lVar5 + 0xd0) = *(ulong *)(lVar5 + 0xd0) + 1;
          goto LAB_005cb4e8;
        }
      }
      lVar5 = lVar5 + -1;
      uVar7 = uVar11 + uVar7;
      pbVar10 = pbVar10 + 1;
    } while (lVar5 != 0);
    lVar5 = *param_2;
    uVar4 = (undefined4)param_2[4];
    lVar6 = *(long *)(lVar5 + 8);
    pcVar8 = *(char **)(lVar6 + 0x80);
  }
  if (((pcVar8 != (char *)0x0) &&
      (sVar2 = *(short *)(lVar5 + 0xda) + -1, *(short *)(lVar5 + 0xda) = sVar2, sVar2 == 0)) &&
     (*(undefined2 *)(lVar5 + 0xda) = 0x100, *pcVar8 == '\x01')) {
LAB_005cb474:
    uVar3 = FUN_0085b1e0(1);
    param_4 = 0;
    FUN_0085b3c8(uVar3,&PTR_PTR_0086f068,0);
    param_3 = extraout_x1;
    lVar5 = extraout_x9;
    uVar7 = extraout_x11;
    uVar9 = extraout_x12;
LAB_005cb48c:
    *(ulong *)(lVar5 + 0xd0) = uVar9 + uVar7;
    FUN_007ee148(param_3,param_4);
    return;
  }
  if ((*(byte *)(lVar5 + 0xd8) & 1) == 0) {
    uVar9 = *(ulong *)(lVar5 + 0xd0);
    uVar11 = 0;
    if (uVar9 <= *(ulong *)(lVar6 + 0x60)) {
      uVar11 = *(ulong *)(lVar6 + 0x60) - uVar9;
    }
    if (uVar7 <= uVar11) goto LAB_005cb48c;
LAB_005cb4dc:
    FUN_005e8014(lVar5,uVar4);
  }
LAB_005cb4e8:
  param_1[3] = 0;
  *param_1 = 4;
  *(undefined2 *)(param_1 + 1) = 0x2222;
  return;
}

