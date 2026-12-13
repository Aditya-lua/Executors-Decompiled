// function: FUN_0084ca14
// address: 0x84ca14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 *
FUN_0084ca14(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            ushort *param_5)

{
  byte *pbVar1;
  uint uVar2;
  short *psVar3;
  ushort uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  size_t __size;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  ulong uVar18;
  void *pvVar19;
  long *plVar20;
  size_t sVar21;
  char *pcVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  long local_a0;
  undefined8 *local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  
  pvVar19 = *(void **)(param_1 + 0x1330);
  lVar12 = *(long *)((long)pvVar19 + 8);
  puVar8 = pvVar19;
  if (0xfffffffffffff00e < lVar12 - 0xfd0U && lVar12 != -0x21) {
LAB_0084ca60:
    *(long *)((long)puVar8 + 8) = lVar12 + 0x20;
    puVar9 = (undefined8 *)((long)puVar8 + lVar12 + 0x10);
    *puVar9 = &PTR_LAB_00874dc0;
    *(undefined1 *)((long)puVar8 + lVar12 + 0x18) = 0x48;
    uVar16 = *param_2;
    *(ushort *)((long)puVar8 + lVar12 + 0x19) =
         *(ushort *)((long)puVar8 + lVar12 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar8 + lVar12 + 0x20) = uVar16;
    return puVar9;
  }
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar12 = 0;
    *puVar8 = pvVar19;
    puVar8[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar8;
    goto LAB_0084ca60;
  }
  auVar25 = FUN_00841250();
  plVar10 = auVar25._0_8_;
  plVar20 = &local_a0;
  plVar11 = &local_a0;
  uStack_88 = 0x84cab4;
  psVar3 = (short *)*plVar10;
  uVar18 = plVar10[1] - (long)psVar3;
  if (uVar18 < 3) {
    if (uVar18 == 2) goto LAB_0084cb18;
LAB_0084cb28:
    local_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    puVar8 = (undefined8 *)FUN_00854bf4(plVar10);
    if (puVar8 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if ((auVar25._8_8_ & 1) == 0) {
      return puVar8;
    }
    pvVar19 = (void *)plVar10[0x266];
    lVar12 = *(long *)((long)pvVar19 + 8);
    puVar9 = pvVar19;
    if (0xfffffffffffff00e < lVar12 - 0xfd0U && lVar12 != -0x21) {
LAB_0084cb70:
      *(long *)((long)puVar9 + 8) = lVar12 + 0x20;
      puVar13 = (undefined8 *)((long)puVar9 + lVar12 + 0x10);
      *puVar13 = &PTR_LAB_00874ff0;
      *(undefined8 **)((long)puVar9 + lVar12 + 0x20) = puVar8;
      *(undefined1 *)((long)puVar9 + lVar12 + 0x18) = 0x2e;
      *(ushort *)((long)puVar9 + lVar12 + 0x19) =
           *(ushort *)((long)puVar9 + lVar12 + 0x19) & 0xf000 | 0x540;
      return puVar13;
    }
    puVar9 = malloc(0x1000);
    if (puVar9 != (void *)0x0) {
      lVar12 = 0;
      *puVar9 = pvVar19;
      puVar9[1] = 0;
      plVar10[0x266] = (long)puVar9;
      goto LAB_0084cb70;
    }
  }
  else if (*psVar3 == 0x7273 && (char)psVar3[1] == 'N') {
    *plVar10 = (long)psVar3 + 3;
    local_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    puVar8 = (undefined8 *)FUN_00854a70(plVar10);
    if (puVar8 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    puVar13 = puVar8;
    if (((char *)plVar10[1] != (char *)*plVar10) && (*(char *)*plVar10 == 'I')) {
      lVar12 = FUN_00847a0c(plVar10,0);
      if (lVar12 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar19 = (void *)plVar10[0x266];
      lVar15 = *(long *)((long)pvVar19 + 8);
      puVar9 = pvVar19;
      if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
        puVar9 = malloc(0x1000);
        if (puVar9 == (void *)0x0) goto LAB_0084d124;
        lVar15 = 0;
        *puVar9 = pvVar19;
        puVar9[1] = 0;
        plVar10[0x266] = (long)puVar9;
      }
      *(long *)((long)puVar9 + 8) = lVar15 + 0x20;
      puVar13 = (undefined8 *)((long)puVar9 + lVar15 + 0x10);
      *puVar13 = &PTR_LAB_00875530;
      *(undefined8 **)((long)puVar9 + lVar15 + 0x20) = puVar8;
      *(long *)((long)puVar9 + lVar15 + 0x28) = lVar12;
      *(undefined1 *)((long)puVar9 + lVar15 + 0x18) = 0x2d;
      *(ushort *)((long)puVar9 + lVar15 + 0x19) =
           *(ushort *)((long)puVar9 + lVar15 + 0x19) & 0xf000 | 0x540;
    }
    while ((pcVar22 = (char *)*plVar10, pcVar22 == (char *)plVar10[1] || (*pcVar22 != 'E'))) {
      puVar8 = (undefined8 *)FUN_008473f8(plVar10);
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar9 = puVar8;
      if (((char *)plVar10[1] != (char *)*plVar10) && (*(char *)*plVar10 == 'I')) {
        lVar12 = FUN_00847a0c(plVar10,0);
        if (lVar12 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar19 = (void *)plVar10[0x266];
        lVar15 = *(long *)((long)pvVar19 + 8);
        puVar14 = pvVar19;
        if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
          puVar14 = malloc(0x1000);
          if (puVar14 == (void *)0x0) goto LAB_0084d124;
          lVar15 = 0;
          *puVar14 = pvVar19;
          puVar14[1] = 0;
          plVar10[0x266] = (long)puVar14;
        }
        *(long *)((long)puVar14 + 8) = lVar15 + 0x20;
        puVar9 = (undefined8 *)((long)puVar14 + lVar15 + 0x10);
        *puVar9 = &PTR_LAB_00875530;
        *(undefined8 **)((long)puVar14 + lVar15 + 0x20) = puVar8;
        *(long *)((long)puVar14 + lVar15 + 0x28) = lVar12;
        *(undefined1 *)((long)puVar14 + lVar15 + 0x18) = 0x2d;
        *(ushort *)((long)puVar14 + lVar15 + 0x19) =
             *(ushort *)((long)puVar14 + lVar15 + 0x19) & 0xf000 | 0x540;
      }
      pvVar19 = (void *)plVar10[0x266];
      lVar12 = *(long *)((long)pvVar19 + 8);
      puVar8 = pvVar19;
      if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_0084d124;
        lVar12 = 0;
        *puVar8 = pvVar19;
        puVar8[1] = 0;
        plVar10[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar12 + 0x20;
      puVar14 = (undefined8 *)((long)puVar8 + lVar12 + 0x10);
      *puVar14 = &PTR_LAB_00874e30;
      *(undefined1 *)((long)puVar8 + lVar12 + 0x18) = 0x17;
      *(undefined8 **)((long)puVar8 + lVar12 + 0x20) = puVar13;
      *(undefined8 **)((long)puVar8 + lVar12 + 0x28) = puVar9;
      *(ushort *)((long)puVar8 + lVar12 + 0x19) =
           *(ushort *)((long)puVar8 + lVar12 + 0x19) & 0xf000 | 0x540;
      puVar13 = puVar14;
    }
    *plVar10 = (long)(pcVar22 + 1);
    lVar12 = FUN_00854bf4(plVar10);
    if (lVar12 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar19 = (void *)plVar10[0x266];
    lVar15 = *(long *)((long)pvVar19 + 8);
    puVar8 = pvVar19;
    if (0xfffffffffffff00e < lVar15 - 0xfd0U && lVar15 != -0x21) {
LAB_0084d054:
      *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
      puVar9 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
      *puVar9 = &PTR_LAB_00874e30;
      uVar4 = *(ushort *)((long)puVar8 + lVar15 + 0x19);
      *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x17;
      *(undefined8 **)((long)puVar8 + lVar15 + 0x20) = puVar13;
      *(long *)((long)puVar8 + lVar15 + 0x28) = lVar12;
      goto LAB_0084d0f8;
    }
    puVar8 = malloc(0x1000);
    if (puVar8 != (void *)0x0) {
      lVar15 = 0;
      *puVar8 = pvVar19;
      puVar8[1] = 0;
      plVar10[0x266] = (long)puVar8;
      goto LAB_0084d054;
    }
  }
  else {
LAB_0084cb18:
    if (*psVar3 != 0x7273) goto LAB_0084cb28;
    pbVar1 = (byte *)(psVar3 + 1);
    *plVar10 = (long)pbVar1;
    if (((byte *)plVar10[1] != pbVar1) && (0xfffffff5 < *pbVar1 - 0x3a)) {
      local_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      puVar8 = (undefined8 *)FUN_008473f8(plVar10);
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      local_98 = puVar8;
      if (((char *)plVar10[1] != (char *)*plVar10) && (*(char *)*plVar10 == 'I')) {
        local_a0 = FUN_00847a0c(plVar10,0);
        if (local_a0 == 0) {
          return (undefined8 *)0x0;
        }
        puVar8 = (undefined8 *)FUN_00847edc(plVar10,&local_98);
        param_3 = plVar11;
      }
      puVar9 = (undefined8 *)0x0;
      do {
        puVar13 = puVar8;
        if (puVar9 == (undefined8 *)0x0) {
          if ((auVar25._8_8_ & 1) != 0) {
            pvVar19 = (void *)plVar10[0x266];
            lVar12 = *(long *)((long)pvVar19 + 8);
            puVar8 = pvVar19;
            if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
              puVar8 = malloc(0x1000);
              if (puVar8 == (void *)0x0) goto LAB_0084d124;
              lVar12 = 0;
              *puVar8 = pvVar19;
              puVar8[1] = 0;
              plVar10[0x266] = (long)puVar8;
            }
            *(long *)((long)puVar8 + 8) = lVar12 + 0x20;
            puVar14 = (undefined8 *)((long)puVar8 + lVar12 + 0x10);
            *puVar14 = &PTR_LAB_00874ff0;
            *(undefined1 *)((long)puVar8 + lVar12 + 0x18) = 0x2e;
            *(ushort *)((long)puVar8 + lVar12 + 0x19) =
                 *(ushort *)((long)puVar8 + lVar12 + 0x19) & 0xf000 | 0x540;
            puVar8 = (undefined8 *)((long)puVar8 + lVar12 + 0x20);
            goto LAB_0084cf74;
          }
        }
        else {
          pvVar19 = (void *)plVar10[0x266];
          lVar12 = *(long *)((long)pvVar19 + 8);
          puVar8 = pvVar19;
          if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
            puVar8 = malloc(0x1000);
            if (puVar8 == (void *)0x0) goto LAB_0084d124;
            lVar12 = 0;
            *puVar8 = pvVar19;
            puVar8[1] = 0;
            plVar10[0x266] = (long)puVar8;
          }
          *(long *)((long)puVar8 + 8) = lVar12 + 0x20;
          puVar14 = (undefined8 *)((long)puVar8 + lVar12 + 0x10);
          *puVar14 = &PTR_LAB_00874e30;
          *(undefined1 *)((long)puVar8 + lVar12 + 0x18) = 0x17;
          *(undefined8 **)((long)puVar8 + lVar12 + 0x20) = puVar9;
          *(ushort *)((long)puVar8 + lVar12 + 0x19) =
               *(ushort *)((long)puVar8 + lVar12 + 0x19) & 0xf000 | 0x540;
          puVar8 = (undefined8 *)((long)puVar8 + lVar12 + 0x28);
LAB_0084cf74:
          *puVar8 = puVar13;
          puVar13 = puVar14;
        }
        pcVar22 = (char *)*plVar10;
        if ((pcVar22 != (char *)plVar10[1]) && (*pcVar22 == 'E')) {
          *plVar10 = (long)(pcVar22 + 1);
          goto LAB_0084d088;
        }
        puVar8 = (undefined8 *)FUN_008473f8(plVar10);
        if (puVar8 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        puVar9 = puVar13;
        if (((char *)plVar10[1] != (char *)*plVar10) && (*(char *)*plVar10 == 'I')) {
          lVar12 = FUN_00847a0c(plVar10,0);
          if (lVar12 == 0) {
            return (undefined8 *)0x0;
          }
          pvVar19 = (void *)plVar10[0x266];
          lVar15 = *(long *)((long)pvVar19 + 8);
          puVar13 = pvVar19;
          if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
            puVar13 = malloc(0x1000);
            if (puVar13 == (void *)0x0) goto LAB_0084d124;
            lVar15 = 0;
            *puVar13 = pvVar19;
            puVar13[1] = 0;
            plVar10[0x266] = (long)puVar13;
          }
          *(long *)((long)puVar13 + 8) = lVar15 + 0x20;
          puVar14 = (undefined8 *)((long)puVar13 + lVar15 + 0x10);
          *puVar14 = &PTR_LAB_00875530;
          *(undefined1 *)((long)puVar13 + lVar15 + 0x18) = 0x2d;
          *(undefined8 **)((long)puVar13 + lVar15 + 0x20) = puVar8;
          *(long *)((long)puVar13 + lVar15 + 0x28) = lVar12;
          *(ushort *)((long)puVar13 + lVar15 + 0x19) =
               *(ushort *)((long)puVar13 + lVar15 + 0x19) & 0xf000 | 0x540;
          puVar8 = puVar14;
        }
      } while( true );
    }
    local_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    puVar13 = (undefined8 *)FUN_00854a70(plVar10);
    if (puVar13 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    local_98 = puVar13;
    if (((char *)plVar10[1] != (char *)*plVar10) && (*(char *)*plVar10 == 'I')) {
      local_a0 = FUN_00847a0c(plVar10,0);
      if (local_a0 == 0) {
        return (undefined8 *)0x0;
      }
      puVar13 = (undefined8 *)FUN_00847edc(plVar10,&local_98);
      param_3 = plVar20;
    }
LAB_0084d088:
    lVar12 = FUN_00854bf4(plVar10);
    if (lVar12 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar19 = (void *)plVar10[0x266];
    lVar15 = *(long *)((long)pvVar19 + 8);
    puVar8 = pvVar19;
    if (0xfffffffffffff00e < lVar15 - 0xfd0U && lVar15 != -0x21) {
LAB_0084d0c8:
      *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
      puVar9 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
      *puVar9 = &PTR_LAB_00874e30;
      uVar4 = *(ushort *)((long)puVar8 + lVar15 + 0x19);
      *(undefined8 **)((long)puVar8 + lVar15 + 0x20) = puVar13;
      *(long *)((long)puVar8 + lVar15 + 0x28) = lVar12;
      *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x17;
LAB_0084d0f8:
      *(ushort *)((long)puVar9 + 9) = uVar4 & 0xf000 | 0x540;
      return puVar9;
    }
    puVar8 = malloc(0x1000);
    if (puVar8 != (void *)0x0) {
      lVar15 = 0;
      *puVar8 = pvVar19;
      puVar8[1] = 0;
      plVar10[0x266] = (long)puVar8;
      goto LAB_0084d0c8;
    }
  }
LAB_0084d124:
  auVar25 = FUN_00841250();
  pvVar19 = *(void **)(auVar25._0_8_ + 0x1330);
  lVar12 = *(long *)((long)pvVar19 + 8);
  puVar8 = pvVar19;
  if (0xfffffffffffff00e < lVar12 - 0xfc0U && lVar12 != -0x31) {
LAB_0084d184:
    *(long *)((long)puVar8 + 8) = lVar12 + 0x30;
    puVar9 = (undefined8 *)((long)puVar8 + lVar12 + 0x10);
    *puVar9 = &PTR_LAB_00873b60;
    uVar4 = *param_5;
    *(undefined1 *)((long)puVar8 + lVar12 + 0x18) = 0x36;
    uVar24 = param_3[1];
    uVar23 = *param_3;
    uVar16 = *param_4;
    *(undefined8 *)((long)puVar8 + lVar12 + 0x20) = *auVar25._8_8_;
    *(undefined8 *)((long)puVar8 + lVar12 + 0x30) = uVar24;
    *(undefined8 *)((long)puVar8 + lVar12 + 0x28) = uVar23;
    *(ushort *)((long)puVar8 + lVar12 + 0x19) =
         *(ushort *)((long)puVar8 + lVar12 + 0x19) & 0xf000 | uVar4 & 0x3f | 0x540;
    *(undefined8 *)((long)puVar8 + lVar12 + 0x38) = uVar16;
    return puVar9;
  }
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar12 = 0;
    *puVar8 = pvVar19;
    puVar8[1] = 0;
    *(undefined8 **)(auVar25._0_8_ + 0x1330) = puVar8;
    goto LAB_0084d184;
  }
  auVar25 = FUN_00841250();
  puVar8 = auVar25._8_8_;
  lVar12 = auVar25._0_8_;
  if (*(int *)(puVar8 + 4) == 0) {
    if (*(long *)(lVar12 + 0x20) == 2) {
      if (**(short **)(lVar12 + 0x18) == 0x3e3e) goto LAB_0084d684;
      goto LAB_0084d21c;
    }
    if ((*(long *)(lVar12 + 0x20) != 1) || ((char)**(short **)(lVar12 + 0x18) != '>'))
    goto LAB_0084d21c;
LAB_0084d684:
    lVar15 = puVar8[1];
    pvVar19 = (void *)*puVar8;
    *(undefined4 *)(puVar8 + 4) = 1;
    uVar18 = lVar15 + 1;
    if ((ulong)puVar8[2] < uVar18) {
      sVar21 = puVar8[2] * 2;
      if (sVar21 <= lVar15 + 0x3e1U) {
        sVar21 = lVar15 + 0x3e1U;
      }
      puVar8[2] = sVar21;
      pvVar19 = realloc(pvVar19,sVar21);
      *puVar8 = pvVar19;
      if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar15 = puVar8[1];
      uVar18 = lVar15 + 1;
    }
    bVar6 = true;
    puVar8[1] = uVar18;
    *(undefined1 *)((long)pvVar19 + lVar15) = 0x28;
  }
  else {
LAB_0084d21c:
    bVar6 = false;
  }
  plVar20 = *(long **)(lVar12 + 0x10);
  uVar5 = (uint)*(ushort *)(lVar12 + 9) << 10;
  bVar7 = (uVar5 & 0xfc00) != 0x4400;
  uVar2 = 0xf;
  if (bVar7) {
    uVar2 = (int)((uint)*(ushort *)(lVar12 + 9) << 0x1a) >> 0x1a;
  }
  if (bVar7) {
    uVar2 = uVar2 + 1;
  }
  if ((uint)((int)((uint)*(ushort *)((long)plVar20 + 9) << 0x1a) >> 0x1a) < uVar2) {
    (**(code **)(*plVar20 + 0x20))(plVar20,puVar8);
    if ((*(ushort *)((long)plVar20 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar20 + 0x28))(plVar20,puVar8);
    }
  }
  else {
    lVar15 = puVar8[1];
    pvVar19 = (void *)*puVar8;
    uVar18 = lVar15 + 1;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
    if ((ulong)puVar8[2] < uVar18) {
      sVar21 = puVar8[2] * 2;
      if (sVar21 <= lVar15 + 0x3e1U) {
        sVar21 = lVar15 + 0x3e1U;
      }
      puVar8[2] = sVar21;
      pvVar19 = realloc(pvVar19,sVar21);
      *puVar8 = pvVar19;
      if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar15 = puVar8[1];
      uVar18 = lVar15 + 1;
    }
    puVar8[1] = uVar18;
    lVar17 = *plVar20;
    *(undefined1 *)((long)pvVar19 + lVar15) = 0x28;
    (**(code **)(lVar17 + 0x20))(plVar20,puVar8);
    if ((*(ushort *)((long)plVar20 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar20 + 0x28))(plVar20,puVar8);
    }
    lVar15 = puVar8[1];
    pvVar19 = (void *)*puVar8;
    uVar18 = lVar15 + 1;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + -1;
    if ((ulong)puVar8[2] < uVar18) {
      sVar21 = puVar8[2] * 2;
      if (sVar21 <= lVar15 + 0x3e1U) {
        sVar21 = lVar15 + 0x3e1U;
      }
      puVar8[2] = sVar21;
      pvVar19 = realloc(pvVar19,sVar21);
      *puVar8 = pvVar19;
      if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar15 = puVar8[1];
      uVar18 = lVar15 + 1;
    }
    puVar8[1] = uVar18;
    *(undefined1 *)((long)pvVar19 + lVar15) = 0x29;
  }
  if ((*(long *)(lVar12 + 0x20) == 1) && (pcVar22 = *(char **)(lVar12 + 0x18), *pcVar22 == ',')) {
    sVar21 = 1;
  }
  else {
    lVar15 = puVar8[1];
    pvVar19 = (void *)*puVar8;
    if ((ulong)puVar8[2] < lVar15 + 1U) {
      sVar21 = puVar8[2] * 2;
      if (sVar21 <= lVar15 + 0x3e1U) {
        sVar21 = lVar15 + 0x3e1U;
      }
      puVar8[2] = sVar21;
      pvVar19 = realloc(pvVar19,sVar21);
      *puVar8 = pvVar19;
      if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar15 = puVar8[1];
    }
    *(undefined1 *)((long)pvVar19 + lVar15) = 0x20;
    puVar8[1] = puVar8[1] + 1;
    sVar21 = *(size_t *)(lVar12 + 0x20);
    if (sVar21 == 0) {
      lVar15 = puVar8[1];
      goto LAB_0084d470;
    }
    pcVar22 = *(char **)(lVar12 + 0x18);
  }
  lVar15 = puVar8[1];
  pvVar19 = (void *)*puVar8;
  if ((ulong)puVar8[2] < lVar15 + sVar21) {
    __size = puVar8[2] * 2;
    uVar18 = lVar15 + sVar21 + 0x3e0;
    if (__size <= uVar18) {
      __size = uVar18;
    }
    puVar8[2] = __size;
    pvVar19 = realloc(pvVar19,__size);
    *puVar8 = pvVar19;
    if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar15 = puVar8[1];
  }
  memcpy((void *)((long)pvVar19 + lVar15),pcVar22,sVar21);
  lVar15 = puVar8[1] + sVar21;
  puVar8[1] = lVar15;
LAB_0084d470:
  pvVar19 = (void *)*puVar8;
  if ((ulong)puVar8[2] < lVar15 + 1U) {
    sVar21 = puVar8[2] * 2;
    if (sVar21 <= lVar15 + 0x3e1U) {
      sVar21 = lVar15 + 0x3e1U;
    }
    puVar8[2] = sVar21;
    pvVar19 = realloc(pvVar19,sVar21);
    *puVar8 = pvVar19;
    if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar15 = puVar8[1];
  }
  *(undefined1 *)((long)pvVar19 + lVar15) = 0x20;
  lVar17 = puVar8[1];
  plVar20 = *(long **)(lVar12 + 0x28);
  lVar15 = lVar17 + 1;
  puVar8[1] = lVar15;
  uVar2 = (int)((uint)*(ushort *)(lVar12 + 9) << 0x1a) >> 0x1a;
  if ((uVar5 & 0xffff) == 0x4400) {
    uVar2 = uVar2 + 1;
  }
  if ((uint)((int)((uint)*(ushort *)((long)plVar20 + 9) << 0x1a) >> 0x1a) < uVar2) {
    puVar9 = (undefined8 *)(**(code **)(*plVar20 + 0x20))(plVar20,puVar8);
    if ((*(ushort *)((long)plVar20 + 9) & 0xc0) != 0x40) {
      puVar9 = (undefined8 *)(**(code **)(*plVar20 + 0x28))(plVar20,puVar8);
    }
  }
  else {
    uVar18 = lVar17 + 2;
    pvVar19 = (void *)*puVar8;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
    if ((ulong)puVar8[2] < uVar18) {
      sVar21 = puVar8[2] * 2;
      if (sVar21 <= lVar17 + 0x3e2U) {
        sVar21 = lVar17 + 0x3e2U;
      }
      puVar8[2] = sVar21;
      pvVar19 = realloc(pvVar19,sVar21);
      *puVar8 = pvVar19;
      if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar15 = puVar8[1];
      uVar18 = lVar15 + 1;
    }
    lVar12 = *plVar20;
    puVar8[1] = uVar18;
    *(undefined1 *)((long)pvVar19 + lVar15) = 0x28;
    (**(code **)(lVar12 + 0x20))(plVar20,puVar8);
    if ((*(ushort *)((long)plVar20 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar20 + 0x28))(plVar20,puVar8);
    }
    lVar12 = puVar8[1];
    puVar9 = (undefined8 *)*puVar8;
    uVar18 = lVar12 + 1;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + -1;
    if ((ulong)puVar8[2] < uVar18) {
      sVar21 = puVar8[2] * 2;
      if (sVar21 <= lVar12 + 0x3e1U) {
        sVar21 = lVar12 + 0x3e1U;
      }
      puVar8[2] = sVar21;
      puVar9 = realloc(puVar9,sVar21);
      *puVar8 = puVar9;
      if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar12 = puVar8[1];
      uVar18 = lVar12 + 1;
    }
    puVar8[1] = uVar18;
    *(undefined1 *)((long)puVar9 + lVar12) = 0x29;
  }
  if (bVar6) {
    lVar12 = puVar8[1];
    puVar9 = (undefined8 *)*puVar8;
    uVar18 = lVar12 + 1;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + -1;
    if ((ulong)puVar8[2] < uVar18) {
      sVar21 = puVar8[2] * 2;
      if (sVar21 <= lVar12 + 0x3e1U) {
        sVar21 = lVar12 + 0x3e1U;
      }
      puVar8[2] = sVar21;
      puVar9 = realloc(puVar9,sVar21);
      *puVar8 = puVar9;
      if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar12 = puVar8[1];
      uVar18 = lVar12 + 1;
    }
    puVar8[1] = uVar18;
    *(undefined1 *)((long)puVar9 + lVar12) = 0x29;
  }
  return puVar9;
}

