// function: FUN_005f20e4
// address: 0x5f20e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_005f20e4(undefined4 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  pbVar5 = (byte *)(param_1 + 2);
  *param_1 = *param_2;
  if (param_1 == param_2) {
    uVar2 = param_2[0xe];
    *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)(param_2 + 0xf);
    param_1[0xe] = uVar2;
    *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
    lVar7 = *(long *)(param_2 + 0x20);
    uVar10 = *(undefined8 *)(param_2 + 0x20);
    uVar9 = *(undefined8 *)(param_2 + 0x1e);
    goto joined_r0x005f229c;
  }
  bVar4 = *(byte *)(param_2 + 2);
  if ((*pbVar5 & 1) == 0) {
    if ((bVar4 & 1) != 0) {
      FUN_0026a954(pbVar5,*(undefined8 *)(param_2 + 6),*(undefined8 *)(param_2 + 4));
      bVar4 = *(byte *)(param_1 + 8);
      bVar3 = *(byte *)(param_2 + 8);
      goto joined_r0x005f21a0;
    }
    uVar10 = *(undefined8 *)(param_2 + 4);
    uVar9 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 4) = uVar10;
    *(undefined8 *)pbVar5 = uVar9;
    uVar6 = (ulong)*(byte *)(param_2 + 8);
    if ((*(byte *)(param_1 + 8) & 1) == 0) goto LAB_005f21a4;
LAB_005f21d8:
    uVar1 = uVar6 >> 1;
    lVar7 = (long)param_2 + 0x21;
    if ((uVar6 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 10);
      lVar7 = *(long *)(param_2 + 0xc);
    }
    FUN_0026a9fc(param_1 + 8,lVar7,uVar1);
  }
  else {
    uVar6 = (ulong)(bVar4 >> 1);
    lVar7 = (long)param_2 + 9;
    if ((bVar4 & 1) != 0) {
      uVar6 = *(ulong *)(param_2 + 4);
      lVar7 = *(long *)(param_2 + 6);
    }
    FUN_0026a9fc(pbVar5,lVar7,uVar6);
    bVar4 = *(byte *)(param_1 + 8);
    bVar3 = *(byte *)(param_2 + 8);
joined_r0x005f21a0:
    uVar6 = (ulong)bVar3;
    if ((bVar4 & 1) != 0) goto LAB_005f21d8;
LAB_005f21a4:
    if ((uVar6 & 1) == 0) {
      uVar10 = *(undefined8 *)(param_2 + 10);
      uVar9 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 10) = uVar10;
      *(undefined8 *)(param_1 + 8) = uVar9;
    }
    else {
      FUN_0026a954(param_1 + 8,*(undefined8 *)(param_2 + 0xc),*(undefined8 *)(param_2 + 10));
    }
  }
  uVar2 = param_2[0xe];
  *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)(param_2 + 0xf);
  param_1[0xe] = uVar2;
  FUN_005f31e0(param_1 + 0x10,*(long *)(param_2 + 0x10),*(long *)(param_2 + 0x12),
               (*(long *)(param_2 + 0x12) - *(long *)(param_2 + 0x10) >> 3) * -0x5555555555555555);
  pbVar5 = (byte *)(param_1 + 0x16);
  bVar4 = *(byte *)(param_2 + 0x16);
  if ((*pbVar5 & 1) == 0) {
    if ((bVar4 & 1) == 0) {
      uVar10 = *(undefined8 *)(param_2 + 0x18);
      uVar9 = *(undefined8 *)(param_2 + 0x16);
      *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
      *(undefined8 *)(param_1 + 0x18) = uVar10;
      *(undefined8 *)pbVar5 = uVar9;
      *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
      lVar7 = *(long *)(param_2 + 0x20);
      uVar10 = *(undefined8 *)(param_2 + 0x20);
      uVar9 = *(undefined8 *)(param_2 + 0x1e);
    }
    else {
      FUN_0026a954(pbVar5,*(undefined8 *)(param_2 + 0x1a),*(undefined8 *)(param_2 + 0x18));
      *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
      lVar7 = *(long *)(param_2 + 0x20);
      uVar10 = *(undefined8 *)(param_2 + 0x20);
      uVar9 = *(undefined8 *)(param_2 + 0x1e);
    }
  }
  else {
    uVar6 = (ulong)(bVar4 >> 1);
    lVar7 = (long)param_2 + 0x59;
    if ((bVar4 & 1) != 0) {
      uVar6 = *(ulong *)(param_2 + 0x18);
      lVar7 = *(long *)(param_2 + 0x1a);
    }
    FUN_0026a9fc(pbVar5,lVar7,uVar6);
    *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
    lVar7 = *(long *)(param_2 + 0x20);
    uVar10 = *(undefined8 *)(param_2 + 0x20);
    uVar9 = *(undefined8 *)(param_2 + 0x1e);
  }
