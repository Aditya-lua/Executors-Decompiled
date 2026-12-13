// function: FUN_0067a298
// address: 0x67a298
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_0067a298(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *extraout_x0;
  ulong uVar10;
  long lVar11;
  ulong extraout_x1;
  ulong uVar12;
  ulong uVar13;
  void *pvVar14;
  void *pvVar15;
  ulong uVar16;
  undefined8 *puVar17;
  size_t __n;
  uint uVar18;
  undefined1 auVar19 [16];
  undefined4 **ppuStack_170;
  undefined8 uStack_168;
  ulong **ppuStack_160;
  char *pcStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 *puStack_140;
  ulong **ppuStack_138;
  char *pcStack_130;
  char acStack_11c [4];
  undefined4 *puStack_118;
  ulong uStack_110;
  ulong *puStack_108;
  ulong *puStack_100;
  ulong *puStack_f8;
  void *pvStack_f0;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  long lStack_c0;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  puVar9 = (undefined8 *)param_1[1];
  if (puVar9 < (undefined8 *)param_1[2]) {
    puVar17 = puVar9 + 1;
    *puVar9 = *param_2;
    puVar9 = param_1;
LAB_0067a358:
    param_1[1] = puVar17;
    return puVar9;
  }
  pvVar14 = (void *)*param_1;
  __n = (long)puVar9 - (long)pvVar14;
  uVar13 = ((long)__n >> 3) + 1;
  if (uVar13 >> 0x3d == 0) {
    uVar16 = (long)param_1[2] - (long)pvVar14;
    uVar12 = (long)uVar16 >> 2;
    if (uVar12 <= uVar13) {
      uVar12 = uVar13;
    }
    if (0x7ffffffffffffff7 < uVar16) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 >> 0x3d == 0) {
      lVar8 = FUN_00860984(uVar12 * 8);
      puVar1 = (undefined8 *)(lVar8 + __n);
      puVar17 = puVar1 + 1;
      *puVar1 = *param_2;
      puVar9 = memcpy(puVar1 + -((long)__n >> 3),pvVar14,__n);
      *param_1 = puVar1 + -((long)__n >> 3);
      param_1[1] = puVar17;
      param_1[2] = lVar8 + uVar12 * 8;
      if (pvVar14 != (void *)0x0) {
        free(pvVar14);
        puVar9 = extraout_x0;
      }
      goto LAB_0067a358;
    }
  }
  else {
    FUN_0067d588(param_1);
  }
  auVar19 = FUN_00266a44();
  puVar9 = auVar19._0_8_;
  pcStack_a8 = FUN_0067a380;
  lVar8 = tpidr_el0;
  uVar13 = auVar19._8_8_ & 0xffffffff;
  lStack_c0 = *(long *)(lVar8 + 0x28);
  puVar17 = (undefined8 *)puVar9[3];
  uVar18 = *(uint *)*puVar9;
  puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  puStack_108 = (ulong *)FUN_00860984(8);
  puStack_100 = puStack_108 + 1;
  *puStack_108 = (ulong)uVar18 | 0xff00000000;
  uStack_e8 = 0;
  pvStack_f0 = (void *)0x0;
  uStack_d8 = 0;
  puStack_e0 = (undefined8 *)0x0;
  uStack_d0 = 0x3f800000;
  puStack_f8 = puStack_100;
  do {
    puStack_100 = puStack_100 + -1;
    uVar12 = *puStack_100;
    uVar18 = (uint)uVar12;
    if (uVar18 < *(uint *)*puVar9) goto LAB_0067a924;
    uVar6 = auVar19._8_4_;
    if (*(uint *)puVar9[1] == uVar18) {
      lVar11 = *(long *)(*(long *)puVar9[2] + 0x198);
      goto joined_r0x0067a8d4;
    }
    if (*(uint *)puVar9[1] < uVar18) goto LAB_0067a924;
    uVar16 = uVar12 & 0xffffffff;
    cVar3 = (char)(uVar12 >> 0x20);
    uStack_110 = (long)cVar3 + 1U | uVar16 << 2;
    FUN_00318688(&pvStack_f0,&uStack_110,&uStack_110);
    if ((extraout_x1 & 1) != 0) {
      uVar10 = FUN_00521fd4(*puVar17,1,*(undefined4 *)(puVar17 + 4));
      if ((((uVar10 & 1) == 0) || ((ulong)((long)(puVar17[0x16] - puVar17[0x15]) >> 2) <= uVar16))
         || ((uVar2 = *(uint *)(puVar17[0x15] + uVar16 * 4), uVar2 == 0xffffffff ||
             (puStack_118 = (undefined4 *)(puVar17[0x12] + (ulong)uVar2 * 0x18), puVar17[0x12] == 0)
             ))) goto LAB_0067a924;
      for (lVar11 = *(long *)(*(long *)puVar9[2] + 0x198);
          lVar11 != *(long *)(*(long *)puVar9[2] + 0x1a0); lVar11 = lVar11 + 0x48) {
        if (((((*(byte *)(lVar11 + 0x40) & 1) == 0) && ((*(byte *)(lVar11 + 0x41) & 1) == 0)) &&
            ((*(byte *)(lVar11 + 0x42) & 1) == 0)) &&
           (((uint)*(byte *)(lVar11 + 0x20) == (uVar6 & 0xff) &&
            (*(uint *)(lVar11 + 0x18) == uVar18)))) goto LAB_0067a924;
      }
      bVar4 = FUN_005fb648(puVar17,puStack_118,uVar13);
      iVar5 = puStack_118[2];
      uVar18 = (uint)(uVar12 >> 0x20);
      if (iVar5 < 0x49) {
        if (iVar5 == 0x3c) {
          if (((bVar4 & 1) != 0) || ((uint)*(byte *)((long)puStack_118 + 0xe) == (uVar6 & 0xff)))
          goto LAB_0067a5e0;
          if ((uVar6 & 0xff) == (puStack_118[4] & 0xff)) {
            bVar4 = 1;
          }
          else {
            bVar4 = (uVar6 & 0xff) == ((uint)puStack_118[4] >> 8 & 0xff);
          }
        }
        else if ((iVar5 == 0x44) && (iVar5 = FUN_005780d4(puStack_118[3],*puStack_118), -1 < iVar5))
        {
          lVar11 = FUN_005cb1d8(puVar17);
          if ((bVar4 & 1) != 0) goto LAB_0067a5e0;
          if (lVar11 != 0) {
            bVar4 = FUN_005fb648(puVar17,lVar11,uVar13);
            goto joined_r0x0067a5c8;
          }
          bVar4 = 0;
        }
joined_r0x0067a6d8:
        if ((uVar18 & 0xff) >> 7 == 0) goto LAB_0067a60c;
LAB_0067a6dc:
        if ((bVar4 & 1) != 0) goto LAB_0067a924;
        iVar5 = puStack_118[2];
LAB_0067a6e8:
        if ((iVar5 == 0x15) || (iVar5 == 0x57)) {
          uVar18 = puStack_118[3];
          if (uVar18 >> 0x18 == 0) {
LAB_0067a724:
            uVar18 = uVar18 >> 8;
            goto LAB_0067a728;
          }
          if (iVar5 == 0x3f) goto LAB_0067a71c;
        }
        else if (iVar5 == 0x3f) {
          uVar18 = puStack_118[3];
LAB_0067a71c:
          if ((uVar18 & 0xff0000) == 0) goto LAB_0067a724;
        }
      }
      else {
        if (iVar5 == 0x49) {
LAB_0067a538:
          if ((bVar4 & 1) != 0) {
LAB_0067a5e0:
            bVar4 = 1;
            goto joined_r0x0067a6d8;
          }
          bVar4 = (uint)*(byte *)((long)puStack_118 + 0xe) == (uVar6 & 0xff);
        }
        else {
          if (iVar5 != 0x4a) {
            if (iVar5 != 0x4b) goto joined_r0x0067a6d8;
            goto LAB_0067a538;
          }
          if (((bVar4 & 1) != 0) || ((uint)*(byte *)((long)puStack_118 + 0xe) == (uVar6 & 0xff)))
          goto LAB_0067a5e0;
          bVar4 = (uint)*(byte *)(puStack_118 + 4) == (uVar6 & 0xff);
        }
joined_r0x0067a5c8:
        if ((uVar18 & 0xff) >> 7 != 0) goto LAB_0067a6dc;
LAB_0067a60c:
        iVar5 = puStack_118[2];
        if (iVar5 < 0x37) {
          if (iVar5 == 0x15) {
LAB_0067a644:
            uVar18 = puStack_118[3];
            if ((uVar18 & 0xff0000) != 0) {
              if (iVar5 == 0x37) goto LAB_0067a674;
              if (iVar5 == 0x16) goto LAB_0067a660;
              goto LAB_0067a6dc;
            }
            if (((uVar12 & 0xff00000000) == 0) || ((uVar6 & 0xff) < (uVar18 >> 8 & 0xff)))
            goto LAB_0067a6e8;
          }
          else {
            if (iVar5 != 0x16) goto LAB_0067a6dc;
            uVar18 = puStack_118[3];
LAB_0067a660:
            if ((uVar18 & 0xff0000) == 0) {
              if ((uVar12 & 0xff00000000) == 0) goto LAB_0067a734;
              goto LAB_0067a724;
            }
            if ((bVar4 & 1) == 0) goto LAB_0067a734;
          }
          goto LAB_0067a924;
        }
        if (iVar5 != 0x37) {
          if (iVar5 == 0x57) goto LAB_0067a644;
          goto LAB_0067a6dc;
        }
        uVar18 = puStack_118[3];
LAB_0067a674:
        if (uVar18 >> 0x18 != 0) goto LAB_0067a6dc;
        if ((uVar6 & 0xff) == (uVar18 >> 8 & 0xff)) goto LAB_0067a924;
        if ((uVar12 & 0xff00000000) == 0) goto LAB_0067a734;
        uVar18 = uVar18 >> 0x10;
LAB_0067a728:
        if ((uVar18 & 0xff) <= (uVar6 & 0xff)) goto LAB_0067a924;
      }
LAB_0067a734:
      uVar12 = FUN_005fbab8(puVar17,puStack_118,uVar13);
      if (((uVar12 & 1) == 0) && (iVar5 = puStack_118[2], iVar5 != 0x16)) {
        ppuStack_160 = &puStack_108;
        pcStack_158 = acStack_11c;
        puStack_140 = puVar17;
        ppuStack_138 = &puStack_108;
        pcStack_130 = acStack_11c;
        acStack_11c[0] = cVar3;
        if (iVar5 < 0x3f) {
          if (iVar5 == 0x15) goto LAB_0067a7c8;
          if (iVar5 != 0x37) goto LAB_0067a7cc;
          if (*(char *)((long)puStack_118 + 0xf) == '\0') goto LAB_0067a7c8;
LAB_0067a794:
          uStack_148 = puVar9[1];
          uStack_150 = *puVar9;
          uStack_168 = puVar9[1];
joined_r0x0067a824:
          uVar18 = 0;
          uVar6 = 0;
          if (0x35 < iVar5 - 0x17U) goto LAB_0067a85c;
LAB_0067a828:
          uVar18 = uVar6;
          if ((1L << ((ulong)(iVar5 - 0x17) & 0x3f) & 0x20105000000003U) == 0) goto LAB_0067a85c;
LAB_0067a840:
          ppuStack_170 = &puStack_118;
          uVar7 = FUN_005780d4(puStack_118[3],*puStack_118);
          uVar12 = FUN_0067e1ec(&uStack_150,uVar7);
        }
        else {
          if (iVar5 != 0x57) {
            if (iVar5 != 0x3f) goto LAB_0067a7cc;
            if (*(char *)((long)puStack_118 + 0xe) != '\0') goto LAB_0067a794;
          }
LAB_0067a7c8:
          acStack_11c[0] = '\x01';
LAB_0067a7cc:
          uStack_168 = puVar9[1];
          uStack_148 = puVar9[1];
          uStack_150 = *puVar9;
          if (0x20 < iVar5 - 0x3cU) goto joined_r0x0067a824;
          uVar18 = (uint)(0x12000e101 >> ((ulong)(iVar5 - 0x3cU) & 0x3f));
          uVar6 = uVar18;
          if (iVar5 - 0x17U < 0x36) goto LAB_0067a828;
LAB_0067a85c:
          ppuStack_170 = &puStack_118;
          if ((iVar5 == 3) && (*(char *)((long)puStack_118 + 0xf) != '\0')) goto LAB_0067a840;
          uVar12 = FUN_007e21dc();
          if (((uVar12 & 1) == 0) &&
             ((uVar6 = FUN_007e21fc(puStack_118[2]), ((uVar18 | uVar6) & 1) == 0 &&
              (2 < puStack_118[2] - 0x38)))) {
            uVar12 = FUN_0067e348(&ppuStack_170);
          }
          else {
            uVar7 = FUN_005780d4(puStack_118[3],*puStack_118);
            uVar12 = FUN_0067e1ec(&uStack_150,uVar7);
            if ((uVar12 & 1) == 0) goto LAB_0067a924;
            uVar12 = FUN_0067e348(&ppuStack_170);
          }
        }
        if ((uVar12 & 1) == 0) goto LAB_0067a924;
      }
    }
  } while (puStack_108 != puStack_100);
