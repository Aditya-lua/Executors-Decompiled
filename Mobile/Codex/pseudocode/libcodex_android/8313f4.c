// function: FUN_008313f4
// address: 0x8313f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008313f4(ulong param_1,long *param_2,uint *param_3,undefined4 *param_4,undefined1 *param_5,
                 byte *param_6,byte *param_7,byte *param_8,byte *param_9,undefined4 *param_10)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte bVar19;
  long lVar20;
  long *plVar21;
  undefined8 *puVar22;
  undefined1 auVar23 [16];
  undefined8 **local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 ***local_48;
  
  lVar20 = *param_2;
  puVar10 = param_3;
  puVar11 = param_4;
  if ((param_1 & 1) == 0) {
    puVar22 = &DAT_008846b8;
    local_68 = &DAT_008846b8;
    if (DAT_008846b8 == -1) goto LAB_008314b0;
    puVar7 = &DAT_008846b8;
  }
  else {
    puVar22 = &DAT_008846c8;
    local_68 = &DAT_008846c8;
    if (DAT_008846c8 == -1) goto LAB_008314b0;
    puVar7 = &DAT_008846c8;
  }
  local_48 = &local_80;
  local_80 = &local_68;
  puVar10 = (uint *)&LAB_0083c9f4;
  FUN_0081791c(puVar7,&local_48);
LAB_008314b0:
  lVar2 = *(long *)(lVar20 + 0x10);
  if (((long)*(int *)(puVar22 + 1) - 1U < (ulong)(*(long *)(lVar20 + 0x18) - lVar2 >> 3)) &&
     (plVar21 = *(long **)(lVar2 + ((long)*(int *)(puVar22 + 1) - 1U) * 8), plVar21 != (long *)0x0))
  {
    uVar5 = (**(code **)(*plVar21 + 0x58))(plVar21);
    *param_3 = uVar5;
    (**(code **)(*plVar21 + 0x40))(&local_80,plVar21);
    if ((*param_9 & 1) != 0) {
      free(*(void **)(param_9 + 0x10));
    }
    *(undefined8 *)(param_9 + 8) = uStack_78;
    *(undefined8 ***)param_9 = local_80;
    *(undefined8 *)(param_9 + 0x10) = local_70;
    (**(code **)(*plVar21 + 0x38))(&local_80,plVar21);
    if ((*param_8 & 1) != 0) {
      free(*(void **)(param_8 + 0x10));
    }
    *(undefined8 *)(param_8 + 8) = uStack_78;
    *(undefined8 ***)param_8 = local_80;
    *(undefined8 *)(param_8 + 0x10) = local_70;
    uVar4 = (**(code **)(*plVar21 + 0x18))(plVar21);
    *(undefined1 *)param_4 = uVar4;
    uVar4 = (**(code **)(*plVar21 + 0x20))(plVar21);
    *param_5 = uVar4;
    (**(code **)(*plVar21 + 0x28))(&local_80,plVar21);
    if ((*param_6 & 1) != 0) {
      free(*(void **)(param_6 + 0x10));
    }
    *(undefined8 *)(param_6 + 8) = uStack_78;
    *(undefined8 ***)param_6 = local_80;
    *(undefined8 *)(param_6 + 0x10) = local_70;
    (**(code **)(*plVar21 + 0x30))(&local_80,plVar21);
    if ((*param_7 & 1) != 0) {
      free(*(void **)(param_7 + 0x10));
    }
    *(undefined8 *)(param_7 + 8) = uStack_78;
    *(undefined8 ***)param_7 = local_80;
    *(undefined8 *)(param_7 + 0x10) = local_70;
    uVar6 = (**(code **)(*plVar21 + 0x48))(plVar21);
    *param_10 = uVar6;
    return;
  }
  auVar23 = FUN_0082012c();
  puVar9 = auVar23._8_8_;
  pbVar8 = auVar23._0_8_;
  bVar3 = *pbVar8;
  uVar13 = (ulong)bVar3;
  bVar19 = bVar3 & 1;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(pbVar8 + 8);
  }
  if ((4 < (long)puVar10 - (long)puVar9) && (uVar1 != 0)) {
    puVar12 = puVar10 + -1;
    if ((puVar9 != puVar10) && (puVar9 < puVar12)) {
      puVar15 = puVar12;
      puVar10 = puVar9;
      do {
        puVar14 = puVar10 + 1;
        uVar5 = *puVar10;
        *puVar10 = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar5;
        puVar15 = puVar16;
        puVar10 = puVar14;
      } while (puVar14 < puVar16);
      uVar13 = (ulong)*pbVar8;
      bVar19 = *pbVar8 & 1;
    }
    pbVar17 = *(byte **)(pbVar8 + 0x10);
    if (bVar19 == 0) {
      pbVar17 = pbVar8 + 1;
    }
    pbVar18 = pbVar17;
    if (puVar9 < puVar12) {
      uVar1 = uVar13 >> 1;
      if (bVar19 != 0) {
        uVar1 = *(ulong *)(pbVar8 + 8);
      }
      do {
        bVar19 = *pbVar18;
        if (((bVar19 != 0) && (bVar19 != 0xff)) && (*puVar9 != (uint)bVar19)) goto LAB_00831708;
        puVar9 = puVar9 + 1;
        if (1 < (long)(pbVar17 + (uVar1 - (long)pbVar18))) {
          pbVar18 = pbVar18 + 1;
        }
      } while (puVar9 < puVar12);
    }
    bVar19 = *pbVar18;
    if (((bVar19 != 0) && (bVar19 != 0xff)) && ((uint)bVar19 <= *puVar12 - 1)) {
LAB_00831708:
      *puVar11 = 4;
    }
  }
  return;
}

