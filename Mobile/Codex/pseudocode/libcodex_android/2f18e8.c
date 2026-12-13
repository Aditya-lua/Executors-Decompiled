// function: FUN_002f18e8
// address: 0x2f18e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_002f18e8(long param_1,uint param_2,byte *param_3)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined *puVar11;
  undefined8 uVar12;
  int iVar13;
  undefined1 auVar14 [16];
  
  uVar9 = (param_2 & 0xff) - 0x30;
  if ((9 < uVar9) || (8 < (param_2 & 0xff) - 0x31)) {
    return (byte *)0x0;
  }
  if (uVar9 <= *(uint *)(param_1 + 0x1c)) {
    FUN_002e94d4();
    return (byte *)0x1;
  }
  auVar14 = FUN_002e9488();
  pbVar7 = auVar14._8_8_;
  lVar3 = auVar14._0_8_;
  uVar12 = *(undefined8 *)(lVar3 + 0x38);
  iVar1 = *(int *)(lVar3 + 0x1c);
  pbVar4 = (byte *)FUN_002f1b8c();
  if ((pbVar4 == pbVar7) &&
     (pbVar5 = (byte *)FUN_002f1c30(lVar3,pbVar7,param_3), pbVar4 = pbVar5, pbVar5 == pbVar7)) {
    if ((pbVar7 == param_3) || (pbVar4 = pbVar5 + 1, *pbVar5 != 0x2e)) {
      pbVar4 = (byte *)FUN_002e8948(lVar3,pbVar7,param_3);
    }
    else {
      puVar6 = (undefined8 *)FUN_00860984(0x10);
      lVar8 = *(long *)(lVar3 + 0x38);
      *(undefined8 **)(lVar3 + 0x38) = puVar6;
      uVar10 = *(undefined8 *)(lVar8 + 8);
      *puVar6 = &DAT_00867d68;
      puVar6[1] = uVar10;
      *(undefined8 **)(lVar8 + 8) = puVar6;
    }
  }
  if ((pbVar4 != pbVar7) || (pbVar4 == param_3)) goto LAB_002f1b30;
  bVar2 = *pbVar4;
  if (bVar2 == 0x24) {
    puVar6 = (undefined8 *)FUN_00860984(0x18);
    lVar8 = *(long *)(lVar3 + 0x38);
    uVar9 = *(uint *)(lVar3 + 0x18);
    puVar11 = &DAT_00867848;
LAB_002f1a88:
    uVar10 = *(undefined8 *)(lVar8 + 8);
    *(undefined8 **)(lVar3 + 0x38) = puVar6;
    *puVar6 = puVar11 + 0x10;
    puVar6[1] = uVar10;
    *(undefined8 **)(lVar8 + 8) = puVar6;
    *(bool *)(puVar6 + 2) = (uVar9 & 0x5f0) == 0x400;
  }
  else {
    if (bVar2 != 0x28) {
      if (bVar2 != 0x5e) goto LAB_002f1b30;
      puVar6 = (undefined8 *)FUN_00860984(0x18);
      lVar8 = *(long *)(lVar3 + 0x38);
      uVar9 = *(uint *)(lVar3 + 0x18);
      puVar11 = &DAT_00867800;
      goto LAB_002f1a88;
    }
    if ((*(byte *)(lVar3 + 0x18) >> 1 & 1) == 0) {
      puVar6 = (undefined8 *)FUN_00860984(0x18);
      lVar8 = *(long *)(lVar3 + 0x38);
      *(undefined8 **)(lVar3 + 0x38) = puVar6;
      iVar13 = *(int *)(lVar3 + 0x1c) + 1;
      uVar10 = *(undefined8 *)(lVar8 + 8);
      *(int *)(lVar3 + 0x1c) = iVar13;
      *(int *)(puVar6 + 2) = iVar13;
      *puVar6 = &DAT_00867b70;
      puVar6[1] = uVar10;
      *(undefined8 **)(lVar8 + 8) = puVar6;
    }
    else {
      iVar13 = *(int *)(lVar3 + 0x1c);
    }
    *(int *)(lVar3 + 0x24) = *(int *)(lVar3 + 0x24) + 1;
    pbVar5 = param_3;
    pbVar4 = (byte *)FUN_002e3a08(lVar3,pbVar4 + 1);
    if ((pbVar4 == param_3) || (*pbVar4 != 0x29)) {
      auVar14 = FUN_002e4d9c();
      pbVar4 = auVar14._8_8_;
      if (pbVar4 == pbVar5) {
        return pbVar4;
      }
      uVar9 = *pbVar4 - 0x24;
      if (uVar9 < 0x3b) {
        if ((1L << ((ulong)uVar9 & 0x3f) & 0x5800000080004d1U) != 0) {
          return pbVar4;
        }
        if ((ulong)uVar9 == 5) {
          if (*(int *)(auVar14._0_8_ + 0x24) == 0) {
            FUN_002e9328(auVar14._0_8_,0x29);
            return pbVar4 + 1;
          }
          return pbVar4;
        }
      }
      if (*pbVar4 - 0x7b < 2) {
        return pbVar4;
      }
      FUN_002e9328();
      return pbVar4 + 1;
    }
    if ((*(byte *)(lVar3 + 0x18) >> 1 & 1) == 0) {
      puVar6 = (undefined8 *)FUN_00860984(0x18);
      lVar8 = *(long *)(lVar3 + 0x38);
      *(int *)(puVar6 + 2) = iVar13;
      uVar10 = *(undefined8 *)(lVar8 + 8);
      *(undefined8 **)(lVar3 + 0x38) = puVar6;
      *puVar6 = &DAT_00867bb8;
      puVar6[1] = uVar10;
      *(undefined8 **)(lVar8 + 8) = puVar6;
    }
    *(int *)(lVar3 + 0x24) = *(int *)(lVar3 + 0x24) + -1;
  }
  pbVar4 = pbVar4 + 1;
LAB_002f1b30:
  if (pbVar4 == pbVar7) {
    return pbVar4;
  }
  pbVar4 = (byte *)FUN_002e46cc(lVar3,pbVar4,param_3,uVar12,iVar1 + 1,*(int *)(lVar3 + 0x1c) + 1);
  return pbVar4;
}

