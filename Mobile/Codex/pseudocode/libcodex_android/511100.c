// function: FUN_00511100
// address: 0x511100
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00511100(undefined8 param_1,byte *param_2)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  ulong local_80;
  undefined1 local_78;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  uVar1 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 == 0) {
    local_78 = 0;
    uVar18 = 0xc25665ba;
    uVar19 = 0x7b03ee4a;
    uVar20 = 0x754a8186;
    uVar21 = 0xf4dac623;
    uVar22 = 0xbbe22926;
    uVar23 = 0x4bee3988;
    uVar9 = 0x1238e50e;
    uVar10 = 0x93ad20e9;
    uVar8 = 1;
    iVar24 = 10;
    uVar11 = 0x6b206574;
    uVar12 = 0xdfe77123;
    uVar14 = 0x79622d32;
    uVar13 = 0xe989c824;
    uVar25 = 0x61707865;
    uVar15 = 0x3320646e;
    uVar16 = 0;
    do {
      uVar16 = uVar16 ^ uVar25 + uVar22;
      uVar13 = uVar13 ^ uVar15 + uVar23;
      uVar12 = uVar12 ^ uVar14 + uVar9;
      uVar3 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar8 = uVar8 ^ uVar11 + uVar10;
      uVar4 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar5 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar18 = uVar3 + uVar18;
      iVar24 = iVar24 + -1;
      uVar19 = uVar4 + uVar19;
      uVar20 = uVar5 + uVar20;
      uVar16 = uVar18 ^ uVar22;
      uVar13 = uVar19 ^ uVar23;
      uVar12 = uVar20 ^ uVar9;
      uVar21 = uVar8 + uVar21;
      uVar6 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar16 = uVar21 ^ uVar10;
      uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar25 = uVar6 + uVar25 + uVar22;
      uVar15 = uVar13 + uVar15 + uVar23;
      uVar14 = uVar12 + uVar14 + uVar9;
      uVar11 = uVar16 + uVar11 + uVar10;
      uVar3 = uVar25 ^ uVar3;
      uVar4 = uVar15 ^ uVar4;
      uVar5 = uVar14 ^ uVar5;
      uVar10 = uVar3 >> 0x18 | uVar3 << 8;
      uVar8 = uVar11 ^ uVar8;
      uVar9 = uVar4 >> 0x18 | uVar4 << 8;
      uVar22 = uVar5 >> 0x18 | uVar5 << 8;
      uVar23 = uVar8 >> 0x18 | uVar8 << 8;
      uVar18 = uVar10 + uVar18;
      uVar19 = uVar9 + uVar19;
      uVar20 = uVar22 + uVar20;
      uVar6 = uVar18 ^ uVar6;
      uVar13 = uVar19 ^ uVar13;
      uVar12 = uVar20 ^ uVar12;
      uVar21 = uVar23 + uVar21;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar12 = uVar12 >> 0x19 | uVar12 << 7;
      uVar16 = uVar21 ^ uVar16;
      uVar8 = uVar6 >> 0x19 | uVar6 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar25 = uVar13 + uVar25;
      uVar15 = uVar12 + uVar15;
      uVar14 = uVar16 + uVar14;
      uVar11 = uVar11 + uVar8;
      uVar23 = uVar23 ^ uVar25;
      uVar10 = uVar15 ^ uVar10;
      uVar9 = uVar14 ^ uVar9;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar22 = uVar11 ^ uVar22;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar20 = uVar23 + uVar20;
      uVar21 = uVar10 + uVar21;
      uVar18 = uVar9 + uVar18;
      uVar13 = uVar20 ^ uVar13;
      uVar19 = uVar22 + uVar19;
      uVar12 = uVar21 ^ uVar12;
      uVar16 = uVar18 ^ uVar16;
      uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar8 = uVar19 ^ uVar8;
      uVar4 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar5 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar6 = uVar8 >> 0x14 | uVar8 << 0xc;
      uVar25 = uVar3 + uVar25;
      uVar15 = uVar4 + uVar15;
      uVar14 = uVar5 + uVar14;
      uVar11 = uVar6 + uVar11;
      uVar23 = uVar25 ^ uVar23;
      uVar10 = uVar15 ^ uVar10;
      uVar9 = uVar14 ^ uVar9;
      uVar8 = uVar23 >> 0x18 | uVar23 << 8;
      uVar22 = uVar11 ^ uVar22;
      uVar16 = uVar10 >> 0x18 | uVar10 << 8;
      uVar13 = uVar9 >> 0x18 | uVar9 << 8;
      uVar12 = uVar22 >> 0x18 | uVar22 << 8;
      uVar20 = uVar8 + uVar20;
      uVar21 = uVar16 + uVar21;
      uVar18 = uVar13 + uVar18;
      uVar3 = uVar20 ^ uVar3;
      uVar19 = uVar12 + uVar19;
      uVar4 = uVar21 ^ uVar4;
      uVar5 = uVar18 ^ uVar5;
      uVar23 = uVar3 >> 0x19 | uVar3 << 7;
      uVar6 = uVar19 ^ uVar6;
      uVar9 = uVar4 >> 0x19 | uVar4 << 7;
      uVar10 = uVar5 >> 0x19 | uVar5 << 7;
      uVar22 = uVar6 >> 0x19 | uVar6 << 7;
    } while (iVar24 != 0);
    iVar24 = uVar15 + 0x3320646e;
    local_80 = CONCAT17((char)((uint)iVar24 >> 0x18),
                        CONCAT16((char)((uint)iVar24 >> 0x10),
                                 CONCAT15((char)((uint)iVar24 >> 8),
                                          CONCAT14((char)iVar24,uVar25 + 0x61707865)))) ^
               0xe029192c555588f7;
    FUN_0024480c(param_2,&local_80);
  }
  bVar2 = *param_2;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (0x60 < uVar1) {
    if ((bVar2 & 1) == 0) {
      pbVar17 = param_2 + 1;
      *param_2 = 0xc0;
    }
    else {
      pbVar17 = *(byte **)(param_2 + 0x10);
      param_2[8] = 0x60;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
    }
    pbVar17[0x60] = 0;
  }
  FUN_0081de60(&DAT_00883980);
  if ((_DAT_0087d358 & 1) != 0) {
    free(DAT_0087d368);
  }
  DAT_0087d368 = *(void **)(param_2 + 0x10);
  register0x00005008 = *(undefined8 *)(param_2 + 8);
  _DAT_0087d358 = *(ulong *)param_2;
  param_2[0] = 0;
  param_2[1] = 0;
  FUN_0081de8c(&DAT_00883980);
  FUN_0085c970(1,&DAT_00883608);
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

