// function: FUN_002ec9a0
// address: 0x2ec9a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x002ed37c) */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_002ec9a0(undefined8 param_1,ulong *param_2,ulong *param_3,byte *param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  byte bVar5;
  byte *pbVar6;
  byte *extraout_x0;
  byte *extraout_x0_00;
  byte *extraout_x0_01;
  byte *extraout_x0_02;
  void *pvVar7;
  byte *extraout_x0_03;
  undefined8 uVar8;
  ulong *puVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  ulong uStack_f0;
  ulong uStack_e8;
  void *pvStack_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  void *pvStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  void *pvStack_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  void *pvStack_98;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  undefined1 *puStack_40;
  code *pcStack_38;
  
  if (param_2 != param_3) {
    bVar5 = (byte)*param_2;
    if (bVar5 < 0x62) {
      if (bVar5 < 0x53) {
        if (bVar5 == 0) {
          if ((*param_4 & 1) == 0) {
            *param_4 = 2;
            param_4[1] = 0;
            param_4[2] = 0;
            return (byte *)((long)param_2 + 1);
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
          return (byte *)((long)param_2 + 1);
        }
        if (bVar5 == 0x44) {
          *(ushort *)(param_5 + 0xa2) = *(ushort *)(param_5 + 0xa2) | 0x40;
          return (byte *)((long)param_2 + 1);
        }
      }
      else {
        if (bVar5 == 0x53) {
          *(ushort *)(param_5 + 0xa2) = *(ushort *)(param_5 + 0xa2) | 1;
          return (byte *)((long)param_2 + 1);
        }
        if (bVar5 == 0x57) {
          *(ushort *)(param_5 + 0xa2) = *(ushort *)(param_5 + 0xa2) | 0x60;
          FUN_002eebcc(param_5,0x5f);
          return (byte *)((long)param_2 + 1);
        }
      }
    }
    else if (bVar5 < 0x73) {
      if (bVar5 == 0x62) {
        if ((*param_4 & 1) == 0) {
          *param_4 = 2;
          param_4[1] = 8;
          param_4[2] = 0;
          return (byte *)((long)param_2 + 1);
        }
        param_4[8] = 1;
        param_4[9] = 0;
        param_4[10] = 0;
        param_4[0xb] = 0;
        param_4[0xc] = 0;
        param_4[0xd] = 0;
        param_4[0xe] = 0;
        param_4[0xf] = 0;
        **(undefined2 **)(param_4 + 0x10) = 8;
        return (byte *)((long)param_2 + 1);
      }
      if (bVar5 == 100) {
        *(ushort *)(param_5 + 0xa0) = *(ushort *)(param_5 + 0xa0) | 0x40;
        return (byte *)((long)param_2 + 1);
      }
    }
    else {
      if (bVar5 == 0x73) {
        *(ushort *)(param_5 + 0xa0) = *(ushort *)(param_5 + 0xa0) | 1;
        return (byte *)((long)param_2 + 1);
      }
      if (bVar5 == 0x77) {
        *(ushort *)(param_5 + 0xa0) = *(ushort *)(param_5 + 0xa0) | 0x60;
        FUN_002e9c80(param_5,0x5f);
        return (byte *)((long)param_2 + 1);
      }
    }
    pbVar6 = (byte *)FUN_002e8e78();
    return pbVar6;
  }
  auVar14 = FUN_002e8bbc();
  puVar9 = auVar14._8_8_;
  uVar8 = auVar14._0_8_;
  pcStack_38 = FUN_002ecb74;
  if (puVar9 != param_3) {
    bVar5 = (byte)*puVar9;
    switch(bVar5) {
    case 0x22:
    case 0x2f:
    case 0x5c:
      if (param_4 == (byte *)0x0) {
        puStack_40 = (undefined1 *)((long)register0x00000008 + -0x20);
        FUN_002e9328(uVar8,bVar5);
        return (byte *)((long)puVar9 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = bVar5;
        param_4[2] = 0;
        return (byte *)((long)puVar9 + 1);
      }
      pbVar6 = *(byte **)(param_4 + 0x10);
      param_4[8] = 1;
      param_4[9] = 0;
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      *pbVar6 = bVar5;
      pbVar6[1] = 0;
      return (byte *)((long)puVar9 + 1);
    default:
      if ((bVar5 & 0xf8) == 0x30) {
        pbVar6 = (byte *)((long)puVar9 + 1);
        iVar10 = bVar5 - 0x30;
        if (((ulong *)((long)puVar9 + 1) != param_3) && (bVar5 = *pbVar6, (bVar5 & 0xf8) == 0x30)) {
          pbVar6 = (byte *)((long)puVar9 + 2);
          iVar10 = (uint)bVar5 + iVar10 * 8 + -0x30;
          if (((ulong *)((long)puVar9 + 2) != param_3) && (bVar5 = *pbVar6, (bVar5 & 0xf8) == 0x30))
          {
            pbVar6 = (byte *)((long)puVar9 + 3);
            iVar10 = (uint)bVar5 + iVar10 * 8 + -0x30;
          }
        }
        if (param_4 == (byte *)0x0) {
          puStack_40 = (undefined1 *)((long)register0x00000008 + -0x20);
          FUN_002e9328(uVar8,iVar10);
          return pbVar6;
        }
        if ((*param_4 & 1) == 0) {
          *param_4 = 2;
          param_4[1] = (byte)iVar10;
          param_4[2] = 0;
          return pbVar6;
        }
        pbVar11 = *(byte **)(param_4 + 0x10);
        param_4[8] = 1;
        param_4[9] = 0;
        param_4[10] = 0;
        param_4[0xb] = 0;
        param_4[0xc] = 0;
        param_4[0xd] = 0;
        param_4[0xe] = 0;
        param_4[0xf] = 0;
        *pbVar11 = (byte)iVar10;
        pbVar11[1] = 0;
        return pbVar6;
      }
      break;
    case 0x61:
      if (param_4 == (byte *)0x0) {
        puStack_40 = (undefined1 *)((long)register0x00000008 + -0x20);
        FUN_002e9328(uVar8,7);
        return (byte *)((long)puVar9 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 7;
        param_4[2] = 0;
        return (byte *)((long)puVar9 + 1);
      }
      param_4[8] = 1;
      param_4[9] = 0;
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      **(undefined2 **)(param_4 + 0x10) = 7;
      return (byte *)((long)puVar9 + 1);
    case 0x62:
      if (param_4 == (byte *)0x0) {
        puStack_40 = (undefined1 *)((long)register0x00000008 + -0x20);
        FUN_002e9328(uVar8,8);
        return (byte *)((long)puVar9 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 8;
        param_4[2] = 0;
        return (byte *)((long)puVar9 + 1);
      }
      param_4[8] = 1;
      param_4[9] = 0;
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      **(undefined2 **)(param_4 + 0x10) = 8;
      return (byte *)((long)puVar9 + 1);
    case 0x66:
      if (param_4 == (byte *)0x0) {
        puStack_40 = (undefined1 *)((long)register0x00000008 + -0x20);
        FUN_002e9328(uVar8,0xc);
        return (byte *)((long)puVar9 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 0xc;
        param_4[2] = 0;
        return (byte *)((long)puVar9 + 1);
      }
      param_4[8] = 1;
      param_4[9] = 0;
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      **(undefined2 **)(param_4 + 0x10) = 0xc;
      return (byte *)((long)puVar9 + 1);
    case 0x6e:
      if (param_4 == (byte *)0x0) {
        puStack_40 = (undefined1 *)((long)register0x00000008 + -0x20);
        FUN_002e9328(uVar8,10);
        return (byte *)((long)puVar9 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 10;
        param_4[2] = 0;
        return (byte *)((long)puVar9 + 1);
      }
      param_4[8] = 1;
      param_4[9] = 0;
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      **(undefined2 **)(param_4 + 0x10) = 10;
      return (byte *)((long)puVar9 + 1);
    case 0x72:
      if (param_4 == (byte *)0x0) {
        puStack_40 = (undefined1 *)((long)register0x00000008 + -0x20);
        FUN_002e9328(uVar8,0xd);
        return (byte *)((long)puVar9 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 0xd;
        param_4[2] = 0;
        return (byte *)((long)puVar9 + 1);
      }
      param_4[8] = 1;
      param_4[9] = 0;
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      **(undefined2 **)(param_4 + 0x10) = 0xd;
      return (byte *)((long)puVar9 + 1);
    case 0x74:
      if (param_4 == (byte *)0x0) {
        puStack_40 = (undefined1 *)((long)register0x00000008 + -0x20);
        FUN_002e9328(uVar8,9);
        return (byte *)((long)puVar9 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 9;
        param_4[2] = 0;
        return (byte *)((long)puVar9 + 1);
      }
      param_4[8] = 1;
      param_4[9] = 0;
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      **(undefined2 **)(param_4 + 0x10) = 9;
      return (byte *)((long)puVar9 + 1);
    case 0x76:
      if (param_4 == (byte *)0x0) {
        puStack_40 = (undefined1 *)((long)register0x00000008 + -0x20);
        FUN_002e9328(uVar8,0xb);
        return (byte *)((long)puVar9 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 0xb;
        param_4[2] = 0;
        return (byte *)((long)puVar9 + 1);
      }
      param_4[8] = 1;
      param_4[9] = 0;
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      **(undefined2 **)(param_4 + 0x10) = 0xb;
      return (byte *)((long)puVar9 + 1);
    }
  }
  puStack_40 = (undefined1 *)((long)register0x00000008 + -0x20);
  auVar14 = FUN_002e8bbc();
  puVar9 = auVar14._8_8_;
  pbVar6 = auVar14._0_8_;
  pcStack_78 = FUN_002ecfe0;
  lVar2 = tpidr_el0;
  lStack_88 = *(long *)(lVar2 + 0x28);
  if (pbVar6[0xa6] == 1) {
    bVar4 = ((byte)*puVar9 & 1) == 0;
    uVar13 = (ulong)(byte)((byte)*puVar9 >> 1);
    if (!bVar4) {
      uVar13 = puVar9[1];
    }
    if ((pbVar6[0xa5] & 1) == 0) {
      if (uVar13 != 0) {
        uVar13 = 0;
        do {
          uVar13 = uVar13 + 1;
          uVar1 = (ulong)(byte)((byte)*puVar9 >> 1);
          if (((byte)*puVar9 & 1) != 0) {
            uVar1 = puVar9[1];
          }
        } while (uVar13 < uVar1);
      }
      uVar13 = (ulong)(byte)((byte)*param_3 >> 1);
      if (((byte)*param_3 & 1) != 0) {
        uVar13 = param_3[1];
      }
      puStack_80 = (undefined1 *)&puStack_40;
      if (uVar13 != 0) {
        uVar13 = 0;
        do {
          uVar13 = uVar13 + 1;
          uVar1 = (ulong)(byte)((byte)*param_3 >> 1);
          if (((byte)*param_3 & 1) != 0) {
            uVar1 = param_3[1];
          }
          puStack_80 = (undefined1 *)&puStack_40;
        } while (uVar13 < uVar1);
      }
    }
    else {
      puStack_80 = (undefined1 *)&puStack_40;
      if (uVar13 != 0) {
        uVar13 = 0;
        puStack_80 = (undefined1 *)&puStack_40;
        do {
          pbVar11 = (byte *)((long)puVar9 + 1);
          if (!bVar4) {
            pbVar11 = (byte *)puVar9[2];
          }
          bVar5 = (**(code **)(**(long **)(pbVar6 + 0x18) + 0x28))
                            (*(long **)(pbVar6 + 0x18),pbVar11[uVar13]);
          pbVar11 = (byte *)((long)puVar9 + 1);
          if ((*puVar9 & 1) != 0) {
            pbVar11 = (byte *)puVar9[2];
          }
          pbVar11[uVar13] = bVar5;
          uVar13 = uVar13 + 1;
          bVar4 = ((byte)*puVar9 & 1) == 0;
          uVar1 = (ulong)(byte)((byte)*puVar9 >> 1);
          if (!bVar4) {
            uVar1 = puVar9[1];
          }
        } while (uVar13 < uVar1);
      }
      bVar4 = ((byte)*param_3 & 1) == 0;
      uVar13 = (ulong)(byte)((byte)*param_3 >> 1);
      if (!bVar4) {
        uVar13 = param_3[1];
      }
      if (uVar13 != 0) {
        uVar13 = 0;
        do {
          pbVar11 = (byte *)((long)param_3 + 1);
          if (!bVar4) {
            pbVar11 = (byte *)param_3[2];
          }
          bVar5 = (**(code **)(**(long **)(pbVar6 + 0x18) + 0x28))
                            (*(long **)(pbVar6 + 0x18),pbVar11[uVar13]);
          pbVar11 = (byte *)((long)param_3 + 1);
          if ((*param_3 & 1) != 0) {
            pbVar11 = (byte *)param_3[2];
          }
          pbVar11[uVar13] = bVar5;
          uVar13 = uVar13 + 1;
          bVar4 = ((byte)*param_3 & 1) == 0;
          uVar1 = (ulong)(byte)((byte)*param_3 >> 1);
          if (!bVar4) {
            uVar1 = param_3[1];
          }
        } while (uVar13 < uVar1);
      }
    }
    uVar13 = puVar9[1];
    pbVar11 = (byte *)puVar9[2];
    if (((byte)*puVar9 & 1) == 0) {
      pbVar11 = (byte *)((long)puVar9 + 1);
      uVar13 = (ulong)(byte)((byte)*puVar9 >> 1);
    }
    FUN_002eed3c(&uStack_d8,pbVar6 + 0x10,pbVar11,pbVar11 + uVar13);
    uVar13 = param_3[1];
    pbVar11 = (byte *)param_3[2];
    if (((byte)*param_3 & 1) == 0) {
      pbVar11 = (byte *)((long)param_3 + 1);
      uVar13 = (ulong)(byte)((byte)*param_3 >> 1);
    }
    pbVar11 = (byte *)FUN_002eed3c(&uStack_f0,pbVar6 + 0x10,pbVar11,pbVar11 + uVar13);
    pvStack_b0 = pvStack_c8;
    uStack_b8 = uStack_d0;
    uVar3 = uStack_d8;
    pvVar7 = pvStack_e0;
    uVar1 = uStack_e8;
    uVar13 = uStack_f0;
    uStack_d0 = 0;
    pvStack_c8 = (void *)0x0;
    uStack_c0 = uStack_d8;
    pvStack_98 = pvStack_e0;
    puVar9 = *(ulong **)(pbVar6 + 0x60);
    uStack_a0 = uStack_e8;
    uStack_a8 = uStack_f0;
    uStack_f0 = 0;
    uStack_e8 = 0;
    pvStack_e0 = (void *)0x0;
    uStack_d8 = 0;
    if (puVar9 < *(ulong **)(pbVar6 + 0x68)) {
      puVar9[2] = (ulong)pvStack_b0;
      puVar9[1] = uStack_b8;
      *puVar9 = uVar3;
      uStack_b8 = 0;
      pvStack_b0 = (void *)0x0;
      uStack_c0 = 0;
      puVar9[4] = uVar1;
      puVar9[3] = uVar13;
      puVar9[5] = (ulong)pvVar7;
      uStack_a0 = 0;
      pvStack_98 = (void *)0x0;
      uStack_a8 = 0;
      *(ulong **)(pbVar6 + 0x60) = puVar9 + 6;
    }
    else {
      pbVar11 = (byte *)FUN_002eef00(pbVar6 + 0x58,&uStack_c0);
      *(byte **)(pbVar6 + 0x60) = pbVar11;
      if ((uStack_a8 & 1) != 0) {
        free(pvStack_98);
        pbVar11 = extraout_x0_00;
      }
      if ((uStack_c0 & 1) != 0) {
        free(pvStack_b0);
        pbVar11 = extraout_x0_01;
      }
    }
    if ((uStack_f0 & 1) != 0) {
      free(pvStack_e0);
      pbVar11 = extraout_x0_02;
    }
    if ((uStack_d8 & 1) != 0) {
      pvVar7 = pvStack_c8;
LAB_002ed440:
      free(pvVar7);
      pbVar11 = extraout_x0_03;
    }
LAB_002ed448:
    if (*(long *)(lVar2 + 0x28) == lStack_88) {
      return pbVar11;
    }
  }
  else {
    bVar5 = (byte)*puVar9;
    uVar13 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar13 = puVar9[1];
    }
    if (uVar13 == 1) {
      uVar13 = (ulong)(byte)((byte)*param_3 >> 1);
      if (((byte)*param_3 & 1) != 0) {
        uVar13 = param_3[1];
      }
      if (uVar13 == 1) {
        pbVar11 = pbVar6;
        puStack_80 = (undefined1 *)&puStack_40;
        if (pbVar6[0xa5] == 1) {
          pbVar11 = (byte *)puVar9[2];
          if ((bVar5 & 1) == 0) {
            pbVar11 = (byte *)((long)puVar9 + 1);
          }
          puStack_80 = (undefined1 *)&puStack_40;
          bVar5 = (**(code **)(**(long **)(pbVar6 + 0x18) + 0x28))
                            (*(long **)(pbVar6 + 0x18),*pbVar11);
          pbVar11 = (byte *)puVar9[2];
          if ((*puVar9 & 1) == 0) {
            pbVar11 = (byte *)((long)puVar9 + 1);
          }
          *pbVar11 = bVar5;
          pbVar11 = (byte *)param_3[2];
          if ((*param_3 & 1) == 0) {
            pbVar11 = (byte *)((long)param_3 + 1);
          }
          pbVar11 = (byte *)(**(code **)(**(long **)(pbVar6 + 0x18) + 0x28))
                                      (*(long **)(pbVar6 + 0x18),*pbVar11);
          pbVar12 = (byte *)param_3[2];
          if ((*param_3 & 1) == 0) {
            pbVar12 = (byte *)((long)param_3 + 1);
          }
          *pbVar12 = (byte)pbVar11;
        }
        pvStack_b0 = (void *)puVar9[2];
        uStack_b8 = puVar9[1];
        uStack_c0 = *puVar9;
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        pvStack_98 = (void *)param_3[2];
        uStack_a0 = param_3[1];
        uStack_a8 = *param_3;
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        puVar9 = *(ulong **)(pbVar6 + 0x60);
        if (puVar9 < *(ulong **)(pbVar6 + 0x68)) {
          puVar9[2] = (ulong)pvStack_b0;
          puVar9[1] = uStack_b8;
          *puVar9 = uStack_c0;
          uStack_b8 = 0;
          pvStack_b0 = (void *)0x0;
          uStack_c0 = 0;
          puVar9[4] = uStack_a0;
          puVar9[3] = uStack_a8;
          puVar9[5] = (ulong)pvStack_98;
          uStack_a0 = 0;
          pvStack_98 = (void *)0x0;
          uStack_a8 = 0;
          *(ulong **)(pbVar6 + 0x60) = puVar9 + 6;
        }
        else {
          pbVar11 = (byte *)FUN_002eef00(pbVar6 + 0x58,&uStack_c0);
          *(byte **)(pbVar6 + 0x60) = pbVar11;
          if ((uStack_a8 & 1) != 0) {
            free(pvStack_98);
            pbVar11 = extraout_x0;
          }
        }
        if ((uStack_c0 & 1) != 0) {
          pvVar7 = pvStack_b0;
          goto LAB_002ed440;
        }
        goto LAB_002ed448;
      }
    }
    puStack_80 = (undefined1 *)&puStack_40;
    if (*(long *)(lVar2 + 0x28) == lStack_88) {
      puStack_80 = (undefined1 *)&puStack_40;
      uVar8 = FUN_002eeeb4();
      FUN_002eabc0(&uStack_c0);
      if (*(long *)(lVar2 + 0x28) == lStack_88) {
        do {
          while( true ) {
            FUN_0085cbfc(uVar8);
            free(pvStack_e0);
            if ((uStack_d8 & 1) == 0) break;
            free(pvStack_c8);
            if (*(long *)(lVar2 + 0x28) != lStack_88) goto LAB_002ed520;
          }
        } while (*(long *)(lVar2 + 0x28) == lStack_88);
      }
    }
  }
LAB_002ed520:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