LAB_0067a8d8:
  puVar9 = (undefined8 *)0x0;
  pvVar14 = pvStack_f0;
  puVar17 = puStack_e0;
  goto joined_r0x0067a92c;
joined_r0x0067a8d4:
  if (lVar11 == *(long *)(*(long *)puVar9[2] + 0x1a0)) goto LAB_0067a8d8;
  if (((((*(byte *)(lVar11 + 0x40) & 1) == 0) && ((*(byte *)(lVar11 + 0x41) & 1) == 0)) &&
      ((*(byte *)(lVar11 + 0x42) & 1) == 0)) &&
     (((uint)*(byte *)(lVar11 + 0x20) == (uVar6 & 0xff) && (*(uint *)(lVar11 + 0x18) == uVar18))))
  goto LAB_0067a924;
  lVar11 = lVar11 + 0x48;
  goto joined_r0x0067a8d4;
LAB_0067a924:
  puVar9 = (undefined8 *)0x1;
  pvVar14 = pvStack_f0;
  puVar17 = puStack_e0;
joined_r0x0067a92c:
  while (puVar17 != (void *)0x0) {
    pvVar15 = (void *)*puVar17;
    pvStack_f0 = pvVar14;
    free(puVar17);
    pvVar14 = pvStack_f0;
    puVar17 = pvVar15;
  }
  pvStack_f0 = (void *)0x0;
  if (pvVar14 != (void *)0x0) {
    free(pvVar14);
  }
  if (puStack_108 != (ulong *)0x0) {
    puStack_100 = puStack_108;
    free(puStack_108);
  }
  if (*(long *)(lVar8 + 0x28) != lStack_c0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar9;
}

