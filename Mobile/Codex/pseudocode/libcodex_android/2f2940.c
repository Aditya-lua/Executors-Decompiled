// function: FUN_002f2940
// address: 0x2f2940
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_002f2940(long param_1,long param_2,long param_3,undefined8 *param_4,uint param_5,
                 byte param_6)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  long *plVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 *puVar14;
  long *plVar15;
  ulong *puVar16;
  uint uVar17;
  long lVar18;
  undefined8 *local_170;
  undefined8 *local_168;
  undefined8 *local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  void *local_138;
  void *pvStack_130;
  undefined8 uStack_128;
  void *local_120;
  void *pvStack_118;
  undefined8 local_110;
  undefined5 uStack_108;
  undefined3 uStack_103;
  undefined5 uStack_100;
  long local_f8;
  long lStack_f0;
  undefined1 local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  void *pvStack_c0;
  void *local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  void *pvStack_a0;
  undefined8 local_98;
  undefined5 uStack_90;
  undefined3 uStack_8b;
  undefined5 uStack_88;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  lVar18 = *(long *)(param_1 + 0x28);
  local_170 = (undefined8 *)0x0;
  local_168 = (undefined8 *)0x0;
  local_160 = (undefined8 *)0x0;
  local_e0 = local_e0 & 0xffffffff00000000;
  uStack_d0 = 0;
  uStack_d8 = 0;
  pvStack_c0 = (void *)0x0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  local_a8 = (void *)0x0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_8b = 0;
  uStack_88 = 0;
  if (lVar18 == 0) {
    bVar3 = 0;
  }
  else {
    local_e8 = 0;
    local_158 = 0;
    uStack_148 = 0;
    uStack_150 = 0;
    local_138 = (void *)0x0;
    uStack_140 = 0;
    uStack_128 = 0;
    pvStack_130 = (void *)0x0;
    pvStack_118 = (void *)0x0;
    local_120 = (void *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_103 = 0;
    uStack_100 = 0;
                    /* try { // try from 002f29d4 to 002f29e3 has its CatchHandler @ 002f2f6c */
    local_f8 = param_3;
    lStack_f0 = param_3;
    local_168 = (undefined8 *)FUN_002e6a6c(&local_170,&local_158);
    if (local_120 != (void *)0x0) {
      pvStack_118 = local_120;
      free(local_120);
    }
    if (local_138 != (void *)0x0) {
      pvStack_130 = local_138;
      free(local_138);
    }
    *(undefined4 *)(local_168 + -0xc) = 0;
    lVar10 = local_168[-8];
    local_168[-9] = param_3;
    lVar11 = local_168[-7] - lVar10 >> 3;
    local_168[-0xb] = param_2;
    local_168[-10] = param_2;
    uVar12 = (ulong)*(uint *)(param_1 + 0x1c);
    bVar6 = uVar12 < (ulong)(lVar11 * -0x5555555555555555);
    lVar11 = uVar12 + lVar11 * 0x5555555555555555;
    if (bVar6 || lVar11 == 0) {
      if (bVar6) {
        local_168[-7] = lVar10 + uVar12 * 0x18;
      }
    }
    else {
                    /* try { // try from 002f2a5c to 002f2aaf has its CatchHandler @ 002f2f68 */
      FUN_002e79ec(local_168 + -8,lVar11,&local_f8);
    }
    lVar11 = local_168[-5];
    uVar12 = (ulong)*(uint *)(param_1 + 0x20);
    uVar13 = local_168[-4] - lVar11 >> 4;
    if (uVar12 < uVar13 || uVar12 - uVar13 == 0) {
      if (uVar12 < uVar13) {
        local_168[-4] = lVar11 + uVar12 * 0x10;
      }
    }
    else {
      FUN_002e7b78(local_168 + -5,uVar12 - uVar13);
    }
    lVar11 = 0;
    bVar3 = 0;
    uVar17 = 0;
    local_168[-2] = lVar18;
    *(uint *)(local_168 + -1) = param_5;
    *(byte *)((long)local_168 + -4) = param_6 & 1;
    do {
      puVar4 = local_168;
      uVar17 = uVar17 + 1;
      if (((uVar17 & 0xfff) == 0) && ((int)(param_3 - param_2) <= (int)(uVar17 >> 0xc))) {
        if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* try { // try from 002f2f4c to 002f2f4f has its CatchHandler @ 002f2f8c */
          FUN_002e67b0();
LAB_002f2f50:
          if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* try { // try from 002f2f64 to 002f2f67 has its CatchHandler @ 002f2f70 */
            uVar9 = FUN_002e6980();
                    /* catch() { ... } // from try @ 002f2a5c with catch @ 002f2f68 */
                    /* catch() { ... } // from try @ 002f2f4c with catch @ 002f2f8c */
            FUN_002e675c(&local_e0);
            FUN_002e69cc(&local_170);
            if (*(long *)(lVar2 + 0x28) == local_78) {
              FUN_0085cbfc(uVar9);
            }
          }
        }
        goto LAB_002f2fbc;
      }
      plVar15 = local_168 + -2;
      plVar7 = (long *)*plVar15;
      puVar16 = local_168 + -0xc;
      if (plVar7 != (long *)0x0) {
                    /* try { // try from 002f2b3c to 002f2b43 has its CatchHandler @ 002f2f88 */
        (**(code **)(*plVar7 + 0x10))(plVar7,local_168 + -0xc);
      }
      puVar5 = local_168;
      iVar1 = (int)*puVar16;
      if (iVar1 < -0x3e1) {
        if (1 < iVar1 + 0x3e3U) {
          if (iVar1 != -1000) goto LAB_002f2f50;
          if ((((param_5 >> 5 & 1) != 0) && (puVar4[-10] == param_2)) ||
             (((param_5 >> 0xc & 1) != 0 && (puVar4[-10] != param_3)))) goto LAB_002f2b9c;
          lVar18 = puVar4[-0xb];
          lVar10 = puVar4[-10];
          if (!(bool)(bVar3 & lVar10 - lVar18 <= lVar11)) {
            uStack_d8 = puVar4[-0xb];
            local_e0 = *puVar16;
            local_c8 = puVar4[-9];
            uStack_d0 = puVar4[-10];
            if (&local_e0 != puVar16) {
                    /* try { // try from 002f2cc8 to 002f2ceb has its CatchHandler @ 002f2f88 */
              FUN_002f4034(&pvStack_c0,puVar4[-8],puVar4[-7],
                           ((long)(puVar4[-7] - puVar4[-8]) >> 3) * -0x5555555555555555);
              FUN_002f423c(&local_a8,puVar4[-5],puVar4[-4],(long)(puVar4[-4] - puVar4[-5]) >> 4);
            }
            uStack_88 = (undefined5)((ulong)*(undefined8 *)((long)puVar4 + -0xb) >> 0x18);
            uStack_90 = (undefined5)*plVar15;
            uStack_8b = (undefined3)((ulong)*plVar15 >> 0x28);
            lVar11 = lVar10 - lVar18;
          }
          puVar4 = local_168;
          puVar5 = local_170;
          if (lVar11 == param_3 - param_2) {
            for (; puVar5 != puVar4; puVar4 = puVar4 + -0xc) {
              pvVar8 = (void *)puVar4[-5];
              if (pvVar8 != (void *)0x0) {
                puVar4[-4] = pvVar8;
                free(pvVar8);
              }
              pvVar8 = (void *)puVar4[-8];
              if (pvVar8 != (void *)0x0) {
                puVar4[-7] = pvVar8;
                free(pvVar8);
              }
            }
            bVar3 = 1;
            local_168 = puVar5;
            lVar11 = param_3 - param_2;
          }
          else {
            pvVar8 = (void *)local_168[-5];
            if (pvVar8 != (void *)0x0) {
              local_168[-4] = pvVar8;
              free(pvVar8);
            }
            pvVar8 = (void *)puVar4[-8];
            if (pvVar8 != (void *)0x0) {
              puVar4[-7] = pvVar8;
              free(pvVar8);
            }
            local_168 = puVar4 + -0xc;
            bVar3 = 1;
          }
        }
      }
      else if (iVar1 == -0x3e1) {
LAB_002f2b9c:
        pvVar8 = (void *)local_168[-5];
        if (pvVar8 != (void *)0x0) {
          local_168[-4] = pvVar8;
          free(pvVar8);
        }
        pvVar8 = (void *)puVar5[-8];
        if (pvVar8 != (void *)0x0) {
          puVar5[-7] = pvVar8;
          free(pvVar8);
        }
        local_168 = puVar5 + -0xc;
      }
      else if (iVar1 == -0x3e0) {
                    /* try { // try from 002f2bdc to 002f2be7 has its CatchHandler @ 002f2f74 */
        FUN_002e67fc(&local_158,puVar4 + -0xc);
                    /* try { // try from 002f2bf4 to 002f2c17 has its CatchHandler @ 002f2f78 */
        (**(code **)(*(long *)*plVar15 + 0x18))((long *)*plVar15,1,puVar16);
        (**(code **)(*(long *)CONCAT35(uStack_103,uStack_108) + 0x18))
                  ((long *)CONCAT35(uStack_103,uStack_108),0,&local_158);
        if (local_168 < local_160) {
          local_168[6] = 0;
          local_168[7] = 0;
          local_168[4] = 0;
          local_168[5] = 0;
          local_168[1] = uStack_150;
          *local_168 = CONCAT44(uStack_154,local_158);
          local_168[3] = uStack_140;
          local_168[2] = uStack_148;
          local_168[8] = 0;
          local_168[9] = 0;
          local_168[5] = pvStack_130;
          local_168[4] = local_138;
          local_138 = (void *)0x0;
          pvStack_130 = (void *)0x0;
          local_168[6] = uStack_128;
          local_168[8] = pvStack_118;
          local_168[7] = local_120;
          uStack_128 = 0;
          local_120 = (void *)0x0;
          local_168[9] = local_110;
          pvStack_118 = (void *)0x0;
          local_110 = 0;
          *(ulong *)((long)local_168 + 0x55) = CONCAT53(uStack_100,uStack_103);
          local_168[10] = CONCAT35(uStack_103,uStack_108);
          local_168 = local_168 + 0xc;
        }
        else {
                    /* try { // try from 002f2d70 to 002f2d7b has its CatchHandler @ 002f2f78 */
          local_168 = (undefined8 *)FUN_002e6a6c(&local_170,&local_158);
          if (local_120 != (void *)0x0) {
            pvStack_118 = local_120;
            free(local_120);
          }
        }
        if (local_138 != (void *)0x0) {
          pvStack_130 = local_138;
          free(local_138);
        }
      }
      else if (iVar1 != -0x3df) goto LAB_002f2f50;
    } while (local_170 != local_168);
    if (bVar3 != 0) {
      plVar7 = (long *)*param_4;
      *plVar7 = param_2;
      plVar7[1] = param_2 + lVar11;
      *(undefined1 *)(plVar7 + 2) = 1;
      if ((long)local_b8 - (long)pvStack_c0 != 0) {
        puVar14 = (undefined1 *)((long)pvStack_c0 + 0x10);
        uVar12 = 1;
        do {
          plVar15 = plVar7 + uVar12 * 3;
          lVar18 = *(long *)(puVar14 + -0x10);
          plVar15[1] = *(long *)(puVar14 + -8);
          *plVar15 = lVar18;
          *(undefined1 *)(plVar15 + 2) = *puVar14;
          bVar6 = uVar12 < (ulong)(((long)local_b8 - (long)pvStack_c0 >> 3) * -0x5555555555555555);
          puVar14 = puVar14 + 0x18;
          uVar12 = (ulong)((int)uVar12 + 1);
        } while (bVar6);
      }
    }
    if (local_a8 != (void *)0x0) {
      pvStack_a0 = local_a8;
      free(local_a8);
    }
  }
  if (pvStack_c0 != (void *)0x0) {
    local_b8 = pvStack_c0;
    free(pvStack_c0);
  }
  puVar5 = local_170;
  puVar4 = local_168;
  if (local_170 != (undefined8 *)0x0) {
    for (; puVar5 != puVar4; puVar4 = puVar4 + -0xc) {
      pvVar8 = (void *)puVar4[-5];
      if (pvVar8 != (void *)0x0) {
        puVar4[-4] = pvVar8;
        free(pvVar8);
      }
      pvVar8 = (void *)puVar4[-8];
      if (pvVar8 != (void *)0x0) {
        puVar4[-7] = pvVar8;
        free(pvVar8);
      }
    }
    local_168 = puVar5;
    free(local_170);
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return bVar3;
  }
LAB_002f2fbc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

