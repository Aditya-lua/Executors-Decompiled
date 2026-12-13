// function: FUN_002e8e78
// address: 0x2e8e78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_002e8e78(long param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int iVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  
  if (param_2 == param_3) {
    return param_2;
  }
  bVar1 = *param_2;
  iVar7 = 0;
  switch(bVar1) {
  case 0x30:
    if (param_4 != (byte *)0x0) {
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 0;
        param_4[2] = 0;
        return param_2 + 1;
      }
      param_4[8] = 1;
      param_4[9] = 0;
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      **(undefined2 **)(param_4 + 0x10) = 0;
      return param_2 + 1;
    }
    iVar7 = 0;
    break;
  default:
    iVar7 = (int)(char)bVar1;
    if ((-1 < iVar7) &&
       ((*(ulong *)(*(long *)(*(long *)(param_1 + 8) + 0x10) + (ulong)bVar1 * 8) & 0x60) != 0))
    goto LAB_002e9324;
    if (param_4 != (byte *)0x0) {
      if ((*param_4 & 1) == 0) {
        pbVar5 = param_4 + 1;
        *param_4 = 2;
      }
      else {
        pbVar5 = *(byte **)(param_4 + 0x10);
        param_4[8] = 1;
        param_4[9] = 0;
        param_4[10] = 0;
        param_4[0xb] = 0;
        param_4[0xc] = 0;
        param_4[0xd] = 0;
        param_4[0xe] = 0;
        param_4[0xf] = 0;
      }
      *pbVar5 = bVar1;
      pbVar5[1] = 0;
      return param_2 + 1;
    }
    break;
  case 0x5f:
    goto LAB_002e9324;
  case 99:
    if ((param_2 + 1 != param_3) && (bVar1 = param_2[1], (byte)((bVar1 & 0xdf) + 0xbf) < 0x1a)) {
      bVar1 = bVar1 & 0x1f;
      if (param_4 == (byte *)0x0) {
        FUN_002e9328(param_1,bVar1);
        return param_2 + 2;
      }
      if ((*param_4 & 1) == 0) {
        pbVar5 = param_4 + 1;
        *param_4 = 2;
      }
      else {
        pbVar5 = *(byte **)(param_4 + 0x10);
        param_4[8] = 1;
        param_4[9] = 0;
        param_4[10] = 0;
        param_4[0xb] = 0;
        param_4[0xc] = 0;
        param_4[0xd] = 0;
        param_4[0xe] = 0;
        param_4[0xf] = 0;
      }
      *pbVar5 = bVar1;
      pbVar5[1] = 0;
      return param_2 + 2;
    }
    goto LAB_002e9324;
  case 0x66:
    if (param_4 != (byte *)0x0) {
      if ((*param_4 & 1) == 0) {
        pbVar5 = param_4 + 1;
        *param_4 = 2;
      }
      else {
        pbVar5 = *(byte **)(param_4 + 0x10);
        param_4[8] = 1;
        param_4[9] = 0;
        param_4[10] = 0;
        param_4[0xb] = 0;
        param_4[0xc] = 0;
        param_4[0xd] = 0;
        param_4[0xe] = 0;
        param_4[0xf] = 0;
      }
      pbVar5[0] = 0xc;
      pbVar5[1] = 0;
      return param_2 + 1;
    }
    iVar7 = 0xc;
    break;
  case 0x6e:
    if (param_4 != (byte *)0x0) {
      if ((*param_4 & 1) == 0) {
        pbVar5 = param_4 + 1;
        *param_4 = 2;
      }
      else {
        pbVar5 = *(byte **)(param_4 + 0x10);
        param_4[8] = 1;
        param_4[9] = 0;
        param_4[10] = 0;
        param_4[0xb] = 0;
        param_4[0xc] = 0;
        param_4[0xd] = 0;
        param_4[0xe] = 0;
        param_4[0xf] = 0;
      }
      pbVar5[0] = 10;
      pbVar5[1] = 0;
      return param_2 + 1;
    }
    iVar7 = 10;
    break;
  case 0x72:
    if (param_4 != (byte *)0x0) {
      if ((*param_4 & 1) == 0) {
        pbVar5 = param_4 + 1;
        *param_4 = 2;
      }
      else {
        pbVar5 = *(byte **)(param_4 + 0x10);
        param_4[8] = 1;
        param_4[9] = 0;
        param_4[10] = 0;
        param_4[0xb] = 0;
        param_4[0xc] = 0;
        param_4[0xd] = 0;
        param_4[0xe] = 0;
        param_4[0xf] = 0;
      }
      pbVar5[0] = 0xd;
      pbVar5[1] = 0;
      return param_2 + 1;
    }
    iVar7 = 0xd;
    break;
  case 0x74:
    if (param_4 != (byte *)0x0) {
      if ((*param_4 & 1) == 0) {
        pbVar5 = param_4 + 1;
        *param_4 = 2;
      }
      else {
        pbVar5 = *(byte **)(param_4 + 0x10);
        param_4[8] = 1;
        param_4[9] = 0;
        param_4[10] = 0;
        param_4[0xb] = 0;
        param_4[0xc] = 0;
        param_4[0xd] = 0;
        param_4[0xe] = 0;
        param_4[0xf] = 0;
      }
      pbVar5[0] = 9;
      pbVar5[1] = 0;
      return param_2 + 1;
    }
    iVar7 = 9;
    break;
  case 0x75:
    if (param_2 + 1 == param_3) goto LAB_002e9324;
    bVar1 = param_2[1];
    uVar8 = (uint)bVar1;
    if (bVar1 - 0x30 < 10) {
      iVar7 = 0xffd0;
    }
    else {
      uVar8 = bVar1 | 0x20;
      if (5 < uVar8 - 0x61) goto LAB_002e9324;
      iVar7 = 0xffa9;
    }
    param_2 = param_2 + 2;
    if (param_2 == param_3) goto LAB_002e9324;
    bVar1 = *param_2;
    uVar9 = (uint)bVar1;
    if (bVar1 - 0x30 < 10) {
      iVar11 = 0xffd0;
    }
    else {
      uVar9 = bVar1 | 0x20;
      if (5 < uVar9 - 0x61) goto LAB_002e9324;
      iVar11 = 0xffa9;
    }
    iVar7 = (iVar7 + uVar8) * 0x100 + (iVar11 + uVar9) * 0x10;
  case 0x78:
    if (param_2 + 1 != param_3) {
      bVar1 = param_2[1];
      uVar8 = (uint)bVar1;
      if (bVar1 - 0x30 < 10) {
        iVar11 = 0xffd0;
      }
      else {
        uVar8 = bVar1 | 0x20;
        if (5 < uVar8 - 0x61) goto LAB_002e9324;
        iVar11 = 0xffa9;
      }
      if (param_2 + 2 != param_3) {
        bVar1 = param_2[2];
        if (bVar1 - 0x30 < 10) {
          iVar7 = bVar1 + 0xffd0 + (iVar11 + iVar7 + uVar8) * 0x10;
        }
        else {
          uVar9 = bVar1 | 0x20;
          if (5 < uVar9 - 0x61) goto LAB_002e9324;
          iVar7 = uVar9 + 0xffa9 + (iVar11 + iVar7 + uVar8) * 0x10;
        }
        if (param_4 == (byte *)0x0) {
          FUN_002e9328(param_1,iVar7);
          return param_2 + 3;
        }
        if ((*param_4 & 1) == 0) {
          pbVar5 = param_4 + 1;
          *param_4 = 2;
        }
        else {
          pbVar5 = *(byte **)(param_4 + 0x10);
          param_4[8] = 1;
          param_4[9] = 0;
          param_4[10] = 0;
          param_4[0xb] = 0;
          param_4[0xc] = 0;
          param_4[0xd] = 0;
          param_4[0xe] = 0;
          param_4[0xf] = 0;
        }
        *pbVar5 = (byte)iVar7;
        pbVar5[1] = 0;
        return param_2 + 3;
      }
    }