joined_r0x005f229c:
  if (lVar7 != 0) {
    FUN_0085c940(1,lVar7 + 8);
  }
  plVar8 = *(long **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar10;
  *(undefined8 *)(param_1 + 0x1e) = uVar9;
  if ((plVar8 != (long *)0x0) && (lVar7 = FUN_0085c9a0(0xffffffffffffffff,plVar8 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_0081a3bc(plVar8);
  }
  uVar10 = *(undefined8 *)(param_2 + 0x24);
  uVar9 = *(undefined8 *)(param_2 + 0x22);
  if (*(long *)(param_2 + 0x24) != 0) {
    FUN_0085c940(1,*(long *)(param_2 + 0x24) + 8);
  }
  plVar8 = *(long **)(param_1 + 0x24);
  *(undefined8 *)(param_1 + 0x24) = uVar10;
  *(undefined8 *)(param_1 + 0x22) = uVar9;
  if ((plVar8 != (long *)0x0) && (lVar7 = FUN_0085c9a0(0xffffffffffffffff,plVar8 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_0081a3bc(plVar8);
  }
  uVar10 = *(undefined8 *)(param_2 + 0x28);
  uVar9 = *(undefined8 *)(param_2 + 0x26);
  if (*(long *)(param_2 + 0x28) != 0) {
    FUN_0085c940(1,*(long *)(param_2 + 0x28) + 8);
  }
  plVar8 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar10;
  *(undefined8 *)(param_1 + 0x26) = uVar9;
  if ((plVar8 != (long *)0x0) && (lVar7 = FUN_0085c9a0(0xffffffffffffffff,plVar8 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_0081a3bc(plVar8);
  }
  uVar10 = *(undefined8 *)(param_2 + 0x2c);
  uVar9 = *(undefined8 *)(param_2 + 0x2a);
  if (*(long *)(param_2 + 0x2c) != 0) {
    FUN_0085c940(1,*(long *)(param_2 + 0x2c) + 8);
  }
  plVar8 = *(long **)(param_1 + 0x2c);
  *(undefined8 *)(param_1 + 0x2c) = uVar10;
  *(undefined8 *)(param_1 + 0x2a) = uVar9;
  if ((plVar8 != (long *)0x0) && (lVar7 = FUN_0085c9a0(0xffffffffffffffff,plVar8 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_0081a3bc(plVar8);
  }
  uVar10 = *(undefined8 *)(param_2 + 0x30);
  uVar9 = *(undefined8 *)(param_2 + 0x2e);
  *(undefined8 *)((long)param_1 + 0xc6) = *(undefined8 *)((long)param_2 + 0xc6);
  *(undefined8 *)(param_1 + 0x30) = uVar10;
  *(undefined8 *)(param_1 + 0x2e) = uVar9;
  if (param_1 != param_2) {
    FUN_005f35f8(param_1 + 0x34,*(long *)(param_2 + 0x34),*(long *)(param_2 + 0x36),
                 *(long *)(param_2 + 0x36) - *(long *)(param_2 + 0x34) >> 3);
  }
  return param_1;
}

