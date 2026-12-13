// function: FUN_002f1938
// address: 0x2f1938
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_002f1938(long param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  int iVar11;
  undefined1 auVar12 [16];
  
  uVar10 = *(undefined8 *)(param_1 + 0x38);
  iVar1 = *(int *)(param_1 + 0x1c);
  pbVar3 = (byte *)FUN_002f1b8c();
  if ((pbVar3 == param_2) &&
     (pbVar4 = (byte *)FUN_002f1c30(param_1,param_2,param_3), pbVar3 = pbVar4, pbVar4 == param_2)) {
    if ((param_2 == param_3) || (pbVar3 = pbVar4 + 1, *pbVar4 != 0x2e)) {
      pbVar3 = (byte *)FUN_002e8948(param_1,param_2,param_3);
    }
    else {
      puVar5 = (undefined8 *)FUN_00860984(0x10);
      lVar6 = *(long *)(param_1 + 0x38);
      *(undefined8 **)(param_1 + 0x38) = puVar5;
      uVar8 = *(undefined8 *)(lVar6 + 8);
      *puVar5 = &DAT_00867d68;
      puVar5[1] = uVar8;
      *(undefined8 **)(lVar6 + 8) = puVar5;
    }
  }
  if ((pbVar3 != param_2) || (pbVar3 == param_3)) goto LAB_002f1b30;
  bVar2 = *pbVar3;
  if (bVar2 == 0x24) {
    puVar5 = (undefined8 *)FUN_00860984(0x18);
    lVar6 = *(long *)(param_1 + 0x38);
    uVar7 = *(uint *)(param_1 + 0x18);
    puVar9 = &DAT_00867848;
LAB_002f1a88:
    uVar8 = *(undefined8 *)(lVar6 + 8);
    *(undefined8 **)(param_1 + 0x38) = puVar5;
    *puVar5 = puVar9 + 0x10;
    puVar5[1] = uVar8;
    *(undefined8 **)(lVar6 + 8) = puVar5;
    *(bool *)(puVar5 + 2) = (uVar7 & 0x5f0) == 0x400;
  }
  else {
    if (bVar2 != 0x28) {
      if (bVar2 != 0x5e) goto LAB_002f1b30;
      puVar5 = (undefined8 *)FUN_00860984(0x18);
      lVar6 = *(long *)(param_1 + 0x38);
      uVar7 = *(uint *)(param_1 + 0x18);
      puVar9 = &DAT_00867800;
      goto LAB_002f1a88;
    }
    if ((*(byte *)(param_1 + 0x18) >> 1 & 1) == 0) {
      puVar5 = (undefined8 *)FUN_00860984(0x18);
      lVar6 = *(long *)(param_1 + 0x38);
      *(undefined8 **)(param_1 + 0x38) = puVar5;
      iVar11 = *(int *)(param_1 + 0x1c) + 1;
      uVar8 = *(undefined8 *)(lVar6 + 8);
      *(int *)(param_1 + 0x1c) = iVar11;
      *(int *)(puVar5 + 2) = iVar11;
      *puVar5 = &DAT_00867b70;
      puVar5[1] = uVar8;
      *(undefined8 **)(lVar6 + 8) = puVar5;
    }
    else {
      iVar11 = *(int *)(param_1 + 0x1c);
    }
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    pbVar4 = param_3;
    pbVar3 = (byte *)FUN_002e3a08(param_1,pbVar3 + 1);
    if ((pbVar3 == param_3) || (*pbVar3 != 0x29)) {
      auVar12 = FUN_002e4d9c();
      pbVar3 = auVar12._8_8_;
      if (pbVar3 == pbVar4) {
        return pbVar3;
      }
      uVar7 = *pbVar3 - 0x24;
      if (uVar7 < 0x3b) {
        if ((1L << ((ulong)uVar7 & 0x3f) & 0x5800000080004d1U) != 0) {
          return pbVar3;
        }
        if ((ulong)uVar7 == 5) {
          if (*(int *)(auVar12._0_8_ + 0x24) == 0) {
            FUN_002e9328(auVar12._0_8_,0x29);
            return pbVar3 + 1;
          }
          return pbVar3;
        }
      }
      if (*pbVar3 - 0x7b < 2) {
        return pbVar3;
      }
      FUN_002e9328();
      return pbVar3 + 1;
    }
    if ((*(byte *)(param_1 + 0x18) >> 1 & 1) == 0) {
      puVar5 = (undefined8 *)FUN_00860984(0x18);
      lVar6 = *(long *)(param_1 + 0x38);
      *(int *)(puVar5 + 2) = iVar11;
      uVar8 = *(undefined8 *)(lVar6 + 8);
      *(undefined8 **)(param_1 + 0x38) = puVar5;
      *puVar5 = &DAT_00867bb8;
      puVar5[1] = uVar8;
      *(undefined8 **)(lVar6 + 8) = puVar5;
    }
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  pbVar3 = pbVar3 + 1;
LAB_002f1b30:
  if (pbVar3 == param_2) {
    return pbVar3;
  }
  pbVar3 = (byte *)FUN_002e46cc(param_1,pbVar3,param_3,uVar10,iVar1 + 1,*(int *)(param_1 + 0x1c) + 1
                               );
  return pbVar3;
}

