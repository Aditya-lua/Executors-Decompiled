// function: FUN_00842ec8
// address: 0x842ec8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_00842ec8(byte *param_1,void *param_2,ulong *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined8 *puVar2;
  long *plVar3;
  byte *pbVar4;
  bool bVar5;
  size_t sVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 *__ptr;
  void *pvVar10;
  void *extraout_x0;
  undefined4 uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  byte *pbVar15;
  ulong uVar16;
  void *local_13d8;
  ulong local_13d0;
  ulong local_13c8;
  undefined8 local_13c0;
  undefined4 local_13b8;
  byte *local_13b0;
  byte *local_13a8;
  undefined8 *local_13a0;
  undefined8 *puStack_1398;
  undefined8 **local_1390;
  undefined8 local_1388;
  undefined8 uStack_1380;
  undefined8 local_1378;
  undefined8 uStack_1370;
  undefined8 local_1368;
  undefined8 uStack_1360;
  undefined8 local_1358;
  undefined8 uStack_1350;
  undefined8 local_1348;
  undefined8 uStack_1340;
  undefined8 local_1338;
  undefined8 uStack_1330;
  undefined8 local_1328;
  undefined8 uStack_1320;
  undefined8 local_1318;
  undefined8 uStack_1310;
  undefined8 local_1308;
  undefined8 uStack_1300;
  undefined8 local_12f8;
  undefined8 uStack_12f0;
  undefined8 local_12e8;
  undefined8 uStack_12e0;
  undefined8 local_12d8;
  undefined8 uStack_12d0;
  undefined8 local_12c8;
  undefined8 uStack_12c0;
  undefined8 local_12b8;
  undefined8 uStack_12b0;
  undefined8 local_12a8;
  undefined8 uStack_12a0;
  undefined8 uStack_1298;
  undefined8 uStack_1290;
  undefined8 *local_1288;
  undefined8 *puStack_1280;
  undefined8 **local_1278;
  undefined8 local_1270;
  undefined8 uStack_1268;
  undefined8 uStack_1260;
  undefined8 uStack_1258;
  undefined8 local_1250;
  undefined8 uStack_1248;
  undefined8 uStack_1240;
  undefined8 uStack_1238;
  undefined8 local_1230;
  undefined8 uStack_1228;
  undefined8 uStack_1220;
  undefined8 uStack_1218;
  undefined8 local_1210;
  undefined8 uStack_1208;
  undefined8 uStack_1200;
  undefined8 uStack_11f8;
  undefined8 local_11f0;
  undefined8 uStack_11e8;
  undefined8 uStack_11e0;
  undefined8 uStack_11d8;
  undefined8 local_11d0;
  undefined8 uStack_11c8;
  undefined8 uStack_11c0;
  undefined8 uStack_11b8;
  undefined8 local_11b0;
  undefined8 uStack_11a8;
  undefined8 uStack_11a0;
  undefined8 uStack_1198;
  undefined8 local_1190;
  undefined8 uStack_1188;
  undefined8 uStack_1180;
  undefined8 uStack_1178;
  undefined8 *local_1170;
  undefined8 *local_1168;
  undefined8 **local_1160;
  undefined8 local_1158;
  undefined8 uStack_1150;
  undefined8 uStack_1148;
  undefined8 uStack_1140;
  undefined8 local_1138;
  undefined8 uStack_1130;
  undefined8 uStack_1128;
  undefined8 uStack_1120;
  undefined8 *local_1118;
  undefined8 *local_1110;
  undefined8 **local_1108;
  undefined8 local_1100;
  undefined8 uStack_10f8;
  undefined8 uStack_10f0;
  undefined8 uStack_10e8;
  undefined8 *local_10e0;
  undefined8 *local_10d8;
  undefined2 *local_10d0;
  undefined8 local_10c8;
  undefined8 uStack_10c0;
  undefined8 uStack_10b8;
  undefined8 uStack_10b0;
  undefined2 local_10a8;
  undefined1 local_10a6;
  undefined8 local_10a0;
  undefined8 local_1098;
  undefined4 local_1090;
  long local_1080;
  undefined8 uStack_1078;
  long *local_80;
  
  if ((param_1 == (byte *)0x0) || ((param_2 != (void *)0x0 && (param_3 == (ulong *)0x0)))) {
    if (param_4 == (undefined4 *)0x0) {
      return (void *)0x0;
    }
    *param_4 = 0xfffffffd;
    return (void *)0x0;
  }
  sVar6 = strlen((char *)param_1);
  local_13a8 = param_1 + sVar6;
  local_1390 = &local_1288;
  local_1278 = &local_1170;
  local_1160 = &local_1118;
  local_1108 = &local_10e0;
  local_10d0 = &local_10a8;
  local_10a8 = 1;
  uStack_12a0 = 0;
  local_12a8 = 0;
  uStack_1290 = 0;
  uStack_1298 = 0;
  uStack_1380 = 0;
  local_1388 = 0;
  uStack_1370 = 0;
  local_1378 = 0;
  uStack_1360 = 0;
  local_1368 = 0;
  uStack_1350 = 0;
  local_1358 = 0;
  uStack_1340 = 0;
  local_1348 = 0;
  uStack_1330 = 0;
  local_1338 = 0;
  uStack_1320 = 0;
  local_1328 = 0;
  uStack_1310 = 0;
  local_1318 = 0;
  uStack_1300 = 0;
  local_1308 = 0;
  uStack_12f0 = 0;
  local_12f8 = 0;
  uStack_12e0 = 0;
  local_12e8 = 0;
  uStack_12d0 = 0;
  local_12d8 = 0;
  uStack_12c0 = 0;
  local_12c8 = 0;
  uStack_12b0 = 0;
  local_12b8 = 0;
  uStack_1268 = 0;
  local_1270 = 0;
  uStack_1258 = 0;
  uStack_1260 = 0;
  uStack_1248 = 0;
  local_1250 = 0;
  uStack_1238 = 0;
  uStack_1240 = 0;
  uStack_1228 = 0;
  local_1230 = 0;
  uStack_1218 = 0;
  uStack_1220 = 0;
  uStack_1208 = 0;
  local_1210 = 0;
  uStack_11f8 = 0;
  uStack_1200 = 0;
  uStack_11e8 = 0;
  local_11f0 = 0;
  uStack_11d8 = 0;
  uStack_11e0 = 0;
  uStack_11c8 = 0;
  local_11d0 = 0;
  uStack_11b8 = 0;
  uStack_11c0 = 0;
  uStack_11a8 = 0;
  local_11b0 = 0;
  uStack_1198 = 0;
  uStack_11a0 = 0;
  uStack_1188 = 0;
  local_1190 = 0;
  uStack_1178 = 0;
  uStack_1180 = 0;
  uStack_1150 = 0;
  local_1158 = 0;
  uStack_1140 = 0;
  uStack_1148 = 0;
  uStack_1130 = 0;
  local_1138 = 0;
  uStack_1120 = 0;
  uStack_1128 = 0;
  uStack_10f8 = 0;
  local_1100 = 0;
  uStack_10e8 = 0;
  uStack_10f0 = 0;
  uStack_10c0 = 0;
  local_10c8 = 0;
  uStack_10b0 = 0;
  uStack_10b8 = 0;
  local_10a6 = 0;
  local_10a0 = 0xffffffffffffffff;
  local_1090 = 0;
  local_1098 = 0;
  uStack_1078 = 0;
  local_1080 = 0;
  local_13a0 = &local_1388;
  puStack_1398 = &local_1388;
  local_1288 = &local_1270;
  puStack_1280 = &local_1270;
  local_1170 = &local_1158;
  local_1168 = &local_1158;
  local_1118 = &local_1100;
  local_1110 = &local_1100;
  local_10e0 = &local_10c8;
  local_10d8 = &local_10c8;
  local_80 = &local_1080;
  if (sVar6 < 2) {
LAB_008430ac:
                    /* try { // try from 008430ac to 00843263 has its CatchHandler @ 0084347c */
    local_13b0 = param_1;
    plVar7 = (long *)FUN_00844114(&local_13b0);
    if (local_13a8 == local_13b0) {
LAB_00843378:
      if (plVar7 != (long *)0x0) goto LAB_0084337c;
    }
LAB_008430c0:
    uVar11 = 0xfffffffe;
    pvVar10 = (void *)0x0;
    uVar16 = local_13d0;
  }
  else {
    if (*(short *)param_1 != 0x5a5f) {
      if (sVar6 == 2) goto LAB_008430ac;
      if (*(short *)param_1 == 0x5f5f && param_1[2] == 0x5a) {
        lVar14 = 3;
        goto LAB_00843190;
      }
      if (sVar6 < 4) goto LAB_008430ac;
      if (*(int *)param_1 == 0x5a5f5f5f) {
        lVar14 = 4;
      }
      else {
        if ((sVar6 == 4) || (*(int *)param_1 != 0x5f5f5f5f || param_1[4] != 0x5a))
        goto LAB_008430ac;
        lVar14 = 5;
      }
      local_13b0 = param_1 + lVar14;
      local_13d8 = (void *)FUN_008435c0(&local_13b0);
      plVar7 = (long *)0x0;
      if (local_13d8 != (void *)0x0) {
        if (((ulong)((long)local_13a8 - (long)local_13b0) < 0xd) ||
           (*(long *)local_13b0 != 0x695f6b636f6c625f ||
            *(long *)(local_13b0 + 5) != 0x656b6f766e695f6b)) goto LAB_008430c0;
        pbVar1 = local_13b0 + 0xd;
        if (pbVar1 != local_13a8) {
          pbVar4 = pbVar1;
          if (*pbVar1 == 0x5f) {
            pbVar4 = local_13b0 + 0xe;
          }
          local_13b0 = pbVar4;
          pbVar4 = local_13b0;
          if (local_13a8 == local_13b0) {
            bVar5 = true;
            pbVar15 = local_13a8;
          }
          else if (*local_13b0 - 0x3a < 0xfffffff6) {
            bVar5 = true;
            pbVar15 = local_13b0;
          }
          else {
            do {
              pbVar15 = local_13b0;
              if (*local_13b0 - 0x3a < 0xfffffff6) goto LAB_00843334;
              local_13b0 = local_13b0 + 1;
            } while (local_13b0 != local_13a8);
            pbVar15 = local_13a8;
LAB_00843334:
            bVar5 = pbVar15 == pbVar4;
          }
          if ((*pbVar1 == 0x5f) && (bVar5)) goto LAB_008430c0;
          pbVar1 = local_13b0;
          if (local_13a8 != pbVar15) {
            if (*pbVar15 != 0x2e) goto LAB_008430c0;
            local_13b0 = local_13a8;
            pbVar1 = local_13b0;
          }
        }
        local_13b0 = pbVar1;
        plVar7 = (long *)FUN_00844060(&local_13b0,"invocation function for block in ",&local_13d8);
      }
      goto LAB_00843378;
    }
    lVar14 = 2;
LAB_00843190:
    local_13b0 = param_1 + lVar14;
    plVar8 = (long *)FUN_008435c0(&local_13b0);
    plVar3 = local_80;
    pbVar1 = local_13b0;
    if (plVar8 == (long *)0x0) goto LAB_008430c0;
    lVar14 = (long)local_13a8 - (long)local_13b0;
    plVar7 = plVar8;
    if (lVar14 != 0) {
      if (*local_13b0 != 0x2e) goto LAB_008430c0;
      lVar12 = local_80[1];
      if (lVar12 - 0xfc0U < 0xfffffffffffff00f || lVar12 == -0x31) {
        plVar7 = malloc(0x1000);
        if (plVar7 == (long *)0x0) {
          uVar9 = FUN_00841250();
                    /* catch() { ... } // from try @ 0084344c with catch @ 00843474 */
                    /* catch() { ... } // from try @ 008430ac with catch @ 0084347c */
          FUN_00843490(&local_13b0);
          lVar14 = FUN_0085cbfc(uVar9);
          puVar2 = (undefined8 *)(lVar14 + 0x330);
          __ptr = *(undefined8 **)(lVar14 + 0x1330);
          while (__ptr != (undefined8 *)0x0) {
            while( true ) {
              puVar13 = (undefined8 *)*__ptr;
              *(undefined8 **)(lVar14 + 0x1330) = puVar13;
              if (__ptr != puVar2) break;
              __ptr = puVar13;
              if (puVar13 == (undefined8 *)0x0) goto LAB_008434d8;
            }
            free(__ptr);
            __ptr = *(undefined8 **)(lVar14 + 0x1330);
          }
LAB_008434d8:
          *puVar2 = 0;
          *(undefined8 *)(lVar14 + 0x338) = 0;
          *(undefined8 **)(lVar14 + 0x1330) = puVar2;
          if (*(void **)(lVar14 + 0x2d0) != (void *)(lVar14 + 0x2e8)) {
            free(*(void **)(lVar14 + 0x2d0));
          }
          if (*(void **)(lVar14 + 0x298) != (void *)(lVar14 + 0x2b0)) {
            free(*(void **)(lVar14 + 0x298));
          }
          if (*(void **)(lVar14 + 0x240) != (void *)(lVar14 + 600)) {
            free(*(void **)(lVar14 + 0x240));
          }
          if (*(void **)(lVar14 + 0x128) != (void *)(lVar14 + 0x140)) {
            free(*(void **)(lVar14 + 0x128));
          }
          pvVar10 = *(void **)(lVar14 + 0x10);
          if (pvVar10 == (void *)(lVar14 + 0x28)) {
            return pvVar10;
          }
          free(pvVar10);
          return extraout_x0;
        }
        lVar12 = 0;
        *plVar7 = (long)plVar3;
        plVar7[1] = 0;
        local_80 = plVar7;
      }
      local_80[1] = lVar12 + 0x30;
      plVar7 = (long *)((long)local_80 + lVar12 + 0x10);
      *plVar7 = (long)&PTR_LAB_008757d0;
      *(long **)((long)local_80 + lVar12 + 0x20) = plVar8;
      *(byte **)((long)local_80 + lVar12 + 0x28) = pbVar1;
      *(undefined1 *)((long)local_80 + lVar12 + 0x18) = 1;
      *(long *)((long)local_80 + lVar12 + 0x30) = lVar14;
      *(ushort *)((long)local_80 + lVar12 + 0x19) =
           *(ushort *)((long)local_80 + lVar12 + 0x19) & 0xf000 | 0x540;
      local_13b0 = local_13a8;
    }
LAB_0084337c:
    if (param_2 == (void *)0x0) {
      local_13c8 = 0;
    }
    else {
      local_13c8 = *param_3;
    }
    local_13d0 = 0;
    local_13b8 = 1;
    local_13c0 = 0xffffffffffffffff;
    local_13d8 = param_2;
    if (local_10e0 != local_10d8) {
                    /* try { // try from 0084344c to 0084346b has its CatchHandler @ 00843474 */
      FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/cxa_demangle.cpp",400,&DAT_0014dbe6);
LAB_0084346c:
                    /* WARNING: Subroutine does not return */
      abort();
    }
                    /* try { // try from 008433bc to 008433eb has its CatchHandler @ 00843478 */
    (**(code **)(*plVar7 + 0x20))(plVar7,&local_13d8);
    if ((*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar7 + 0x28))(plVar7,&local_13d8);
    }
    uVar16 = local_13d0 + 1;
    if (local_13c8 < uVar16) {
      local_13c8 = local_13c8 * 2;
      if (local_13c8 <= local_13d0 + 0x3e1) {
        local_13c8 = local_13d0 + 0x3e1;
      }
      local_13d8 = realloc(local_13d8,local_13c8);
      if (local_13d8 == (void *)0x0) goto LAB_0084346c;
      uVar16 = local_13d0 + 1;
    }
    *(undefined1 *)((long)local_13d8 + local_13d0) = 0;
    if (param_3 != (ulong *)0x0) {
      *param_3 = uVar16;
    }
    uVar11 = 0;
    pvVar10 = local_13d8;
  }
  local_13d0 = uVar16;
  plVar7 = local_80;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar11;
  }
  while (local_80 = plVar7, local_80 != (long *)0x0) {
    while( true ) {
      plVar7 = (long *)*local_80;
      if (local_80 == &local_1080) break;
      plVar7 = local_80;
      local_80 = (long *)*local_80;
      free(plVar7);
      if (local_80 == (long *)0x0) goto LAB_00843100;
    }
  }
LAB_00843100:
  local_1080 = 0;
  uStack_1078 = 0;
  local_80 = &local_1080;
  if (local_10e0 != &local_10c8) {
    free(local_10e0);
  }
  if (local_1118 != &local_1100) {
    free(local_1118);
  }
  if (local_1170 != &local_1158) {
    free(local_1170);
  }
  if (local_1288 != &local_1270) {
    free(local_1288);
  }
  if (local_13a0 != &local_1388) {
    free(local_13a0);
  }
  return pvVar10;
}

