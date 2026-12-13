// function: FUN_00420888
// address: 0x420888
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00420888(long param_1,long param_2,ulong param_3,ulong param_4,undefined4 param_5)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined1 auVar16 [16];
  
  lVar15 = *(long *)(param_1 + 0x48);
  uVar11 = param_4 & 0xffffffff;
  if ((param_2 - 1U < 0x400) && (uVar13 = (ulong)(char)(&DAT_00882628)[param_2], -1 < (long)uVar13))
  {
    lVar7 = lVar15 + 0x1e8;
    lVar3 = *(long *)(lVar7 + uVar13 * 8);
    if (lVar3 == 0) {
      uVar6 = lVar15 + 0x328;
      param_4 = uVar13 & 0xffffffff;
      lVar3 = FUN_00421e38(param_1,lVar7,uVar6,param_4,0);
      uVar1 = *(uint *)(lVar3 + 0x30);
      if (-1 < (int)uVar1) goto LAB_004208f0;
LAB_004209b4:
      puVar14 = *(undefined8 **)(lVar3 + 0x28);
      lVar9 = puVar14[1];
      *(int *)(lVar3 + 0x34) = *(int *)(lVar3 + 0x34) + 1;
      *(long *)(lVar3 + 0x28) = lVar9;
      if (lVar9 != 0) goto LAB_004209e8;
LAB_004209d0:
      lVar9 = *(long *)(lVar3 + 0x18);
      *(long *)(lVar7 + uVar13 * 8) = lVar9;
      if (lVar9 != 0) {
        *(undefined8 *)(lVar9 + 0x10) = 0;
      }
      *(undefined8 *)(lVar3 + 0x18) = 0;
    }
    else {
      uVar1 = *(uint *)(lVar3 + 0x30);
      uVar6 = param_3;
      if ((int)uVar1 < 0) goto LAB_004209b4;
LAB_004208f0:
      if ((DAT_00882568 == '\0') || (*(int *)(lVar3 + 0x38) == 0)) {
        lVar9 = lVar3 + 0x40;
      }
      else {
        lVar9 = *(long *)(lVar3 + 0x40);
      }
      puVar14 = (undefined8 *)(lVar9 + (ulong)uVar1);
      iVar12 = uVar1 - *(int *)(lVar3 + 0x24);
      *(int *)(lVar3 + 0x30) = iVar12;
      *(int *)(lVar3 + 0x34) = *(int *)(lVar3 + 0x34) + 1;
      if ((*(long *)(lVar3 + 0x28) == 0) && (iVar12 < 0)) goto LAB_004209d0;
    }
    if (puVar14 != (undefined8 *)0x0) {
LAB_004209e8:
      lVar7 = lVar15 + (param_3 & 0xff) * 8;
      lVar3 = *(long *)(lVar7 + 0x3848);
      pcVar8 = *(code **)(lVar15 + 0x640);
      *(long *)(lVar15 + 8) = *(long *)(lVar15 + 8) + param_2;
      *(long *)(lVar7 + 0x3848) = lVar3 + param_2;
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(param_1,puVar14,0,param_2,param_3 & 0xffffffff,uVar11,param_5);
      }
      return puVar14;
    }
  }
  else {
    iVar12 = (int)param_2;
    param_4 = (ulong)(iVar12 + 0x40);
    uVar6 = 0;
    puVar4 = (undefined8 *)(**(code **)(lVar15 + 0x10))(*(undefined8 *)(lVar15 + 0x18),0);
    if (puVar4 != (undefined8 *)0x0) {
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[5] = 0;
      *(int *)(puVar4 + 4) = iVar12 + 0x40;
      *(int *)((long)puVar4 + 0x24) = iVar12;
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
      puVar14 = *(undefined8 **)(lVar15 + 0x328);
      puVar4[1] = puVar14;
      if (puVar14 != (undefined8 *)0x0) {
        *puVar14 = puVar4;
      }
      puVar14 = puVar4 + 8;
      *(undefined8 **)(lVar15 + 0x328) = puVar4;
      *(int *)(puVar4 + 6) = -iVar12;
      *(undefined4 *)((long)puVar4 + 0x34) = 1;
      goto LAB_004209e8;
    }
  }
  auVar16 = FUN_0041b998(param_1,4);
  puVar4 = auVar16._0_8_;
  lVar15 = puVar4[9];
  if (*(code **)(lVar15 + 0x648) != (code *)0x0) {
    (**(code **)(lVar15 + 0x648))();
  }
  if (uVar6 - 1 < 0x400) {
    cVar2 = (&DAT_00882628)[uVar6];
    if (-1 < cVar2) {
      plVar5 = (long *)(auVar16._8_8_ + -8);
      lVar7 = *plVar5;
      lVar3 = puVar4[9];
      lVar9 = *(long *)(lVar7 + 0x28);
      if (lVar9 == 0) {
        if (-1 < *(int *)(lVar7 + 0x30)) {
          lVar9 = 0;
          goto LAB_00420ac0;
        }
        lVar9 = lVar3 + 0x80;
        lVar10 = *(long *)(lVar9 + (ulong)(uint)(int)cVar2 * 8);
        *(long *)(lVar7 + 0x18) = lVar10;
        if (lVar10 != 0) {
          *(long *)(lVar10 + 0x10) = lVar7;
        }
        *(long *)(lVar9 + (ulong)(uint)(int)cVar2 * 8) = lVar7;
        iVar12 = *(int *)(lVar7 + 0x34);
        *plVar5 = *(long *)(lVar7 + 0x28);
        *(long **)(lVar7 + 0x28) = plVar5;
        iVar12 = iVar12 + -1;
        *(int *)(lVar7 + 0x34) = iVar12;
      }
      else {
LAB_00420ac0:
        iVar12 = *(int *)(lVar7 + 0x34);
        *plVar5 = lVar9;
        *(long **)(lVar7 + 0x28) = plVar5;
        iVar12 = iVar12 + -1;
        *(int *)(lVar7 + 0x34) = iVar12;
      }
      if (iVar12 != 0) goto LAB_00420b7c;
      lVar9 = *(long *)(lVar7 + 0x10);
      lVar10 = *(long *)(lVar7 + 0x18);
      if (lVar10 != 0) {
        *(long *)(lVar10 + 0x10) = lVar9;
      }
      if (lVar9 == 0) {
        plVar5 = (long *)(lVar3 + 0x80 + (ulong)(uint)(int)cVar2 * 8);
        if (*plVar5 == lVar7) goto LAB_00420aec;
      }
      else {
        plVar5 = (long *)(lVar9 + 0x18);
LAB_00420aec:
        *plVar5 = lVar10;
      }
      puVar4 = (undefined8 *)FUN_00420cf8(puVar4,0);
      goto LAB_00420b7c;
    }
  }
  puVar4 = (undefined8 *)
           (**(code **)(lVar15 + 0x10))(*(undefined8 *)(lVar15 + 0x18),auVar16._8_8_,uVar6,0);
LAB_00420b7c:
  lVar7 = lVar15 + (param_4 & 0xff) * 8;
  lVar3 = *(long *)(lVar7 + 0x3848);
  *(ulong *)(lVar15 + 8) = *(long *)(lVar15 + 8) - uVar6;
  *(ulong *)(lVar7 + 0x3848) = lVar3 - uVar6;
  return puVar4;
}

