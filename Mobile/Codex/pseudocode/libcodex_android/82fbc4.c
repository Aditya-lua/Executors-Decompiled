// function: FUN_0082fbc4
// address: 0x82fbc4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

ulong * FUN_0082fbc4(long *param_1,long *param_2,uint param_3,undefined8 param_4,uint param_5,
                    uint *param_6,undefined1 *param_7,long param_8,long *param_9,long *param_10,
                    undefined1 *param_11)

{
  char *pcVar1;
  char *pcVar2;
  size_t __n;
  ulong uVar3;
  size_t sVar4;
  size_t sVar5;
  byte bVar6;
  ulong __n_00;
  bool bVar7;
  char cVar8;
  undefined1 uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  long *plVar15;
  long *plVar16;
  int *piVar17;
  int *piVar18;
  long *plVar19;
  undefined8 uVar20;
  uint *puVar21;
  undefined8 *puVar22;
  ulong *extraout_x1;
  byte *pbVar23;
  uint *puVar24;
  uint *puVar25;
  byte *pbVar26;
  byte *pbVar27;
  ulong *puVar28;
  ulong *puVar29;
  ulong *puVar30;
  ulong *puVar31;
  undefined1 *puVar32;
  ulong uVar33;
  byte *pbVar34;
  undefined1 *puVar35;
  uint *puVar36;
  uint *puVar37;
  int *piVar38;
  int *piVar39;
  bool bVar40;
  ulong *puVar41;
  void *pvVar42;
  long lVar43;
  ulong uVar44;
  char *pcVar45;
  uint *puVar46;
  ulong uVar47;
  ulong uVar48;
  char *pcVar49;
  ulong uVar50;
  undefined8 *puVar51;
  ulong *puVar52;
  size_t sVar53;
  long lVar54;
  long lVar55;
  undefined1 auVar56 [16];
  undefined8 **ppuStack_530;
  ulong uStack_528;
  ulong uStack_520;
  undefined8 *puStack_518;
  undefined1 ***pppuStack_510;
  code *pcStack_508;
  ulong uStack_500;
  undefined8 ***pppuStack_4f8;
  size_t sStack_4f0;
  ulong uStack_4e8;
  uint *puStack_4e0;
  ulong uStack_4d8;
  uint *puStack_4d0;
  size_t sStack_4c8;
  ulong uStack_4c0;
  undefined8 uStack_4b8;
  ulong *puStack_4b0;
  undefined8 uStack_4a8;
  ulong uStack_4a0;
  void *pvStack_498;
  undefined1 **ppuStack_490;
  code *pcStack_488;
  ulong *puStack_480;
  ulong uStack_478;
  undefined8 *puStack_470;
  byte *pbStack_468;
  byte *pbStack_460;
  ulong uStack_458;
  long lStack_450;
  ulong *puStack_448;
  uint *puStack_440;
  undefined8 uStack_438;
  byte **local_430;
  long *local_428;
  ulong **ppuStack_420;
  long local_410;
  long local_408;
  byte *local_400;
  code *local_3f8;
  byte local_3ec [100];
  ulong *local_388;
  undefined8 *local_380;
  undefined8 ***local_378;
  undefined1 *local_370;
  undefined8 uStack_368;
  ulong *local_360;
  undefined8 **local_358;
  ulong local_350;
  int *piStack_348;
  int *local_340;
  long lStack_338;
  long *local_330;
  long *plStack_328;
  undefined8 local_320;
  int *piStack_318;
  ulong *local_310;
  int *piStack_308;
  ulong local_2f8;
  void *local_2f0;
  char *local_2e8;
  char *local_2e0;
  uint *local_2d8;
  undefined1 *local_2d0;
  uint local_2c4;
  ulong *local_2c0;
  char *local_2b8;
  long *local_2b0;
  code *local_2a8;
  int *local_2a0;
  long *local_298;
  undefined1 *local_290;
  int local_288;
  int local_284;
  ulong local_280;
  uint *local_278;
  void *local_270;
  ulong local_268;
  ulong local_260;
  char *local_258;
  ulong local_250;
  ulong local_248;
  char *local_240;
  ulong local_238;
  ulong local_230;
  char *local_228;
  ulong local_220;
  ulong local_218;
  void *local_210;
  byte local_204 [4];
  byte local_200 [3];
  byte bStack_1fd;
  undefined4 local_1fc;
  int aiStack_1f8 [100];
  int aiStack_68 [2];
  
  plVar15 = (long *)*param_1;
  local_2d0 = param_7;
  local_2c4 = param_5;
  if (plVar15 == (long *)0x0) {
LAB_0082fc5c:
    bVar7 = true;
    if (param_2 == (long *)0x0) goto LAB_0082fc24;
LAB_0082fc64:
    if (param_2[3] == param_2[4]) {
      iVar12 = (**(code **)(*param_2 + 0x48))(param_2);
      plVar15 = (long *)0x0;
      if (iVar12 != -1) {
        plVar15 = param_2;
      }
      if (bVar7 == (iVar12 == -1)) goto LAB_00830bac;
    }
    else {
      plVar15 = param_2;
      if (bVar7 == false) {
LAB_00830bac:
        *param_6 = *param_6 | 4;
        return (ulong *)0x0;
      }
    }
  }
  else {
    if (plVar15[3] == plVar15[4]) {
      iVar12 = (**(code **)(*plVar15 + 0x48))();
      if (iVar12 == -1) {
        *param_1 = 0;
        goto LAB_0082fc5c;
      }
      bVar7 = *param_1 == 0;
    }
    else {
      bVar7 = false;
    }
    if (param_2 != (long *)0x0) goto LAB_0082fc64;
LAB_0082fc24:
    if (bVar7) goto LAB_00830bac;
    plVar15 = (long *)0x0;
  }
  local_220 = 0;
  local_218 = 0;
  local_210 = (void *)0x0;
  local_238 = 0;
  local_230 = 0;
  local_228 = (char *)0x0;
  local_250 = 0;
  local_248 = 0;
  local_240 = (char *)0x0;
  local_268 = 0;
  local_260 = 0;
  local_258 = (char *)0x0;
  local_280 = 0;
  local_278 = (uint *)0x0;
  local_270 = (void *)0x0;
                    /* try { // try from 0082fca0 to 0082fcd7 has its CatchHandler @ 00830cec */
  piStack_308 = &local_284;
  puVar25 = &local_1fc;
  pbVar23 = local_200;
  pbVar34 = local_204;
  puVar41 = &local_220;
  puVar29 = &local_238;
  puVar31 = &local_250;
  local_310 = &local_268;
  local_2d8 = param_6;
  FUN_008313f4(param_3 & 1,param_4);
  piVar18 = aiStack_1f8;
  local_2e0 = (char *)((ulong)&local_250 | 1);
  uVar48 = 0;
  puVar52 = (ulong *)0x0;
  local_290 = param_11;
  piVar39 = aiStack_1f8;
  local_2b8 = (char *)((ulong)&local_238 | 1);
  local_2b0 = param_9;
  local_2e8 = (char *)((ulong)&local_268 | 1);
  local_2a0 = aiStack_68;
  local_2f0 = (void *)((ulong)&local_280 | 1);
  *param_10 = *param_9;
  local_298 = param_10;
  local_2a8 = FUN_0082fbbc;
LAB_0082fd54:
  plVar16 = (long *)*param_1;
  plVar19 = plVar15;
  if (plVar16 == (long *)0x0) {
LAB_0082fda4:
    bVar7 = true;
    if (plVar15 == (long *)0x0) goto LAB_0082fd70;
LAB_0082fdac:
    if (plVar15[3] == plVar15[4]) {
      iVar12 = (**(code **)(*plVar15 + 0x48))(plVar15);
      plVar19 = (long *)0x0;
      if (iVar12 != -1) {
        plVar19 = plVar15;
      }
      if (bVar7 == (iVar12 == -1)) goto LAB_00830a2c;
    }
    else if (bVar7 == false) goto LAB_00830a2c;
  }
  else {
    if (plVar16[3] == plVar16[4]) {
                    /* try { // try from 0082fd80 to 0082fdcf has its CatchHandler @ 00830d14 */
      iVar12 = (**(code **)(*plVar16 + 0x48))();
      if (iVar12 == -1) {
        *param_1 = 0;
        goto LAB_0082fda4;
      }
      bVar7 = *param_1 == 0;
    }
    else {
      bVar7 = false;
    }
    if (plVar15 != (long *)0x0) goto LAB_0082fdac;
LAB_0082fd70:
    if (bVar7) goto LAB_00830a2c;
  }
  pcVar2 = local_228;
  uVar44 = local_238;
  bVar10 = local_200[uVar48 + 4];
  if (bVar10 < 2) {
    if (bVar10 == 0) {
      if (uVar48 != 3) {
LAB_0083022c:
        do {
          plVar15 = (long *)*param_1;
          if (plVar15 == (long *)0x0) {
LAB_0083027c:
            bVar40 = true;
            bVar7 = true;
            if (plVar19 == (long *)0x0) goto LAB_00830248;
LAB_00830284:
            if (plVar19[3] == plVar19[4]) {
              iVar12 = (**(code **)(*plVar19 + 0x48))(plVar19);
              plVar15 = (long *)0x0;
              if (iVar12 != -1) {
                plVar15 = plVar19;
              }
              plVar19 = plVar15;
              if (bVar40 == (iVar12 == -1)) goto LAB_0082fd48;
            }
            else if (bVar40 == false) goto LAB_0082fd48;
          }
          else {
            if (plVar15[3] == plVar15[4]) {
                    /* try { // try from 00830258 to 008302e3 has its CatchHandler @ 00830d2c */
              iVar12 = (**(code **)(*plVar15 + 0x48))();
              if (iVar12 == -1) {
                *param_1 = 0;
                goto LAB_0083027c;
              }
              bVar7 = *param_1 == 0;
            }
            else {
              bVar7 = false;
            }
            bVar40 = bVar7;
            if (plVar19 != (long *)0x0) goto LAB_00830284;
LAB_00830248:
            if (bVar7) goto LAB_0082fd48;
          }
          plVar15 = (long *)*param_1;
          if ((byte *)plVar15[3] == (byte *)plVar15[4]) {
            uVar44 = (**(code **)(*plVar15 + 0x48))();
            uVar44 = uVar44 & 0xff;
            if ((uint)uVar44 >> 7 != 0) goto LAB_0082fd48;
          }
          else {
            bVar10 = *(byte *)plVar15[3];
            uVar44 = (ulong)bVar10;
            if ((char)bVar10 < '\0') goto LAB_0082fd48;
          }
          if ((*(ulong *)(*(long *)(param_8 + 0x10) + uVar44 * 8) & 1) == 0) goto LAB_0082fd48;
          plVar15 = (long *)*param_1;
          pbVar26 = (byte *)plVar15[3];
          if (pbVar26 == (byte *)plVar15[4]) {
                    /* try { // try from 00830310 to 00830317 has its CatchHandler @ 00830d30 */
            uVar14 = (**(code **)(*plVar15 + 0x50))();
          }
          else {
            plVar15[3] = (long)(pbVar26 + 1);
            uVar14 = (uint)*pbVar26;
          }
                    /* try { // try from 00830224 to 0083022b has its CatchHandler @ 00830d30 */
          FUN_0081c344(&local_280,uVar14);
        } while( true );
      }
      goto LAB_00830a2c;
    }
    if (bVar10 == 1) {
      if (uVar48 != 3) {
        plVar15 = (long *)*param_1;
        if ((byte *)plVar15[3] == (byte *)plVar15[4]) {
                    /* try { // try from 008301c4 to 008301c7 has its CatchHandler @ 00830d14 */
          uVar44 = (**(code **)(*plVar15 + 0x48))();
          uVar44 = uVar44 & 0xff;
          if ((uint)uVar44 >> 7 != 0) goto LAB_00830bf0;
        }
        else {
          bVar10 = *(byte *)plVar15[3];
          uVar44 = (ulong)bVar10;
          if ((char)bVar10 < '\0') goto LAB_00830bf0;
        }
        if ((*(ulong *)(*(long *)(param_8 + 0x10) + uVar44 * 8) & 1) != 0) {
          plVar15 = (long *)*param_1;
          pbVar26 = (byte *)plVar15[3];
          if (pbVar26 == (byte *)plVar15[4]) {
                    /* try { // try from 00830204 to 00830213 has its CatchHandler @ 00830d08 */
            uVar14 = (**(code **)(*plVar15 + 0x50))();
          }
          else {
            plVar15[3] = (long)(pbVar26 + 1);
            uVar14 = (uint)*pbVar26;
          }
          FUN_0081c344(&local_280,uVar14);
          goto LAB_0083022c;
        }
        goto LAB_00830bf0;
      }
      goto LAB_00830a2c;
    }
  }
  else if (bVar10 == 2) {
    pcVar45 = local_2b8;
    uVar33 = local_230;
    if ((uVar48 < 2) || (puVar52 != (ulong *)0x0)) {
      local_2c0 = puVar52;
      bVar7 = (local_238 & 1) == 0;
      if (!bVar7) {
        pcVar45 = local_228;
      }
      if (uVar48 != 0) goto LAB_0083033c;
    }
    else {
      if (((local_2c4 >> 9 & 1) == 0) && (uVar48 != 2 || local_1fc._3_1_ == '\0')) {
        puVar52 = (ulong *)0x0;
        goto LAB_0082fd48;
      }
      local_2c0 = puVar52;
      bVar7 = (local_238 & 1) == 0;
      if (!bVar7) {
        pcVar45 = local_228;
      }
LAB_0083033c:
      local_2c0 = puVar52;
      if (local_200[uVar48 + 3] < 2) {
        uVar47 = (local_238 & 0xff) >> 1;
        if (!bVar7) {
          uVar47 = local_230;
        }
        pcVar49 = pcVar45;
        if (uVar47 != 0) {
          pcVar1 = pcVar45 + uVar47;
          do {
            if (((long)*pcVar49 < 0) ||
               ((*(ulong *)(*(long *)(param_8 + 0x10) + (long)*pcVar49 * 8) & 1) == 0))
            goto LAB_008304e4;
            uVar47 = uVar47 - 1;
            pcVar49 = pcVar49 + 1;
          } while (uVar47 != 0);
          pcVar49 = pcVar1;
        }
LAB_008304e4:
        puVar25 = (uint *)(pcVar49 + -(long)pcVar45);
        puVar24 = (uint *)(local_280 >> 1 & 0x7f);
        if ((local_280 & 1) != 0) {
          puVar24 = local_278;
        }
        if (puVar25 <= puVar24) {
          local_2f8 = local_230;
          pvVar42 = local_2f0;
          if ((local_280 & 1) != 0) {
            pvVar42 = local_270;
          }
          iVar12 = memcmp((undefined1 *)((long)pvVar42 + (long)puVar24) + -(long)puVar25,pcVar45,
                          (size_t)puVar25);
          uVar33 = local_2f8;
          if (iVar12 == 0) {
            pcVar45 = pcVar49;
          }
        }
      }
    }
    puVar52 = local_2c0;
    uVar47 = (uVar44 & 0xff) >> 1;
    pcVar49 = local_2b8;
    if ((uVar44 & 1) != 0) {
      uVar47 = uVar33;
      pcVar49 = pcVar2;
    }
    if (pcVar45 != pcVar49 + uVar47) {
      do {
        plVar16 = (long *)*param_1;
        plVar15 = plVar19;
        if (plVar16 == (long *)0x0) {
LAB_008305e4:
          bVar40 = true;
          bVar7 = true;
          if (plVar19 == (long *)0x0) goto LAB_008305b0;
LAB_008305ec:
          if (plVar19[3] == plVar19[4]) {
            iVar12 = (**(code **)(*plVar19 + 0x48))(plVar19);
            plVar15 = (long *)0x0;
            if (iVar12 != -1) {
              plVar15 = plVar19;
            }
            plVar19 = plVar15;
            if (bVar40 == (iVar12 == -1)) break;
          }
          else if (bVar40 == false) break;
        }
        else {
          if (plVar16[3] == plVar16[4]) {
                    /* try { // try from 008305c0 to 00830647 has its CatchHandler @ 00830d18 */
            iVar12 = (**(code **)(*plVar16 + 0x48))();
            if (iVar12 == -1) {
              *param_1 = 0;
              goto LAB_008305e4;
            }
            bVar7 = *param_1 == 0;
          }
          else {
            bVar7 = false;
          }
          bVar40 = bVar7;
          if (plVar19 != (long *)0x0) goto LAB_008305ec;
LAB_008305b0:
          if (bVar7) break;
        }
        plVar19 = (long *)*param_1;
        if ((char *)plVar19[3] == (char *)plVar19[4]) {
          cVar8 = (**(code **)(*plVar19 + 0x48))();
        }
        else {
          cVar8 = *(char *)plVar19[3];
        }
        plVar19 = plVar15;
        if (cVar8 != *pcVar45) break;
        plVar15 = (long *)*param_1;
        if (plVar15[3] == plVar15[4]) {
                    /* try { // try from 00830670 to 00830673 has its CatchHandler @ 00830d10 */
          (**(code **)(*plVar15 + 0x50))();
        }
        else {
          plVar15[3] = plVar15[3] + 1;
        }
        pcVar45 = pcVar45 + 1;
        uVar44 = local_238 >> 1 & 0x7f;
        pcVar2 = local_2b8;
        if ((local_238 & 1) != 0) {
          uVar44 = local_230;
          pcVar2 = local_228;
        }
      } while (pcVar45 != pcVar2 + uVar44);
    }
    if ((local_2c4 >> 9 & 1) != 0) {
      uVar44 = local_238 >> 1 & 0x7f;
      pcVar2 = local_2b8;
      if ((local_238 & 1) != 0) {
        uVar44 = local_230;
        pcVar2 = local_228;
      }
      if (pcVar45 != pcVar2 + uVar44) goto LAB_00830bf0;
    }
  }
  else {
    if (bVar10 != 3) {
      if (bVar10 == 4) {
        local_2c0 = puVar52;
        puVar52 = (ulong *)0x0;
        piVar38 = piVar39;
        piVar17 = piVar18;
LAB_0082fe20:
        plVar16 = (long *)*param_1;
        iVar12 = (int)puVar52;
        plVar15 = plVar19;
        piVar18 = piVar17;
        if (plVar16 == (long *)0x0) {
LAB_0082fe70:
          bVar40 = true;
          bVar7 = true;
          if (plVar19 != (long *)0x0) goto LAB_0082fe78;
LAB_0082fe3c:
          if (bVar7) goto LAB_00830130;
        }
        else {
          if (plVar16[3] == plVar16[4]) {
                    /* try { // try from 0082fe4c to 0082fe9b has its CatchHandler @ 00830d28 */
            iVar11 = (**(code **)(*plVar16 + 0x48))();
            if (iVar11 == -1) {
              *param_1 = 0;
              goto LAB_0082fe70;
            }
            bVar7 = *param_1 == 0;
          }
          else {
            bVar7 = false;
          }
          bVar40 = bVar7;
          if (plVar19 == (long *)0x0) goto LAB_0082fe3c;
LAB_0082fe78:
          if (plVar19[3] == plVar19[4]) {
            iVar11 = (**(code **)(*plVar19 + 0x48))(plVar19);
            plVar15 = (long *)0x0;
            if (iVar11 != -1) {
              plVar15 = plVar19;
            }
            if (bVar40 == (iVar11 == -1)) goto LAB_00830130;
          }
          else if (bVar40 == false) goto LAB_00830130;
        }
        plVar19 = (long *)*param_1;
        if ((byte *)plVar19[3] == (byte *)plVar19[4]) {
                    /* try { // try from 0082fed8 to 0082fedb has its CatchHandler @ 00830d24 */
          uVar44 = (**(code **)(*plVar19 + 0x48))();
          uVar44 = uVar44 & 0xff;
          if ((uint)uVar44 >> 7 == 0) goto LAB_0082fee8;
LAB_0082fef4:
          uVar33 = local_220 >> 1 & 0x7f;
          if ((local_220 & 1) != 0) {
            uVar33 = local_218;
          }
          if (((uVar33 != 0) && (iVar12 != 0)) && (uVar44 == local_204[0])) {
            if (piVar38 != local_2a0) {
LAB_00830014:
              *piVar38 = iVar12;
              puVar52 = (ulong *)0x0;
              piVar38 = piVar38 + 1;
              goto LAB_00830074;
            }
            piVar38 = (int *)((long)local_2a0 - (long)piVar17);
            uVar33 = 4;
            if (piVar38 != (int *)0x0) {
              uVar33 = (long)piVar38 * 2;
            }
            if ((int *)0x7ffffffffffffffe < piVar38) {
              uVar33 = 0xffffffffffffffff;
            }
            if (local_2a8 == FUN_0082fbbc) {
              piVar17 = malloc(uVar33);
            }
            else {
              piVar17 = realloc(piVar17,uVar33);
            }
            if (piVar17 != (int *)0x0) {
              piVar38 = (int *)((long)piVar17 + (long)piVar38);
              local_2a0 = (int *)((long)piVar17 + (uVar33 & 0xfffffffffffffffc));
              local_2a8 = free;
              goto LAB_00830014;
            }
LAB_00830cd0:
                    /* try { // try from 00830cd0 to 00830cd3 has its CatchHandler @ 00830d20 */
            FUN_0081a480();
LAB_00830cd4:
                    /* try { // try from 00830cd4 to 00830ce3 has its CatchHandler @ 00830d04 */
            FUN_0081a480();
            piVar17 = piVar18;
            goto LAB_00830cdc;
          }
          goto LAB_00830130;
        }
        bVar10 = *(byte *)plVar19[3];
        uVar44 = (ulong)bVar10;
        if ((char)bVar10 < '\0') goto LAB_0082fef4;
LAB_0082fee8:
        if (((uint)*(undefined8 *)(*(long *)(param_8 + 0x10) + uVar44 * 8) >> 6 & 1) == 0)
        goto LAB_0082fef4;
        puVar32 = (undefined1 *)*local_298;
        if (puVar32 == local_290) {
          piVar18 = (int *)(local_290 + -*local_2b0);
          uVar33 = (long)piVar18 * 2;
          if (uVar33 < 2) {
            uVar33 = 1;
          }
          if ((int *)0x7ffffffffffffffe < piVar18) {
            uVar33 = 0xffffffffffffffff;
          }
          if ((code *)local_2b0[1] == FUN_0082fbbc) {
            pvVar42 = malloc(uVar33);
          }
          else {
            pvVar42 = realloc((void *)*local_2b0,uVar33);
          }
          if (pvVar42 != (void *)0x0) {
            puVar32 = (undefined1 *)((long)pvVar42 + (long)piVar18);
            *local_2b0 = (long)pvVar42;
            local_2b0[1] = (long)free;
            *local_298 = (long)puVar32;
            local_290 = (undefined1 *)(*local_2b0 + uVar33);
            goto LAB_00830064;
          }
          goto LAB_00830cd0;
        }
LAB_00830064:
        puVar52 = (ulong *)(ulong)(iVar12 + 1);
        *local_298 = (long)(puVar32 + 1);
        *puVar32 = (char)uVar44;
LAB_00830074:
        plVar16 = (long *)*param_1;
        plVar19 = plVar15;
        if (plVar16[3] == plVar16[4]) {
                    /* try { // try from 0083008c to 0083008f has its CatchHandler @ 00830d28 */
          (**(code **)(*plVar16 + 0x50))();
        }
        else {
          plVar16[3] = plVar16[3] + 1;
        }
        goto LAB_0082fe20;
      }
      goto LAB_0082fd48;
    }
    uVar33 = local_250 & 0xff;
    uVar44 = (ulong)((byte)local_250 >> 1);
    if ((local_250 & 1) != 0) {
      uVar44 = local_248;
    }
    if (uVar44 != 0) {
      plVar15 = (long *)*param_1;
      if ((char *)plVar15[3] == (char *)plVar15[4]) {
                    /* try { // try from 00830398 to 008304b3 has its CatchHandler @ 00830d14 */
        cVar8 = (**(code **)(*plVar15 + 0x48))();
        uVar33 = local_250 & 0xff;
      }
      else {
        cVar8 = *(char *)plVar15[3];
      }
      pcVar2 = local_2e0;
      if (((byte)local_250 & 1) != 0) {
        pcVar2 = local_240;
      }
      if (cVar8 == *pcVar2) {
        plVar15 = (long *)*param_1;
        if (plVar15[3] == plVar15[4]) {
          (**(code **)(*plVar15 + 0x50))();
          uVar33 = local_250 & 0xff;
          bVar10 = (byte)local_250;
        }
        else {
          plVar15[3] = plVar15[3] + 1;
          bVar10 = (byte)local_250;
        }
        uVar44 = uVar33 >> 1;
        if ((bVar10 & 1) != 0) {
          uVar44 = local_248;
        }
        puVar28 = &local_250;
        if (uVar44 < 2) {
          puVar28 = puVar52;
        }
        *local_2d0 = 0;
        puVar52 = puVar28;
        goto LAB_0082fd48;
      }
    }
    uVar47 = local_268 & 0xff;
    uVar44 = (ulong)((byte)local_268 >> 1);
    if ((local_268 & 1) != 0) {
      uVar44 = local_260;
    }
    if (uVar44 != 0) {
      plVar15 = (long *)*param_1;
      if ((char *)plVar15[3] == (char *)plVar15[4]) {
        cVar8 = (**(code **)(*plVar15 + 0x48))();
        uVar47 = local_268 & 0xff;
      }
      else {
        cVar8 = *(char *)plVar15[3];
      }
      pcVar2 = local_2e8;
      if (((byte)local_268 & 1) != 0) {
        pcVar2 = local_258;
      }
      if (cVar8 == *pcVar2) {
        plVar15 = (long *)*param_1;
        if (plVar15[3] == plVar15[4]) {
                    /* try { // try from 008306b8 to 008306bb has its CatchHandler @ 00830d14 */
          (**(code **)(*plVar15 + 0x50))();
          uVar47 = local_268 & 0xff;
          bVar10 = (byte)local_268;
        }
        else {
          plVar15[3] = plVar15[3] + 1;
          bVar10 = (byte)local_268;
        }
        uVar44 = uVar47 >> 1;
        if ((bVar10 & 1) != 0) {
          uVar44 = local_260;
        }
        puVar28 = &local_268;
        if (uVar44 < 2) {
          puVar28 = puVar52;
        }
        *local_2d0 = 1;
        puVar52 = puVar28;
        goto LAB_0082fd48;
      }
      uVar33 = local_250 & 0xff;
    }
    uVar44 = uVar33 >> 1;
    if ((uVar33 & 1) != 0) {
      uVar44 = local_248;
    }
    uVar33 = uVar47 >> 1;
    if ((uVar47 & 1) != 0) {
      uVar33 = local_260;
    }
    if (uVar44 == 0) {
      if (uVar33 == 0) goto LAB_0082fd48;
    }
    else if (uVar33 != 0) goto LAB_00830bf0;
    *local_2d0 = uVar44 != 0;
  }
LAB_0082fd48:
  uVar48 = uVar48 + 1;
  plVar15 = plVar19;
  if (uVar48 == 4) goto LAB_00830a2c;
  goto LAB_0082fd54;
LAB_00830130:
  piVar39 = piVar38;
  if ((piVar17 != piVar38) && (iVar12 != 0)) {
    if (piVar38 == local_2a0) {
      piVar38 = (int *)((long)local_2a0 - (long)piVar17);
      uVar33 = 4;
      if (piVar38 != (int *)0x0) {
        uVar33 = (long)piVar38 * 2;
      }
      if ((int *)0x7ffffffffffffffe < piVar38) {
        uVar33 = 0xffffffffffffffff;
      }
      if (local_2a8 == FUN_0082fbbc) {
        piVar18 = malloc(uVar33);
      }
      else {
        piVar18 = realloc(piVar17,uVar33);
      }
      if (piVar18 == (int *)0x0) {
LAB_00830cdc:
        FUN_0081a480();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00830c78 with catch @ 00830ce4
                        */
        uVar20 = FUN_002446c0();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00830754 with catch @ 00830ce8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00830224 with catch @ 00830d30
                       catch(type#1 @ 00000000) { ... } // from try @ 00830310 with catch @ 00830d30
                        */
        if ((local_280 & 1) != 0) {
          free(local_270);
        }
        if ((local_268 & 1) != 0) {
          free(local_258);
        }
        if ((local_250 & 1) != 0) {
          free(local_240);
        }
        if ((local_238 & 1) != 0) {
          free(local_228);
        }
        if ((local_220 & 1) != 0) {
          free(local_210);
        }
        if (piVar17 != (int *)0x0) {
                    /* try { // try from 00830db4 to 00830dbf has its CatchHandler @ 00830dc8 */
          (*local_2a8)(piVar17);
        }
        FUN_0085cbfc(uVar20);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00830db4 with catch @ 00830dc8
                        */
        FUN_002446c0();
        uStack_368 = 0x830dcc;
        uVar44 = (ulong)pbVar23 & 0xffffffff;
        local_3f8 = FUN_0082fbbc;
                    /* try { // try from 00830e18 to 00830e23 has its CatchHandler @ 0083104c */
        puVar24 = puVar25;
        pbVar26 = pbVar23;
        pbVar27 = pbVar34;
        puVar28 = puVar41;
        puVar30 = puVar29;
        local_400 = local_3ec;
        local_388 = extraout_x1;
        local_370 = (undefined1 *)(aiStack_68 + 2);
        local_360 = puVar52;
        local_350 = uVar48;
        piStack_348 = piVar17;
        local_340 = piVar17;
        lStack_338 = param_8;
        local_330 = plVar15;
        plStack_328 = param_1;
        local_320 = uVar20;
        piStack_318 = piVar38;
        FUN_0081e5e0(&local_410,pbVar34);
        local_380 = &DAT_008848d8;
        if (DAT_008848d8 != -1) {
          local_358 = &local_380;
          local_378 = &local_358;
                    /* try { // try from 00830e50 to 00830e67 has its CatchHandler @ 00831060 */
          puVar24 = (uint *)&LAB_0083c9f4;
          FUN_0081791c(&DAT_008848d8,&local_378);
        }
        lVar43 = local_410;
        if ((long)DAT_008848e0 - 1U <
            (ulong)(*(long *)(local_410 + 0x18) - *(long *)(local_410 + 0x10) >> 3)) {
          plVar15 = *(long **)(*(long *)(local_410 + 0x10) + ((long)DAT_008848e0 - 1U) * 8);
          lVar43 = 0;
          if (plVar15 != (long *)0x0) {
            ppuStack_420 = &local_388;
            local_358 = (undefined8 **)((ulong)local_358 & 0xffffffffffffff00);
                    /* try { // try from 00830e94 to 00830f13 has its CatchHandler @ 0083105c */
            local_428 = &local_408;
            local_430 = &local_400;
            uVar48 = FUN_0082fbc4(&local_388,puVar25,(uint)pbVar23 & 1,&local_410,
                                  *(undefined4 *)(pbVar34 + 8),puVar41,&local_358,plVar15);
            if ((uVar48 & 1) == 0) goto LAB_00830f5c;
            if ((*puVar29 & 1) == 0) {
              *(undefined2 *)puVar29 = 0;
            }
            else {
              *(undefined1 *)puVar29[2] = 0;
              puVar29[1] = 0;
            }
            if ((char)local_358 != '\0') {
              uVar13 = (**(code **)(*plVar15 + 0x38))(plVar15,0x2d);
              FUN_0081c344(puVar29,uVar13);
            }
                    /* try { // try from 00830f1c to 00830f27 has its CatchHandler @ 00831044 */
            bVar10 = (**(code **)(*plVar15 + 0x38))(plVar15,0x30);
            pbVar34 = (byte *)(local_408 + -1);
            pbVar23 = local_400;
            if (local_400 < pbVar34) goto LAB_00830f38;
            goto LAB_00830f54;
          }
        }
                    /* try { // try from 0083103c to 0083103f has its CatchHandler @ 00831060 */
        uVar20 = FUN_0082012c();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00830f54 with catch @ 00831040
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00830e50 with catch @ 00831060
                       catch(type#1 @ 00000000) { ... } // from try @ 0083103c with catch @ 00831060
                        */
        FUN_00837554(&local_410);
        pbVar23 = local_400;
        local_400 = (byte *)0x0;
        if (pbVar23 != (byte *)0x0) {
                    /* try { // try from 0083107c to 0083107f has its CatchHandler @ 00831088 */
          (*local_3f8)();
        }
        FUN_0085cbfc(uVar20);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0083107c with catch @ 00831088
                        */
        auVar56 = FUN_002446c0();
        puVar36 = auVar56._8_8_;
        puVar41 = auVar56._0_8_;
        pcStack_488 = FUN_0083108c;
        puStack_470 = &DAT_008848d8;
        uVar48 = *puVar41;
        sVar5 = puVar41[1];
        bVar10 = (byte)*puVar41;
        uVar47 = (ulong)bVar10;
        bVar7 = (bVar10 & 1) != 0;
        uVar50 = (uVar48 & 0xfffffffffffffffe) - 1;
        __n = (ulong)(bVar10 >> 1);
        if (bVar7) {
          __n = sVar5;
        }
        uVar3 = 0x16;
        if (bVar7) {
          uVar3 = uVar50;
        }
        __n_00 = (long)puVar24 - (long)puVar36;
        if (__n_00 == 0) {
          return puVar41;
        }
        puVar46 = (uint *)puVar41[2];
        sVar53 = uVar48 >> 1 & 0x7f;
        puVar21 = (uint *)((long)puVar41 + 1);
        if ((uVar48 & 1) == 0) {
          sVar4 = sVar53;
          puVar37 = (uint *)((long)puVar41 + 1);
        }
        else {
          sVar4 = sVar5;
          puVar37 = puVar46;
        }
        ppuStack_490 = &local_370;
        puStack_480 = puVar52;
        uStack_478 = uVar33;
        pbStack_468 = local_3ec;
        pbStack_460 = pbVar34;
        uStack_458 = uVar44;
        lStack_450 = lVar43;
        puStack_448 = puVar29;
        puStack_440 = puVar25;
        uStack_438 = uVar20;
        if ((puVar36 < puVar37) || ((uint *)((long)puVar37 + sVar4 + 1) <= puVar36)) {
          if (__n_00 <= uVar3 - __n) {
            if ((uVar48 & 1) != 0) {
              puVar21 = puVar46;
            }
LAB_0083130c:
            puVar32 = (undefined1 *)((long)puVar21 + __n);
            if (__n_00 < 0x20) {
              goto LAB_00831370;
            }
            if ((undefined1 *)((long)puVar21 + (__n - (long)puVar36)) < (undefined1 *)0x20)
            goto LAB_00831370;
            uVar44 = __n_00 & 0xffffffffffffffe0;
            plVar15 = (long *)((long)puVar21 + __n + 0x10);
            puVar25 = puVar36 + 4;
            puVar36 = (uint *)((long)puVar36 + uVar44);
            puVar32 = puVar32 + uVar44;
            uVar48 = uVar44;
            do {
              puVar21 = puVar25 + -2;
              lVar43 = *(long *)(puVar25 + -4);
              lVar55 = *(long *)(puVar25 + 2);
              lVar54 = *(long *)puVar25;
              uVar48 = uVar48 - 0x20;
              puVar25 = puVar25 + 8;
              plVar15[-1] = *(long *)puVar21;
              plVar15[-2] = lVar43;
              plVar15[1] = lVar55;
              *plVar15 = lVar54;
              plVar15 = plVar15 + 4;
            } while (uVar48 != 0);
            if (__n_00 != uVar44) {
LAB_00831370:
              do {
                puVar25 = (uint *)((long)puVar36 + 1);
                puVar35 = puVar32 + 1;
                *puVar32 = (char)*puVar36;
                puVar32 = puVar35;
                puVar36 = puVar25;
              } while (puVar25 != puVar24);
            }
            *puVar32 = 0;
            if ((*puVar41 & 1) == 0) {
              *(char *)puVar41 = (char)((int)(__n + __n_00) << 1);
            }
            else {
              puVar41[1] = __n + __n_00;
            }
            return puVar41;
          }
          uVar44 = __n + __n_00;
          if (uVar44 - uVar3 <= -uVar3 - 9) {
            if (uVar3 < 0x7ffffffffffffff3) {
              if (uVar44 <= uVar3 * 2) {
                uVar44 = uVar3 * 2;
              }
              if (uVar44 < 0x17) {
                uVar48 = 0x17;
              }
              else {
                uVar48 = (uVar44 & 0xfffffffffffffff8) + 8;
                if ((uVar44 | 7) != 0x17) {
                  uVar48 = uVar44 | 7;
                }
                uVar48 = uVar48 + 1;
              }
            }
            else {
              uVar48 = 0xfffffffffffffff7;
            }
            puVar21 = (uint *)FUN_00860984(uVar48);
            if (__n != 0) {
              memmove(puVar21,puVar37,__n);
            }
            if ((bVar10 & 1) != 0) {
              free(puVar37);
            }
            puVar41[1] = __n;
            puVar41[2] = (ulong)puVar21;
            *puVar41 = uVar48 | 1;
            goto LAB_0083130c;
          }
        }
        else {
          if (__n_00 < 0xfffffffffffffff8) {
            puStack_4b0 = (ulong *)puVar21;
            if (__n_00 < 0x17) {
              pvVar42 = (void *)((ulong)&uStack_4a8 | 1);
              uStack_4a8 = (undefined4 *)CONCAT71(uStack_4a8._1_7_,(char)((int)__n_00 << 1));
            }
            else {
              uVar44 = (__n_00 & 0xfffffffffffffff8) + 8;
              if ((__n_00 | 7) != 0x17) {
                uVar44 = __n_00 | 7;
              }
              pvVar42 = (void *)FUN_00860984(uVar44 + 1);
              uStack_4a8 = (undefined4 *)(uVar44 + 1 | 1);
              uStack_4a0 = __n_00;
              pvStack_498 = pvVar42;
            }
            memcpy(pvVar42,puVar36,__n_00);
            *(undefined1 *)((long)pvVar42 + __n_00) = 0;
            bVar10 = (byte)uStack_4a8 & 1;
            if (((ulong)uStack_4a8 & 1) == 0) {
              uVar44 = (ulong)((byte)uStack_4a8 >> 1);
              pvVar42 = (void *)((long)&uStack_4a8 + 1);
            }
            else {
              uVar44 = uStack_4a0;
              pvVar42 = pvStack_498;
            }
            uVar33 = 0x16;
            if ((uVar48 & 1) != 0) {
              uVar33 = uVar50;
            }
            if ((uVar48 & 1) != 0) {
              sVar53 = sVar5;
            }
            if (uVar33 - sVar53 < uVar44) {
              FUN_0081bdf4(puVar41,uVar33,(uVar44 - uVar33) + sVar53,sVar53,sVar53,0);
              bVar10 = (byte)uStack_4a8 & 1;
            }
            else if (uVar44 != 0) {
              puVar29 = puStack_4b0;
              if ((uVar48 & 1) != 0) {
                puVar29 = (ulong *)puVar46;
              }
              memmove((undefined1 *)((long)puVar29 + sVar53),pvVar42,uVar44);
              uVar44 = sVar53 + uVar44;
              if ((*puVar41 & 1) == 0) {
                *(char *)puVar41 = (char)((int)uVar44 << 1);
              }
              else {
                puVar41[1] = uVar44;
              }
              *(undefined1 *)((long)puVar29 + uVar44) = 0;
            }
            if (bVar10 == 0) {
              return puVar41;
            }
            free(pvStack_498);
            return puVar41;
          }
          FUN_001f3b50(&uStack_4a8);
        }
        uVar20 = FUN_001f3b50(puVar41);
        if (((ulong)uStack_4a8 & 1) != 0) {
          free(pvStack_498);
        }
        auVar56 = FUN_0085cbfc(uVar20);
        pcStack_508 = FUN_008313f4;
        lVar43 = *auVar56._8_8_;
        puVar25 = puVar24;
        pbVar23 = pbVar26;
        pppuStack_510 = &ppuStack_490;
        uStack_500 = uVar50;
        sStack_4f0 = sVar5;
        uStack_4e8 = uVar47;
        puStack_4e0 = puVar46;
        uStack_4d8 = uVar48;
        puStack_4d0 = puVar37;
        sStack_4c8 = __n;
        uStack_4c0 = __n_00;
        uStack_4b8 = uVar20;
        if ((auVar56._0_8_ & 1) == 0) {
          puVar51 = &DAT_008846b8;
          puStack_518 = &DAT_008846b8;
          if (DAT_008846b8 == -1) goto LAB_008314b0;
          puVar22 = &DAT_008846b8;
        }
        else {
          puVar51 = &DAT_008846c8;
          puStack_518 = &DAT_008846c8;
          if (DAT_008846c8 == -1) goto LAB_008314b0;
          puVar22 = &DAT_008846c8;
        }
        pppuStack_4f8 = &ppuStack_530;
        ppuStack_530 = &puStack_518;
        puVar25 = (uint *)&LAB_0083c9f4;
        FUN_0081791c(puVar22,&pppuStack_4f8);
LAB_008314b0:
        lVar54 = *(long *)(lVar43 + 0x10);
        if (((long)*(int *)(puVar51 + 1) - 1U < (ulong)(*(long *)(lVar43 + 0x18) - lVar54 >> 3)) &&
           (plVar15 = *(long **)(lVar54 + ((long)*(int *)(puVar51 + 1) - 1U) * 8),
           plVar15 != (long *)0x0)) {
          uVar14 = (**(code **)(*plVar15 + 0x58))(plVar15);
          *puVar24 = uVar14;
          (**(code **)(*plVar15 + 0x40))(&ppuStack_530,plVar15);
          if ((*puStack_4b0 & 1) != 0) {
            free((void *)puStack_4b0[2]);
          }
          puStack_4b0[1] = uStack_528;
          *puStack_4b0 = (ulong)ppuStack_530;
          puStack_4b0[2] = uStack_520;
          (**(code **)(*plVar15 + 0x38))(&ppuStack_530,plVar15);
          if ((*puVar31 & 1) != 0) {
            free((void *)puVar31[2]);
          }
          puVar31[1] = uStack_528;
          *puVar31 = (ulong)ppuStack_530;
          puVar31[2] = uStack_520;
          bVar10 = (**(code **)(*plVar15 + 0x18))(plVar15);
          *pbVar26 = bVar10;
          bVar10 = (**(code **)(*plVar15 + 0x20))(plVar15);
          *pbVar27 = bVar10;
          (**(code **)(*plVar15 + 0x28))(&ppuStack_530,plVar15);
          if ((*puVar28 & 1) != 0) {
            free((void *)puVar28[2]);
          }
          puVar28[1] = uStack_528;
          *puVar28 = (ulong)ppuStack_530;
          puVar28[2] = uStack_520;
          (**(code **)(*plVar15 + 0x30))(&ppuStack_530,plVar15);
          if ((*puVar30 & 1) != 0) {
            free((void *)puVar30[2]);
          }
          puVar30[1] = uStack_528;
          *puVar30 = (ulong)ppuStack_530;
          puVar30[2] = uStack_520;
          puVar41 = (ulong *)(**(code **)(*plVar15 + 0x48))(plVar15);
          *uStack_4a8 = (int)puVar41;
          return puVar41;
        }
        auVar56 = FUN_0082012c();
        puVar24 = auVar56._8_8_;
        puVar41 = auVar56._0_8_;
        bVar6 = (byte)*puVar41;
        uVar44 = (ulong)bVar6;
        bVar10 = bVar6 & 1;
        uVar48 = (ulong)(bVar6 >> 1);
        if ((bVar6 & 1) != 0) {
          uVar48 = puVar41[1];
        }
        if ((long)puVar25 - (long)puVar24 < 5) {
          return puVar41;
        }
        if (uVar48 == 0) {
          return puVar41;
        }
        puVar36 = puVar25 + -1;
        if ((puVar24 != puVar25) && (puVar24 < puVar36)) {
          puVar21 = puVar36;
          puVar25 = puVar24;
          do {
            puVar46 = puVar25 + 1;
            uVar14 = *puVar25;
            *puVar25 = *puVar21;
            puVar37 = puVar21 + -1;
            *puVar21 = uVar14;
            puVar21 = puVar37;
            puVar25 = puVar46;
          } while (puVar46 < puVar37);
          uVar44 = (ulong)(byte)*puVar41;
          bVar10 = (byte)*puVar41 & 1;
        }
        pbVar34 = (byte *)puVar41[2];
        if (bVar10 == 0) {
          pbVar34 = (byte *)((long)puVar41 + 1);
        }
        pbVar26 = pbVar34;
        if (puVar24 < puVar36) {
          uVar48 = uVar44 >> 1;
          if (bVar10 != 0) {
            uVar48 = puVar41[1];
          }
          do {
            bVar10 = *pbVar26;
            if (((bVar10 != 0) && (bVar10 != 0xff)) && (*puVar24 != (uint)bVar10))
            goto LAB_00831708;
            puVar24 = puVar24 + 1;
            if (1 < (long)(pbVar34 + (uVar48 - (long)pbVar26))) {
              pbVar26 = pbVar26 + 1;
            }
          } while (puVar24 < puVar36);
        }
        bVar10 = *pbVar26;
        if (((bVar10 != 0) && (bVar10 != 0xff)) && ((uint)bVar10 <= *puVar36 - 1)) {
LAB_00831708:
          pbVar23[0] = 4;
          pbVar23[1] = 0;
          pbVar23[2] = 0;
          pbVar23[3] = 0;
        }
        return puVar41;
      }
      piVar38 = (int *)((long)piVar18 + (long)piVar38);
      local_2a0 = (int *)((long)piVar18 + (uVar33 & 0xfffffffffffffffc));
      local_2a8 = free;
    }
    piVar39 = piVar38 + 1;
    *piVar38 = iVar12;
  }
  puVar52 = local_2c0;
  if (0 < local_284) {
    plVar19 = (long *)*param_1;
    if (plVar19 != (long *)0x0) {
      if (plVar19[3] != plVar19[4]) {
        bVar7 = false;
        goto LAB_00830778;
      }
                    /* try { // try from 00830754 to 0083081b has its CatchHandler @ 00830ce8 */
      iVar12 = (**(code **)(*plVar19 + 0x48))();
      if (iVar12 != -1) {
        bVar7 = *param_1 == 0;
        goto LAB_00830778;
      }
      *param_1 = 0;
    }
    bVar7 = true;
LAB_00830778:
    if (plVar15 == (long *)0x0) {
      if (bVar7 != false) goto LAB_00830bf0;
      plVar19 = (long *)0x0;
    }
    else if (plVar15[3] == plVar15[4]) {
      iVar12 = (**(code **)(*plVar15 + 0x48))(plVar15);
      plVar19 = (long *)0x0;
      if (iVar12 != -1) {
        plVar19 = plVar15;
      }
      if (bVar7 == (iVar12 == -1)) goto LAB_00830bf0;
    }
    else {
      plVar19 = plVar15;
      if (bVar7 == false) goto LAB_00830bf0;
    }
    plVar15 = (long *)*param_1;
    if ((byte *)plVar15[3] == (byte *)plVar15[4]) {
      bVar10 = (**(code **)(*plVar15 + 0x48))();
    }
    else {
      bVar10 = *(byte *)plVar15[3];
    }
    if (bVar10 == local_200[0]) {
      plVar16 = (long *)*param_1;
      plVar15 = plVar19;
      if (plVar16[3] == plVar16[4]) {
        (**(code **)(*plVar16 + 0x50))();
      }
      else {
        plVar16[3] = plVar16[3] + 1;
      }
joined_r0x00830824:
      plVar19 = plVar15;
      if (0 < local_284) {
        do {
          plVar15 = (long *)*param_1;
          if (plVar15 == (long *)0x0) {
LAB_008308a8:
            bVar40 = true;
            bVar7 = true;
            if (plVar19 == (long *)0x0) goto LAB_00830870;
LAB_008308b0:
            if (plVar19[3] == plVar19[4]) {
              iVar12 = (**(code **)(*plVar19 + 0x48))(plVar19);
              plVar15 = (long *)0x0;
              if (iVar12 != -1) {
                plVar15 = plVar19;
              }
              if (bVar40 == (iVar12 == -1)) goto LAB_00830bf0;
            }
            else {
              plVar15 = plVar19;
              if (bVar40 == false) goto LAB_00830bf0;
            }
          }
          else {
            if (plVar15[3] == plVar15[4]) {
                    /* try { // try from 00830884 to 00830a1b has its CatchHandler @ 00830d1c */
              iVar12 = (**(code **)(*plVar15 + 0x48))();
              if (iVar12 == -1) {
                *param_1 = 0;
                goto LAB_008308a8;
              }
              bVar7 = *param_1 == 0;
            }
            else {
              bVar7 = false;
            }
            bVar40 = bVar7;
            if (plVar19 != (long *)0x0) goto LAB_008308b0;
LAB_00830870:
            if (bVar7) goto LAB_00830bf0;
            plVar15 = (long *)0x0;
          }
          plVar19 = (long *)*param_1;
          if ((byte *)plVar19[3] == (byte *)plVar19[4]) {
            uVar44 = (**(code **)(*plVar19 + 0x48))();
            uVar44 = uVar44 & 0xff;
            if ((uint)uVar44 >> 7 != 0) goto LAB_00830bf0;
          }
          else {
            bVar10 = *(byte *)plVar19[3];
            uVar44 = (ulong)bVar10;
            if ((char)bVar10 < '\0') goto LAB_00830bf0;
          }
          if (((uint)*(undefined8 *)(*(long *)(param_8 + 0x10) + uVar44 * 8) >> 6 & 1) == 0)
          goto LAB_00830bf0;
          puVar32 = (undefined1 *)*local_298;
          if (puVar32 == local_290) {
            uVar44 = (long)local_290 - *local_2b0;
            uVar33 = uVar44 * 2;
            if (uVar33 < 2) {
              uVar33 = 1;
            }
            if (0x7ffffffffffffffe < uVar44) {
              uVar33 = 0xffffffffffffffff;
            }
            if ((code *)local_2b0[1] == FUN_0082fbbc) {
              pvVar42 = malloc(uVar33);
            }
            else {
              pvVar42 = realloc((void *)*local_2b0,uVar33);
            }
            piVar38 = piVar39;
            if (pvVar42 == (void *)0x0) goto LAB_00830cd4;
            puVar32 = (undefined1 *)((long)pvVar42 + uVar44);
            *local_2b0 = (long)pvVar42;
            local_2b0[1] = (long)free;
            *local_298 = (long)puVar32;
            local_290 = (undefined1 *)(*local_2b0 + uVar33);
          }
          plVar19 = (long *)*param_1;
          if ((undefined1 *)plVar19[3] == (undefined1 *)plVar19[4]) {
            uVar9 = (**(code **)(*plVar19 + 0x48))();
            puVar32 = (undefined1 *)*local_298;
          }
          else {
            uVar9 = *(undefined1 *)plVar19[3];
          }
          *local_298 = (long)(puVar32 + 1);
          *puVar32 = uVar9;
          plVar19 = (long *)*param_1;
          local_284 = local_284 + -1;
          if (plVar19[3] != plVar19[4]) goto LAB_00830844;
          (**(code **)(*plVar19 + 0x50))();
          plVar19 = plVar15;
          if (local_284 < 1) break;
        } while( true );
      }
      goto LAB_00830828;
    }
    goto LAB_00830bf0;
  }
LAB_00830828:
  plVar19 = plVar15;
  if (*local_298 == *local_2b0) goto LAB_00830bf0;
  goto LAB_0082fd48;
LAB_00830844:
  plVar19[3] = plVar19[3] + 1;
  goto joined_r0x00830824;
LAB_00830a2c:
  if (puVar52 != (ulong *)0x0) {
    uVar48 = (ulong)(byte)((byte)*puVar52 >> 1);
    if (((byte)*puVar52 & 1) != 0) {
      uVar48 = puVar52[1];
    }
    if (1 < uVar48) {
      uVar48 = 2;
      uVar44 = 1;
      do {
        uVar33 = uVar48;
        plVar15 = (long *)*param_1;
        if (plVar15 == (long *)0x0) {
LAB_00830ae4:
          bVar40 = true;
          bVar7 = true;
          if (plVar19 != (long *)0x0) goto LAB_00830aec;
LAB_00830aac:
          if (bVar7) goto LAB_00830bf0;
          plVar15 = (long *)0x0;
        }
        else {
          if (plVar15[3] == plVar15[4]) {
                    /* try { // try from 00830ac0 to 00830b83 has its CatchHandler @ 00830d0c */
            iVar12 = (**(code **)(*plVar15 + 0x48))();
            if (iVar12 == -1) {
              *param_1 = 0;
              goto LAB_00830ae4;
            }
            bVar7 = *param_1 == 0;
          }
          else {
            bVar7 = false;
          }
          bVar40 = bVar7;
          if (plVar19 == (long *)0x0) goto LAB_00830aac;
LAB_00830aec:
          if (plVar19[3] == plVar19[4]) {
            iVar12 = (**(code **)(*plVar19 + 0x48))(plVar19);
            plVar15 = (long *)0x0;
            if (iVar12 != -1) {
              plVar15 = plVar19;
            }
            if (bVar40 == (iVar12 == -1)) goto LAB_00830bf0;
          }
          else {
            plVar15 = plVar19;
            if (bVar40 == false) goto LAB_00830bf0;
          }
        }
        plVar19 = (long *)*param_1;
        if ((byte *)plVar19[3] == (byte *)plVar19[4]) {
          bVar10 = (**(code **)(*plVar19 + 0x48))();
        }
        else {
          bVar10 = *(byte *)plVar19[3];
        }
        pbVar23 = (byte *)((long)puVar52 + 1);
        if ((*puVar52 & 1) != 0) {
          pbVar23 = (byte *)puVar52[2];
        }
        if (bVar10 != pbVar23[uVar44]) goto LAB_00830bf0;
        plVar19 = (long *)*param_1;
        if (plVar19[3] == plVar19[4]) {
          (**(code **)(*plVar19 + 0x50))();
        }
        else {
          plVar19[3] = plVar19[3] + 1;
        }
        uVar47 = (ulong)(byte)((byte)*puVar52 >> 1);
        if (((byte)*puVar52 & 1) != 0) {
          uVar47 = puVar52[1];
        }
        uVar48 = (ulong)((int)uVar33 + 1);
        plVar19 = plVar15;
        uVar44 = uVar33;
      } while (uVar33 < uVar47);
    }
  }
  if (piVar18 == piVar39) {
    puVar41 = (ulong *)0x1;
  }
  else {
    local_288 = 0;
    FUN_0083161c(&local_220,piVar18,piVar39,&local_288);
    if (local_288 == 0) {
      puVar41 = (ulong *)0x1;
      piVar39 = piVar18;
    }
    else {
LAB_00830bf0:
      puVar41 = (ulong *)0x0;
      *local_2d8 = *local_2d8 | 4;
      piVar39 = piVar18;
    }
  }
  if ((local_280 & 1) != 0) {
    free(local_270);
  }
  if ((local_268 & 1) != 0) {
    free(local_258);
  }
  if ((local_250 & 1) != 0) {
    free(local_240);
  }
  if ((local_238 & 1) != 0) {
    free(local_228);
  }
  if ((local_220 & 1) != 0) {
    free(local_210);
  }
  if (piVar39 != (int *)0x0) {
                    /* try { // try from 00830c78 to 00830c83 has its CatchHandler @ 00830ce4 */
    (*local_2a8)(piVar39);
  }
  return puVar41;
  while (pbVar23 = pbVar23 + 1, pbVar23 != pbVar34) {
LAB_00830f38:
    if (*pbVar23 != bVar10) goto LAB_00830f54;
  }
  pbVar23 = pbVar34;
LAB_00830f54:
                    /* try { // try from 00830f54 to 00830f5b has its CatchHandler @ 00831040 */
  FUN_0083108c(puVar29,pbVar23);
LAB_00830f5c:
  if (local_388 == (ulong *)0x0) {
LAB_00830fac:
    bVar7 = true;
    if (puVar25 == (uint *)0x0) goto LAB_00830fa0;
LAB_00830fb4:
    if (*(long *)(puVar25 + 6) == *(long *)(puVar25 + 8)) {
                    /* try { // try from 00831020 to 00831027 has its CatchHandler @ 0083105c */
      iVar12 = (**(code **)(*(long *)puVar25 + 0x48))(puVar25);
      if (bVar7 != (iVar12 == -1)) goto LAB_00830fd0;
    }
    else if (bVar7 != false) goto LAB_00830fd0;
  }
  else {
    if (local_388[3] == local_388[4]) {
                    /* try { // try from 00830f84 to 00830f87 has its CatchHandler @ 0083105c */
      iVar12 = (**(code **)(*local_388 + 0x48))();
      if (iVar12 == -1) {
        local_388 = (ulong *)0x0;
        goto LAB_00830fac;
      }
      bVar7 = local_388 == (ulong *)0x0;
    }
    else {
      bVar7 = false;
    }
    if (puVar25 != (uint *)0x0) goto LAB_00830fb4;
LAB_00830fa0:
    if (!bVar7) goto LAB_00830fd0;
  }
  *(uint *)puVar41 = (uint)*puVar41 | 2;
LAB_00830fd0:
  puVar41 = local_388;
  FUN_00837554(&local_410);
  pbVar23 = local_400;
  local_400 = (byte *)0x0;
  if (pbVar23 != (byte *)0x0) {
                    /* try { // try from 00830fec to 00830fef has its CatchHandler @ 00831048 */
    (*local_3f8)();
  }
  return puVar41;
}

