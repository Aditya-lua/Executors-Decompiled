// function: FUN_002ed524
// address: 0x2ed524
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002ed524(long param_1,ushort param_2,uint param_3)

{
  void *pvVar1;
  ulong uVar2;
  undefined2 *puVar3;
  byte bVar4;
  undefined2 uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  code *__src;
  code *pcVar13;
  ulong *extraout_x8;
  void *__src_00;
  void *__src_01;
  ulong uVar14;
  ulong unaff_x22;
  size_t unaff_x23;
  undefined1 *puVar15;
  long unaff_x24;
  ushort *puVar16;
  ushort *puVar17;
  undefined2 *puVar18;
  undefined1 auVar19 [16];
  ulong uStack_f8;
  ulong uStack_f0;
  ulong uStack_e8;
  undefined8 uStack_e0;
  ulong uStack_d8;
  undefined1 *puStack_d0;
  long lStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  ushort *puStack_b0;
  long lStack_a0;
  size_t sStack_98;
  ulong uStack_90;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  void *pvStack_60;
  undefined8 uStack_58;
  
  __src_01 = (void *)(ulong)param_3;
  if (*(char *)(param_1 + 0xa5) == '\x01') {
    uVar7 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))();
    iVar8 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))(*(long **)(param_1 + 0x18),__src_01);
    puVar3 = *(undefined2 **)(param_1 + 0x78);
    uVar7 = uVar7 & 0xff | iVar8 << 8;
    __src_00 = (void *)(ulong)uVar7;
    uVar5 = (undefined2)uVar7;
    if (puVar3 < *(undefined2 **)(param_1 + 0x80)) {
      puVar18 = puVar3 + 1;
      *puVar3 = uVar5;
LAB_002ed630:
      *(undefined2 **)(param_1 + 0x78) = puVar18;
      return;
    }
    __src_01 = *(void **)(param_1 + 0x70);
    unaff_x23 = (long)puVar3 - (long)__src_01;
    puVar16 = (ushort *)((long)unaff_x23 >> 1);
    if (-2 < (long)puVar16) {
      unaff_x22 = (long)*(undefined2 **)(param_1 + 0x80) - (long)__src_01;
      uVar14 = unaff_x22;
      if (unaff_x22 <= (long)puVar16 + 1U) {
        uVar14 = (long)puVar16 + 1;
      }
      if (0x7ffffffffffffffd < unaff_x22) {
        uVar14 = 0x7fffffffffffffff;
      }
      if (-1 < (long)uVar14) {
        lVar9 = FUN_00860984(uVar14 * 2);
        puVar3 = (undefined2 *)(lVar9 + unaff_x23);
        puVar18 = puVar3 + 1;
        *puVar3 = uVar5;
        memcpy(puVar3 + -(long)puVar16,__src_01,unaff_x23);
        *(undefined2 **)(param_1 + 0x70) = puVar3 + -(long)puVar16;
        *(undefined2 **)(param_1 + 0x78) = puVar18;
        *(ulong *)(param_1 + 0x80) = lVar9 + uVar14 * 2;
        if (__src_01 != (void *)0x0) {
          free(__src_01);
        }
        goto LAB_002ed630;
      }
      goto LAB_002ed6f0;
    }
  }
  else {
    puVar16 = *(ushort **)(param_1 + 0x78);
    uVar6 = param_2 & 0xff | (ushort)(param_3 << 8);
    if (puVar16 < *(ushort **)(param_1 + 0x80)) {
      puVar17 = puVar16 + 1;
      *puVar16 = uVar6;
LAB_002ed6cc:
      *(ushort **)(param_1 + 0x78) = puVar17;
      return;
    }
    __src_00 = *(void **)(param_1 + 0x70);
    unaff_x22 = (long)puVar16 - (long)__src_00;
    unaff_x24 = (long)unaff_x22 >> 1;
    if (-2 < unaff_x24) {
      __src_01 = (void *)((long)*(ushort **)(param_1 + 0x80) - (long)__src_00);
      pvVar1 = __src_01;
      if (__src_01 <= (void *)(unaff_x24 + 1U)) {
        pvVar1 = (void *)(unaff_x24 + 1);
      }
      if ((void *)0x7ffffffffffffffd < __src_01) {
        pvVar1 = (void *)0x7fffffffffffffff;
      }
      if ((long)pvVar1 < 0) goto LAB_002ed6f0;
      lVar9 = FUN_00860984((long)pvVar1 * 2);
      puVar16 = (ushort *)(lVar9 + unaff_x22);
      puVar17 = puVar16 + 1;
      *puVar16 = uVar6;
      memcpy(puVar16 + -unaff_x24,__src_00,unaff_x22);
      *(ushort **)(param_1 + 0x70) = puVar16 + -unaff_x24;
      *(ushort **)(param_1 + 0x78) = puVar17;
      *(long *)(param_1 + 0x80) = lVar9 + (long)pvVar1 * 2;
      if (__src_00 != (void *)0x0) {
        free(__src_00);
      }
      goto LAB_002ed6cc;
    }
  }
  FUN_002efc28(param_1 + 0x70);
