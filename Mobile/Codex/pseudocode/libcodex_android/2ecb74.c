// function: FUN_002ecb74
// address: 0x2ecb74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x002ed37c) */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_002ecb74(undefined8 param_1,ulong *param_2,ulong *param_3,byte *param_4)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  byte bVar5;
  byte *extraout_x0;
  byte *extraout_x0_00;
  byte *extraout_x0_01;
  byte *extraout_x0_02;
  void *pvVar6;
  byte *extraout_x0_03;
  undefined8 uVar7;
  ulong *puVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  ulong uStack_d0;
  ulong uStack_c8;
  void *pvStack_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  void *pvStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  void *pvStack_90;
  ulong uStack_88;
  ulong uStack_80;
  void *pvStack_78;
  long lStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  undefined1 auStack_6 [6];
  
  if (param_2 != param_3) {
    bVar5 = (byte)*param_2;
    switch(bVar5) {
    case 0x22:
    case 0x2f:
    case 0x5c:
      if (param_4 == (byte *)0x0) {
        FUN_002e9328(param_1,bVar5);
        return (byte *)((long)param_2 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = bVar5;
        param_4[2] = 0;
        return (byte *)((long)param_2 + 1);
      }
      pbVar10 = *(byte **)(param_4 + 0x10);
      param_4[8] = 1;
      param_4[9] = 0;
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      *pbVar10 = bVar5;
      pbVar10[1] = 0;
      return (byte *)((long)param_2 + 1);
    default:
      if ((bVar5 & 0xf8) == 0x30) {
        pbVar10 = (byte *)((long)param_2 + 1);
        iVar9 = bVar5 - 0x30;
        if (((ulong *)((long)param_2 + 1) != param_3) && (bVar5 = *pbVar10, (bVar5 & 0xf8) == 0x30))
        {
          pbVar10 = (byte *)((long)param_2 + 2);
          iVar9 = (uint)bVar5 + iVar9 * 8 + -0x30;
          if (((ulong *)((long)param_2 + 2) != param_3) &&
             (bVar5 = *pbVar10, (bVar5 & 0xf8) == 0x30)) {
            pbVar10 = (byte *)((long)param_2 + 3);
            iVar9 = (uint)bVar5 + iVar9 * 8 + -0x30;
          }
        }
        if (param_4 == (byte *)0x0) {
          FUN_002e9328(param_1,iVar9);
          return pbVar10;
        }
        if ((*param_4 & 1) == 0) {
          *param_4 = 2;
          param_4[1] = (byte)iVar9;
          param_4[2] = 0;
          return pbVar10;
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
        *pbVar11 = (byte)iVar9;
        pbVar11[1] = 0;
        return pbVar10;
      }
      break;
    case 0x61:
      if (param_4 == (byte *)0x0) {
        FUN_002e9328(param_1,7);
        return (byte *)((long)param_2 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 7;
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
      **(undefined2 **)(param_4 + 0x10) = 7;
      return (byte *)((long)param_2 + 1);
    case 0x62:
      if (param_4 == (byte *)0x0) {
        FUN_002e9328(param_1,8);
        return (byte *)((long)param_2 + 1);
      }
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
    case 0x66:
      if (param_4 == (byte *)0x0) {
        FUN_002e9328(param_1,0xc);
        return (byte *)((long)param_2 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 0xc;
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
      **(undefined2 **)(param_4 + 0x10) = 0xc;
      return (byte *)((long)param_2 + 1);
    case 0x6e:
      if (param_4 == (byte *)0x0) {
        FUN_002e9328(param_1,10);
        return (byte *)((long)param_2 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 10;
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
      **(undefined2 **)(param_4 + 0x10) = 10;
      return (byte *)((long)param_2 + 1);
    case 0x72:
      if (param_4 == (byte *)0x0) {
        FUN_002e9328(param_1,0xd);
        return (byte *)((long)param_2 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 0xd;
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
      **(undefined2 **)(param_4 + 0x10) = 0xd;
      return (byte *)((long)param_2 + 1);
    case 0x74:
      if (param_4 == (byte *)0x0) {
        FUN_002e9328(param_1,9);
        return (byte *)((long)param_2 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 9;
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
      **(undefined2 **)(param_4 + 0x10) = 9;
      return (byte *)((long)param_2 + 1);
    case 0x76:
      if (param_4 == (byte *)0x0) {
        FUN_002e9328(param_1,0xb);
        return (byte *)((long)param_2 + 1);
      }
      if ((*param_4 & 1) == 0) {
        *param_4 = 2;
        param_4[1] = 0xb;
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
      **(undefined2 **)(param_4 + 0x10) = 0xb;
      return (byte *)((long)param_2 + 1);
    }
  }
  auVar14 = FUN_002e8bbc();
  puVar8 = auVar14._8_8_;
  pbVar10 = auVar14._0_8_;
  pcStack_58 = FUN_002ecfe0;
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  if (pbVar10[0xa6] == 1) {
    bVar4 = ((byte)*puVar8 & 1) == 0;
    uVar13 = (ulong)(byte)((byte)*puVar8 >> 1);
    if (!bVar4) {
      uVar13 = puVar8[1];
    }
    if ((pbVar10[0xa5] & 1) == 0) {
      if (uVar13 != 0) {
        uVar13 = 0;
        do {
          uVar13 = uVar13 + 1;
          uVar1 = (ulong)(byte)((byte)*puVar8 >> 1);
          if (((byte)*puVar8 & 1) != 0) {
            uVar1 = puVar8[1];
          }
        } while (uVar13 < uVar1);
      }
      uVar13 = (ulong)(byte)((byte)*param_3 >> 1);
      if (((byte)*param_3 & 1) != 0) {
        uVar13 = param_3[1];
      }
      puStack_60 = auStack_6 + -0x1a;
      if (uVar13 != 0) {
        uVar13 = 0;
        do {
          uVar13 = uVar13 + 1;
          uVar1 = (ulong)(byte)((byte)*param_3 >> 1);
          if (((byte)*param_3 & 1) != 0) {
            uVar1 = param_3[1];
          }
          puStack_60 = auStack_6 + -0x1a;
        } while (uVar13 < uVar1);
      }
    }
    else {
      puStack_60 = auStack_6 + -0x1a;
      if (uVar13 != 0) {
        uVar13 = 0;
        puStack_60 = auStack_6 + -0x1a;
        do {
          pbVar11 = (byte *)((long)puVar8 + 1);
          if (!bVar4) {
            pbVar11 = (byte *)puVar8[2];
          }
          bVar5 = (**(code **)(**(long **)(pbVar10 + 0x18) + 0x28))
                            (*(long **)(pbVar10 + 0x18),pbVar11[uVar13]);
          pbVar11 = (byte *)((long)puVar8 + 1);
          if ((*puVar8 & 1) != 0) {
            pbVar11 = (byte *)puVar8[2];
          }
          pbVar11[uVar13] = bVar5;
          uVar13 = uVar13 + 1;
          bVar4 = ((byte)*puVar8 & 1) == 0;
          uVar1 = (ulong)(byte)((byte)*puVar8 >> 1);
          if (!bVar4) {
            uVar1 = puVar8[1];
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
          bVar5 = (**(code **)(**(long **)(pbVar10 + 0x18) + 0x28))
                            (*(long **)(pbVar10 + 0x18),pbVar11[uVar13]);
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
    uVar13 = puVar8[1];
    pbVar11 = (byte *)puVar8[2];
    if (((byte)*puVar8 & 1) == 0) {
      pbVar11 = (byte *)((long)puVar8 + 1);
      uVar13 = (ulong)(byte)((byte)*puVar8 >> 1);
    }
    FUN_002eed3c(&uStack_b8,pbVar10 + 0x10,pbVar11,pbVar11 + uVar13);
    uVar13 = param_3[1];
    pbVar11 = (byte *)param_3[2];
    if (((byte)*param_3 & 1) == 0) {
      pbVar11 = (byte *)((long)param_3 + 1);
      uVar13 = (ulong)(byte)((byte)*param_3 >> 1);
    }
    pbVar11 = (byte *)FUN_002eed3c(&uStack_d0,pbVar10 + 0x10,pbVar11,pbVar11 + uVar13);
    pvStack_90 = pvStack_a8;
    uStack_98 = uStack_b0;
    uVar3 = uStack_b8;
    pvVar6 = pvStack_c0;
    uVar1 = uStack_c8;
    uVar13 = uStack_d0;
    uStack_b0 = 0;
    pvStack_a8 = (void *)0x0;
    uStack_a0 = uStack_b8;
    pvStack_78 = pvStack_c0;
    puVar8 = *(ulong **)(pbVar10 + 0x60);
    uStack_80 = uStack_c8;
    uStack_88 = uStack_d0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    pvStack_c0 = (void *)0x0;
    uStack_b8 = 0;
    if (puVar8 < *(ulong **)(pbVar10 + 0x68)) {
      puVar8[2] = (ulong)pvStack_90;
      puVar8[1] = uStack_98;
      *puVar8 = uVar3;
      uStack_98 = 0;
      pvStack_90 = (void *)0x0;
      uStack_a0 = 0;
      puVar8[4] = uVar1;
      puVar8[3] = uVar13;
      puVar8[5] = (ulong)pvVar6;
      uStack_80 = 0;
      pvStack_78 = (void *)0x0;
      uStack_88 = 0;
      *(ulong **)(pbVar10 + 0x60) = puVar8 + 6;
    }
    else {
      pbVar11 = (byte *)FUN_002eef00(pbVar10 + 0x58,&uStack_a0);
      *(byte **)(pbVar10 + 0x60) = pbVar11;
      if ((uStack_88 & 1) != 0) {
        free(pvStack_78);
        pbVar11 = extraout_x0_00;
      }
      if ((uStack_a0 & 1) != 0) {
        free(pvStack_90);
        pbVar11 = extraout_x0_01;
      }
    }
    if ((uStack_d0 & 1) != 0) {
      free(pvStack_c0);
      pbVar11 = extraout_x0_02;
    }
    if ((uStack_b8 & 1) != 0) {
      pvVar6 = pvStack_a8;
LAB_002ed440:
      free(pvVar6);
      pbVar11 = extraout_x0_03;
    }
LAB_002ed448:
    if (*(long *)(lVar2 + 0x28) == lStack_68) {
      return pbVar11;
    }
  }
  else {
    bVar5 = (byte)*puVar8;
    uVar13 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar13 = puVar8[1];
    }
    if (uVar13 == 1) {
      uVar13 = (ulong)(byte)((byte)*param_3 >> 1);
      if (((byte)*param_3 & 1) != 0) {
        uVar13 = param_3[1];
      }
      if (uVar13 == 1) {
        pbVar11 = pbVar10;
        puStack_60 = auStack_6 + -0x1a;
        if (pbVar10[0xa5] == 1) {
          pbVar11 = (byte *)puVar8[2];
          if ((bVar5 & 1) == 0) {
            pbVar11 = (byte *)((long)puVar8 + 1);
          }
          puStack_60 = auStack_6 + -0x1a;
          bVar5 = (**(code **)(**(long **)(pbVar10 + 0x18) + 0x28))
                            (*(long **)(pbVar10 + 0x18),*pbVar11);
          pbVar11 = (byte *)puVar8[2];
          if ((*puVar8 & 1) == 0) {
            pbVar11 = (byte *)((long)puVar8 + 1);
          }
          *pbVar11 = bVar5;
          pbVar11 = (byte *)param_3[2];
          if ((*param_3 & 1) == 0) {
            pbVar11 = (byte *)((long)param_3 + 1);
          }
          pbVar11 = (byte *)(**(code **)(**(long **)(pbVar10 + 0x18) + 0x28))
                                      (*(long **)(pbVar10 + 0x18),*pbVar11);
          pbVar12 = (byte *)param_3[2];
          if ((*param_3 & 1) == 0) {
            pbVar12 = (byte *)((long)param_3 + 1);
          }
          *pbVar12 = (byte)pbVar11;
        }
        pvStack_90 = (void *)puVar8[2];
        uStack_98 = puVar8[1];
        uStack_a0 = *puVar8;
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        pvStack_78 = (void *)param_3[2];
        uStack_80 = param_3[1];
        uStack_88 = *param_3;
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        puVar8 = *(ulong **)(pbVar10 + 0x60);
        if (puVar8 < *(ulong **)(pbVar10 + 0x68)) {
          puVar8[2] = (ulong)pvStack_90;
          puVar8[1] = uStack_98;
          *puVar8 = uStack_a0;
          uStack_98 = 0;
          pvStack_90 = (void *)0x0;
          uStack_a0 = 0;
          puVar8[4] = uStack_80;
          puVar8[3] = uStack_88;
          puVar8[5] = (ulong)pvStack_78;
          uStack_80 = 0;
          pvStack_78 = (void *)0x0;
          uStack_88 = 0;
          *(ulong **)(pbVar10 + 0x60) = puVar8 + 6;
        }
        else {
          pbVar11 = (byte *)FUN_002eef00(pbVar10 + 0x58,&uStack_a0);
          *(byte **)(pbVar10 + 0x60) = pbVar11;
          if ((uStack_88 & 1) != 0) {
            free(pvStack_78);
            pbVar11 = extraout_x0;
          }
        }
        if ((uStack_a0 & 1) != 0) {
          pvVar6 = pvStack_90;
          goto LAB_002ed440;
        }
        goto LAB_002ed448;
      }
    }
    puStack_60 = auStack_6 + -0x1a;
    if (*(long *)(lVar2 + 0x28) == lStack_68) {
      puStack_60 = auStack_6 + -0x1a;
      uVar7 = FUN_002eeeb4();
      FUN_002eabc0(&uStack_a0);
      if (*(long *)(lVar2 + 0x28) == lStack_68) {
        do {
          while( true ) {
            FUN_0085cbfc(uVar7);
            free(pvStack_c0);
            if ((uStack_b8 & 1) == 0) break;
            free(pvStack_a8);
            if (*(long *)(lVar2 + 0x28) != lStack_68) goto LAB_002ed520;
          }
        } while (*(long *)(lVar2 + 0x28) == lStack_68);
      }
    }
  }
LAB_002ed520:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