LAB_002e9324:
    auVar14 = FUN_002e8bbc();
    lVar2 = auVar14._0_8_;
    uVar12 = auVar14._8_8_ & 0xffffffff;
    if ((*(uint *)(lVar2 + 0x18) & 1) != 0) {
      puVar4 = (undefined8 *)FUN_00860984(0x30);
      uVar10 = *(undefined8 *)(*(long *)(lVar2 + 0x38) + 8);
      *puVar4 = &PTR_FUN_00867978;
      puVar4[1] = uVar10;
      FUN_00837514(puVar4 + 2,lVar2);
      uVar10 = *(undefined8 *)(lVar2 + 8);
      plVar3 = *(long **)(lVar2 + 8);
      puVar4[4] = *(undefined8 *)(lVar2 + 0x10);
      puVar4[3] = uVar10;
      pbVar5 = (byte *)(**(code **)(*plVar3 + 0x28))(plVar3,uVar12);
      lVar6 = *(long *)(lVar2 + 0x38);
      *(char *)(puVar4 + 5) = (char)pbVar5;
      *(undefined8 **)(lVar6 + 8) = puVar4;
      *(undefined8 **)(lVar2 + 0x38) = puVar4;
      return pbVar5;
    }
    bVar1 = (byte)uVar12;
    if ((*(uint *)(lVar2 + 0x18) >> 3 & 1) == 0) {
      pbVar5 = (byte *)FUN_00860984(0x18);
      lVar6 = *(long *)(lVar2 + 0x38);
      pbVar5[0x10] = bVar1;
      uVar10 = *(undefined8 *)(lVar6 + 8);
      *(undefined **)pbVar5 = &DAT_00867a08;
      *(undefined8 *)(pbVar5 + 8) = uVar10;
      *(byte **)(lVar6 + 8) = pbVar5;
      *(byte **)(lVar2 + 0x38) = pbVar5;
      return pbVar5;
    }
    puVar4 = (undefined8 *)FUN_00860984(0x30);
    uVar10 = *(undefined8 *)(*(long *)(lVar2 + 0x38) + 8);
    *puVar4 = &PTR_LAB_008679c0;
    puVar4[1] = uVar10;
    pbVar5 = (byte *)FUN_00837514(puVar4 + 2,lVar2);
    uVar13 = *(undefined8 *)(lVar2 + 0x10);
    uVar10 = *(undefined8 *)(lVar2 + 8);
    lVar6 = *(long *)(lVar2 + 0x38);
    *(byte *)(puVar4 + 5) = bVar1;
    puVar4[4] = uVar13;
    puVar4[3] = uVar10;
    *(undefined8 **)(lVar6 + 8) = puVar4;
    *(undefined8 **)(lVar2 + 0x38) = puVar4;
    return pbVar5;
  case 0x76:
    if (param_4 != (byte *)0x0) {
      if ((*param_4 & 1) == 0) {
        pbVar5 = param_4 + 1;
        *param_4 = 2;
      }
      else {
        pbVar5 = *(byte **)(param_4 + 0x10);
        param_4[8] = 1;
        param_4[9] = 0;
        param_4[10] = 0;
        param_4[0xb] = 0;
        param_4[0xc] = 0;
        param_4[0xd] = 0;
        param_4[0xe] = 0;
        param_4[0xf] = 0;
      }
      pbVar5[0] = 0xb;
      pbVar5[1] = 0;
      return param_2 + 1;
    }
    iVar7 = 0xb;
  }
  FUN_002e9328(param_1,iVar7);
  return param_2 + 1;
}

