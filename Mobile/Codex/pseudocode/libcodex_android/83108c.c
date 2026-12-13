// function: FUN_0083108c
// address: 0x83108c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0083108c(ulong *param_1,uint *param_2,uint *param_3,undefined4 *param_4,
                    undefined1 *param_5,byte *param_6,byte *param_7,byte *param_8)

{
  long lVar1;
  ulong uVar2;
  size_t __n;
  size_t sVar3;
  ulong uVar4;
  size_t sVar5;
  byte bVar6;
  ulong __n_00;
  bool bVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte bVar23;
  void *pvVar24;
  long lVar25;
  long *plVar26;
  ulong uVar27;
  uint *puVar28;
  ulong uVar29;
  ulong uVar30;
  undefined8 *puVar31;
  size_t sVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined8 **ppuStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  long lStack_e0;
  code *pcStack_d8;
  ulong uStack_d0;
  undefined8 ***pppuStack_c8;
  size_t sStack_c0;
  ulong uStack_b8;
  uint *puStack_b0;
  ulong uStack_a8;
  uint *puStack_a0;
  size_t sStack_98;
  ulong uStack_90;
  undefined8 uStack_88;
  uint *local_80;
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  
  lVar1 = (long)register0x00000008 + -0x60;
  uVar27 = *param_1;
  sVar5 = param_1[1];
  bVar23 = (byte)*param_1;
  uVar29 = (ulong)bVar23;
  bVar7 = (bVar23 & 1) != 0;
  uVar30 = (uVar27 & 0xfffffffffffffffe) - 1;
  __n = (ulong)(bVar23 >> 1);
  if (bVar7) {
    __n = sVar5;
  }
  uVar4 = 0x16;
  if (bVar7) {
    uVar4 = uVar30;
  }
  __n_00 = (long)param_3 - (long)param_2;
  if (__n_00 == 0) {
    return param_1;
  }
  puVar28 = (uint *)param_1[2];
  sVar32 = uVar27 >> 1 & 0x7f;
  puVar13 = (uint *)((long)param_1 + 1);
  if ((uVar27 & 1) == 0) {
    sVar3 = sVar32;
    puVar17 = (uint *)((long)param_1 + 1);
  }
  else {
    sVar3 = sVar5;
    puVar17 = puVar28;
  }
  if ((param_2 < puVar17) || ((uint *)((long)puVar17 + sVar3 + 1) <= param_2)) {
    if (uVar4 - __n < __n_00) {
      uVar2 = __n + __n_00;
      if (-uVar4 - 9 < uVar2 - uVar4) goto LAB_008313d0;
      if (uVar4 < 0x7ffffffffffffff3) {
        if (uVar2 <= uVar4 * 2) {
          uVar2 = uVar4 * 2;
        }
        if (uVar2 < 0x17) {
          uVar27 = 0x17;
        }
        else {
          uVar27 = (uVar2 & 0xfffffffffffffff8) + 8;
          if ((uVar2 | 7) != 0x17) {
            uVar27 = uVar2 | 7;
          }
          uVar27 = uVar27 + 1;
        }
      }
      else {
        uVar27 = 0xfffffffffffffff7;
      }
      puVar13 = (uint *)FUN_00860984(uVar27);
      if (__n != 0) {
        memmove(puVar13,puVar17,__n);
      }
      if ((bVar23 & 1) != 0) {
        free(puVar17);
      }
      param_1[1] = __n;
      param_1[2] = (ulong)puVar13;
      *param_1 = uVar27 | 1;
    }
    else if ((uVar27 & 1) != 0) {
      puVar13 = puVar28;
    }
    puVar15 = (undefined1 *)((long)puVar13 + __n);
    if (__n_00 < 0x20) {
    }
    else if ((undefined1 *)0x1f < (undefined1 *)((long)puVar13 + (__n - (long)param_2))) {
      uVar29 = __n_00 & 0xffffffffffffffe0;
      puVar31 = (undefined8 *)((long)puVar13 + __n + 0x10);
      puVar13 = param_2 + 4;
      param_2 = (uint *)((long)param_2 + uVar29);
      puVar15 = puVar15 + uVar29;
      uVar27 = uVar29;
      do {
        puVar28 = puVar13 + -2;
        uVar10 = *(undefined8 *)(puVar13 + -4);
        uVar34 = *(undefined8 *)(puVar13 + 2);
        uVar33 = *(undefined8 *)puVar13;
        uVar27 = uVar27 - 0x20;
        puVar13 = puVar13 + 8;
        puVar31[-1] = *(undefined8 *)puVar28;
        puVar31[-2] = uVar10;
        puVar31[1] = uVar34;
        *puVar31 = uVar33;
        puVar31 = puVar31 + 4;
      } while (uVar27 != 0);
      if (__n_00 == uVar29) goto LAB_00831380;
    }
    do {
      puVar13 = (uint *)((long)param_2 + 1);
      puVar16 = puVar15 + 1;
      *puVar15 = (char)*param_2;
      puVar15 = puVar16;
      param_2 = puVar13;
    } while (puVar13 != param_3);
LAB_00831380:
    *puVar15 = 0;
    if ((*param_1 & 1) == 0) {
      *(char *)param_1 = (char)((int)(__n + __n_00) << 1);
    }
    else {
      param_1[1] = __n + __n_00;
    }
    return param_1;
  }
  if (__n_00 < 0xfffffffffffffff8) {
    local_80 = puVar13;
    if (__n_00 < 0x17) {
      pvVar24 = (void *)((ulong)&local_78 | 1);
      local_78 = (undefined4 *)CONCAT71(local_78._1_7_,(char)((int)__n_00 << 1));
    }
    else {
      uVar29 = (__n_00 & 0xfffffffffffffff8) + 8;
      if ((__n_00 | 7) != 0x17) {
        uVar29 = __n_00 | 7;
      }
      pvVar24 = (void *)FUN_00860984(uVar29 + 1);
      local_78 = (undefined4 *)(uVar29 + 1 | 1);
      local_70 = __n_00;
      local_68 = pvVar24;
    }
    memcpy(pvVar24,param_2,__n_00);
    *(undefined1 *)((long)pvVar24 + __n_00) = 0;
    bVar23 = (byte)local_78 & 1;
    if (((ulong)local_78 & 1) == 0) {
      uVar29 = (ulong)((byte)local_78 >> 1);
      pvVar24 = (void *)((long)&local_78 + 1);
    }
    else {
      uVar29 = local_70;
      pvVar24 = local_68;
    }
    uVar4 = 0x16;
    if ((uVar27 & 1) != 0) {
      uVar4 = uVar30;
    }
    if ((uVar27 & 1) != 0) {
      sVar32 = sVar5;
    }
    if (uVar4 - sVar32 < uVar29) {
                    /* try { // try from 0083122c to 00831243 has its CatchHandler @ 008313d8 */
      FUN_0081bdf4(param_1,uVar4,(uVar29 - uVar4) + sVar32,sVar32,sVar32,0);
      bVar23 = (byte)local_78 & 1;
    }
    else if (uVar29 != 0) {
      puVar13 = local_80;
      if ((uVar27 & 1) != 0) {
        puVar13 = puVar28;
      }
      memmove((undefined1 *)((long)puVar13 + sVar32),pvVar24,uVar29);
      uVar29 = sVar32 + uVar29;
      if ((*param_1 & 1) == 0) {
        *(char *)param_1 = (char)((int)uVar29 << 1);
      }
      else {
        param_1[1] = uVar29;
      }
      *(undefined1 *)((long)puVar13 + uVar29) = 0;
    }
    if (bVar23 == 0) {
      return param_1;
    }
    free(local_68);
    return param_1;
  }
  FUN_001f3b50(&local_78);
LAB_008313d0:
  uVar10 = FUN_001f3b50(param_1);
                    /* catch() { ... } // from try @ 0083122c with catch @ 008313d8 */
  if (((ulong)local_78 & 1) != 0) {
    free(local_68);
  }
  auVar35 = FUN_0085cbfc(uVar10);
  pcStack_d8 = FUN_008313f4;
  lVar25 = *auVar35._8_8_;
  puVar13 = param_3;
  puVar14 = param_4;
  lStack_e0 = lVar1;
  uStack_d0 = uVar30;
  sStack_c0 = sVar5;
  uStack_b8 = uVar29;
  puStack_b0 = puVar28;
  uStack_a8 = uVar27;
  puStack_a0 = puVar17;
  sStack_98 = __n;
  uStack_90 = __n_00;
  uStack_88 = uVar10;
  if ((auVar35._0_8_ & 1) == 0) {
    puVar31 = &DAT_008846b8;
    puStack_e8 = &DAT_008846b8;
    if (DAT_008846b8 == -1) goto LAB_008314b0;
    puVar11 = &DAT_008846b8;
  }
  else {
    puVar31 = &DAT_008846c8;
    puStack_e8 = &DAT_008846c8;
    if (DAT_008846c8 == -1) goto LAB_008314b0;
    puVar11 = &DAT_008846c8;
  }
  pppuStack_c8 = &ppuStack_100;
  ppuStack_100 = &puStack_e8;
  puVar13 = (uint *)&LAB_0083c9f4;
  FUN_0081791c(puVar11,&pppuStack_c8);
LAB_008314b0:
  lVar1 = *(long *)(lVar25 + 0x10);
  if (((long)*(int *)(puVar31 + 1) - 1U < (ulong)(*(long *)(lVar25 + 0x18) - lVar1 >> 3)) &&
     (plVar26 = *(long **)(lVar1 + ((long)*(int *)(puVar31 + 1) - 1U) * 8), plVar26 != (long *)0x0))
  {
    uVar9 = (**(code **)(*plVar26 + 0x58))(plVar26);
    *param_3 = uVar9;
    (**(code **)(*plVar26 + 0x40))(&ppuStack_100,plVar26);
    if ((*local_80 & 1) != 0) {
      free(*(void **)((long)local_80 + 0x10));
    }
    *(undefined8 *)((long)local_80 + 8) = uStack_f8;
    *(undefined8 ***)local_80 = ppuStack_100;
    *(undefined8 *)((long)local_80 + 0x10) = uStack_f0;
    (**(code **)(*plVar26 + 0x38))(&ppuStack_100,plVar26);
    if ((*param_8 & 1) != 0) {
      free(*(void **)(param_8 + 0x10));
    }
    *(undefined8 *)(param_8 + 8) = uStack_f8;
    *(undefined8 ***)param_8 = ppuStack_100;
    *(undefined8 *)(param_8 + 0x10) = uStack_f0;
    uVar8 = (**(code **)(*plVar26 + 0x18))(plVar26);
    *(undefined1 *)param_4 = uVar8;
    uVar8 = (**(code **)(*plVar26 + 0x20))(plVar26);
    *param_5 = uVar8;
    (**(code **)(*plVar26 + 0x28))(&ppuStack_100,plVar26);
    if ((*param_6 & 1) != 0) {
      free(*(void **)(param_6 + 0x10));
    }
    *(undefined8 *)(param_6 + 8) = uStack_f8;
    *(undefined8 ***)param_6 = ppuStack_100;
    *(undefined8 *)(param_6 + 0x10) = uStack_f0;
    (**(code **)(*plVar26 + 0x30))(&ppuStack_100,plVar26);
    if ((*param_7 & 1) != 0) {
      free(*(void **)(param_7 + 0x10));
    }
    *(undefined8 *)(param_7 + 8) = uStack_f8;
    *(undefined8 ***)param_7 = ppuStack_100;
    *(undefined8 *)(param_7 + 0x10) = uStack_f0;
    puVar12 = (ulong *)(**(code **)(*plVar26 + 0x48))(plVar26);
    *local_78 = (int)puVar12;
    return puVar12;
  }
  auVar35 = FUN_0082012c();
  puVar28 = auVar35._8_8_;
  puVar12 = auVar35._0_8_;
  bVar6 = (byte)*puVar12;
  uVar29 = (ulong)bVar6;
  bVar23 = bVar6 & 1;
  uVar27 = (ulong)(bVar6 >> 1);
  if ((bVar6 & 1) != 0) {
    uVar27 = puVar12[1];
  }
  if ((4 < (long)puVar13 - (long)puVar28) && (uVar27 != 0)) {
    puVar17 = puVar13 + -1;
    if ((puVar28 != puVar13) && (puVar28 < puVar17)) {
      puVar19 = puVar17;
      puVar13 = puVar28;
      do {
        puVar18 = puVar13 + 1;
        uVar9 = *puVar13;
        *puVar13 = *puVar19;
        puVar20 = puVar19 + -1;
        *puVar19 = uVar9;
        puVar19 = puVar20;
        puVar13 = puVar18;
      } while (puVar18 < puVar20);
      uVar29 = (ulong)(byte)*puVar12;
      bVar23 = (byte)*puVar12 & 1;
    }
    pbVar21 = (byte *)puVar12[2];
    if (bVar23 == 0) {
      pbVar21 = (byte *)((long)puVar12 + 1);
    }
    pbVar22 = pbVar21;
    if (puVar28 < puVar17) {
      uVar27 = uVar29 >> 1;
      if (bVar23 != 0) {
        uVar27 = puVar12[1];
      }
      do {
        bVar23 = *pbVar22;
        if (((bVar23 != 0) && (bVar23 != 0xff)) && (*puVar28 != (uint)bVar23)) goto LAB_00831708;
        puVar28 = puVar28 + 1;
        if (1 < (long)(pbVar21 + (uVar27 - (long)pbVar22))) {
          pbVar22 = pbVar22 + 1;
        }
      } while (puVar28 < puVar17);
    }
    bVar23 = *pbVar22;
    if (((bVar23 != 0) && (bVar23 != 0xff)) && ((uint)bVar23 <= *puVar17 - 1)) {
LAB_00831708:
      *puVar14 = 4;
    }
  }
  return puVar12;
}

