// function: FUN_00631018
// address: 0x631018
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00631018(undefined4 *param_1,long param_2,ulong param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar10 = *(ulong *)(param_2 + 0x3b8);
  if (uVar10 != 0) {
    uVar12 = uVar10 - 1;
    param_3 = param_3 & 0xff;
    uVar9 = (uint)uVar10;
    uVar5 = (uint)param_3;
    if ((uVar10 & uVar12) == 0) {
      uVar7 = uVar9 - 1 & param_3;
      plVar11 = *(long **)(*(long *)(param_2 + 0x3b0) + uVar7 * 8);
    }
    else {
      uVar7 = param_3;
      if (uVar10 <= param_3) {
        uVar3 = 0;
        if (uVar9 != 0) {
          uVar3 = uVar5 / uVar9;
        }
        uVar7 = (ulong)(uVar5 - uVar3 * uVar9);
      }
      plVar11 = *(long **)(*(long *)(param_2 + 0x3b0) + uVar7 * 8);
    }
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      if ((uVar10 & uVar12) == 0) {
        do {
          if (plVar11[1] == param_3) {
            if (*(byte *)(plVar11 + 2) == uVar5) goto LAB_006310e8;
          }
          else if ((plVar11[1] & uVar12) != uVar7) break;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar12 = plVar11[1];
          if (uVar12 == param_3) {
            if (*(byte *)(plVar11 + 2) == uVar5) goto LAB_006310e8;
          }
          else {
            if (uVar10 <= uVar12) {
              uVar4 = 0;
              if (uVar10 != 0) {
                uVar4 = uVar12 / uVar10;
              }
              uVar12 = uVar12 - uVar4 * uVar10;
            }
            if (uVar12 != uVar7) break;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
LAB_006310f0:
  uVar13 = *(undefined8 *)(param_4 + 4);
  uVar6 = *(undefined8 *)(param_4 + 2);
  uVar1 = *param_4;
  uVar8 = *(undefined8 *)(param_4 + 6);
  *(undefined8 *)(param_4 + 2) = 0;
  *(undefined8 *)(param_4 + 4) = 0;
  *(undefined8 *)(param_1 + 4) = uVar13;
  *(undefined8 *)(param_1 + 2) = uVar6;
  uVar14 = *(undefined8 *)(param_4 + 10);
  uVar13 = *(undefined8 *)(param_4 + 8);
  *param_1 = uVar1;
  uVar6 = *(undefined8 *)(param_4 + 0xc);
  *(undefined8 *)(param_1 + 10) = uVar14;
  *(undefined8 *)(param_1 + 8) = uVar13;
  uVar14 = *(undefined8 *)(param_4 + 0x12);
  uVar13 = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)(param_1 + 0xc) = uVar6;
  uVar2 = *(undefined2 *)(param_4 + 0xf);
  *(undefined8 *)(param_1 + 0x12) = uVar14;
  *(undefined8 *)(param_1 + 0x10) = uVar13;
  uVar14 = *(undefined8 *)(param_4 + 0x18);
  uVar13 = *(undefined8 *)(param_4 + 0x16);
  *(undefined2 *)(param_1 + 0xf) = uVar2;
  uVar6 = *(undefined8 *)(param_4 + 0x14);
  *(undefined8 *)(param_1 + 0x18) = uVar14;
  *(undefined8 *)(param_1 + 0x16) = uVar13;
  uVar14 = *(undefined8 *)(param_4 + 0x20);
  uVar13 = *(undefined8 *)(param_4 + 0x1e);
  *(undefined8 *)(param_1 + 0x14) = uVar6;
  uVar6 = *(undefined8 *)(param_4 + 0x1a);
  *(undefined8 *)(param_1 + 0x20) = uVar14;
  *(undefined8 *)(param_1 + 0x1e) = uVar13;
  uVar14 = *(undefined8 *)(param_4 + 0x24);
  uVar13 = *(undefined8 *)(param_4 + 0x22);
  *(undefined8 *)(param_1 + 0x1a) = uVar6;
  uVar2 = *(undefined2 *)(param_4 + 0x1c);
  *(undefined8 *)(param_1 + 0x24) = uVar14;
  *(undefined8 *)(param_1 + 0x22) = uVar13;
  uVar14 = *(undefined8 *)(param_4 + 0x28);
  uVar13 = *(undefined8 *)(param_4 + 0x26);
  *(undefined2 *)(param_1 + 0x1c) = uVar2;
  uVar6 = *(undefined8 *)((long)param_4 + 0xc6);
  *(undefined8 *)(param_1 + 0x28) = uVar14;
  *(undefined8 *)(param_1 + 0x26) = uVar13;
  uVar14 = *(undefined8 *)(param_4 + 0x2c);
  uVar13 = *(undefined8 *)(param_4 + 0x2a);
  *(undefined8 *)(param_1 + 6) = uVar8;
  uVar1 = param_4[0xe];
  *(undefined8 *)(param_1 + 0x2c) = uVar14;
  *(undefined8 *)(param_1 + 0x2a) = uVar13;
  uVar13 = *(undefined8 *)(param_4 + 0x30);
  uVar8 = *(undefined8 *)(param_4 + 0x2e);
  *(undefined8 *)((long)param_1 + 0xc6) = uVar6;
  uVar6 = *(undefined8 *)(param_4 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = uVar13;
  *(undefined8 *)(param_1 + 0x2e) = uVar8;
  uVar13 = *(undefined8 *)(param_4 + 0x36);
  uVar8 = *(undefined8 *)(param_4 + 0x34);
  *(undefined8 *)(param_4 + 6) = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)(param_4 + 10) = 0;
  *(undefined8 *)(param_4 + 0xc) = 0;
  param_1[0xe] = uVar1;
  *(undefined8 *)(param_4 + 0x10) = 0;
  *(undefined8 *)(param_4 + 0x12) = 0;
  *(undefined8 *)(param_4 + 0x14) = 0;
  *(undefined8 *)(param_4 + 0x16) = 0;
  *(undefined8 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x1a) = 0;
  *(undefined8 *)(param_4 + 0x1e) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  *(undefined8 *)(param_4 + 0x22) = 0;
  *(undefined8 *)(param_4 + 0x24) = 0;
  *(undefined8 *)(param_4 + 0x26) = 0;
  *(undefined8 *)(param_4 + 0x28) = 0;
  *(undefined8 *)(param_4 + 0x2a) = 0;
  *(undefined8 *)(param_4 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x36) = uVar13;
  *(undefined8 *)(param_1 + 0x34) = uVar8;
  *(undefined8 *)(param_1 + 0x38) = uVar6;
  *(undefined8 *)(param_4 + 0x34) = 0;
  *(undefined8 *)(param_4 + 0x36) = 0;
  *(undefined8 *)(param_4 + 0x38) = 0;
  return;
LAB_006310e8:
  *(undefined1 *)((long)param_4 + 0x71) = 1;
  goto LAB_006310f0;
}