LAB_002ed6f0:
  FUN_00266a44();
  pcStack_68 = FUN_002ed6f4;
  puStack_70 = (undefined1 *)((long)register0x00000008 + -0x50);
  pvStack_60 = __src_00;
  uStack_58 = param_1;
  uVar10 = FUN_0085b1e0(0x18);
  FUN_0083d518(uVar10,1);
  pcVar13 = thunk_FUN_00841614;
  uVar11 = FUN_0085b3c8(uVar10,&PTR_PTR_00872ff8);
  FUN_0085b2cc(uVar10);
  auVar19 = FUN_0085cbfc(uVar11);
  __src = auVar19._8_8_;
  pcStack_b8 = FUN_002ed740;
  lVar9 = tpidr_el0;
  uVar14 = (long)pcVar13 - (long)__src;
  lStack_c8 = *(long *)(lVar9 + 0x28);
  puStack_b0 = puVar16;
  lStack_a0 = unaff_x24;
  sStack_98 = unaff_x23;
  uStack_90 = unaff_x22;
  pvStack_88 = __src_01;
  uStack_80 = uVar11;
  uStack_78 = uVar10;
  if (uVar14 < 0xfffffffffffffff8) {
    if (uVar14 < 0x17) {
      puVar15 = (undefined1 *)((ulong)&uStack_e0 | 1);
      uStack_e0 = CONCAT71(uStack_e0._1_7_,(char)((int)uVar14 << 1));
      puStack_c0 = (undefined1 *)&puStack_70;
    }
    else {
      uVar2 = 0x19;
      if ((uVar14 | 7) != 0x17) {
        uVar2 = (uVar14 | 7) + 1;
      }
      puStack_c0 = (undefined1 *)&puStack_70;
      puVar15 = (undefined1 *)FUN_00860984(uVar2);
      uStack_e0 = uVar2 | 1;
      uStack_d8 = uVar14;
      puStack_d0 = puVar15;
    }
    if (__src != pcVar13) {
      memcpy(puVar15,__src,uVar14);
      puVar15 = puVar15 + uVar14;
    }
    *puVar15 = 0;
    *extraout_x8 = 0;
    extraout_x8[1] = 0;
    extraout_x8[2] = 0;
    uVar14 = uStack_e0 >> 1 & 0x7f;
    if ((uStack_e0 & 1) != 0) {
      uVar14 = uStack_d8;
    }
    if (uVar14 != 0) {
      puVar15 = puStack_d0;
      if ((uStack_e0 & 1) == 0) {
        puVar15 = (undefined1 *)((long)&uStack_e0 + 1);
      }
      FUN_0083d5b8(&uStack_f8,puVar15);
      extraout_x8[1] = uStack_f0;
      *extraout_x8 = uStack_f8;
      extraout_x8[2] = uStack_e8;
      uVar14 = (ulong)(byte)((byte)*extraout_x8 >> 1);
      if (((byte)*extraout_x8 & 1) != 0) {
        uVar14 = extraout_x8[1];
      }
      if (uVar14 == 0) {
        uVar14 = uStack_e0 >> 1 & 0x7f;
        if ((uStack_e0 & 1) != 0) {
          uVar14 = uStack_d8;
        }
        if (uVar14 < 3) {
          plVar12 = *(long **)(auVar19._0_8_ + 0x10);
          puVar15 = (undefined1 *)((ulong)&uStack_e0 | 1);
          if ((uStack_e0 & 1) != 0) {
            puVar15 = puStack_d0;
          }
          (**(code **)(*plVar12 + 0x20))(&uStack_f8,plVar12,puVar15,puVar15 + uVar14);
          if ((*extraout_x8 & 1) != 0) {
            free((void *)extraout_x8[2]);
          }
          extraout_x8[1] = uStack_f0;
          *extraout_x8 = uStack_f8;
          bVar4 = (byte)*extraout_x8;
          extraout_x8[2] = uStack_e8;
          uVar14 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            uVar14 = extraout_x8[1];
          }
          if ((uVar14 == 0xc) || (uVar14 == 1)) {
            if (extraout_x8 != &uStack_e0) {
              if ((bVar4 & 1) == 0) {
                if ((uStack_e0 & 1) == 0) {
                  extraout_x8[1] = uStack_d8;
                  *extraout_x8 = uStack_e0;
                  extraout_x8[2] = (ulong)puStack_d0;
                }
                else {
                  FUN_0026a954(extraout_x8,puStack_d0,uStack_d8);
                }
              }
              else {
                uVar14 = uStack_e0 >> 1 & 0x7f;
                puVar15 = (undefined1 *)((ulong)&uStack_e0 | 1);
                if ((uStack_e0 & 1) != 0) {
                  uVar14 = uStack_d8;
                  puVar15 = puStack_d0;
                }
                FUN_0026a9fc(extraout_x8,puVar15,uVar14);
              }
            }
          }
          else if ((bVar4 & 1) == 0) {
            *(undefined2 *)extraout_x8 = 0;
          }
          else {
            *(undefined1 *)extraout_x8[2] = 0;
            extraout_x8[1] = 0;
          }
        }
      }
    }
    if ((uStack_e0 & 1) != 0) {
      free(puStack_d0);
    }
    if (*(long *)(lVar9 + 0x28) == lStack_c8) {
      return;
    }
  }
  else {
    puStack_c0 = (undefined1 *)&puStack_70;
    if (*(long *)(lVar9 + 0x28) == lStack_c8) {
      puStack_c0 = (undefined1 *)&puStack_70;
      uVar10 = FUN_001f3b50(&uStack_e0);
      if ((*extraout_x8 & 1) != 0) goto LAB_002ed9e4;
      if ((uStack_e0 & 1) != 0) goto LAB_002ed9fc;
      while (*(long *)(lVar9 + 0x28) == lStack_c8) {
        while( true ) {
          FUN_0085cbfc(uVar10);
LAB_002ed9e4:
          free((void *)extraout_x8[2]);
          if ((uStack_e0 & 1) == 0) break;
LAB_002ed9fc:
          free(puStack_d0);
          if (*(long *)(lVar9 + 0x28) != lStack_c8) goto LAB_002eda1c;
        }
      }
    }
  }
LAB_002eda1c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

