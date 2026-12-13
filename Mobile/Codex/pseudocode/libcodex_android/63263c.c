// function: FUN_0063263c
// address: 0x63263c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0063263c(undefined8 *param_1,long *param_2,long param_3,ulong param_4,int *param_5,
                 uint param_6,ulong param_7)

{
  void *pvVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *puVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  int iVar14;
  uint uVar17;
  int iVar15;
  uint uVar16;
  uint *puVar18;
  ulong *puVar19;
  ulong *puVar20;
  undefined8 uVar21;
  uint *extraout_x1;
  undefined4 *puVar22;
  uint *extraout_x1_00;
  uint *extraout_x1_01;
  uint *extraout_x1_02;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  uint *puVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte bVar31;
  ulong uVar32;
  int *piVar33;
  uint *puVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  uint *puVar38;
  long *plVar39;
  bool bVar40;
  byte *pbVar41;
  long *plVar42;
  ulong uVar43;
  void *pvVar44;
  ulong uVar45;
  uint *puVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  ulong uStack_348;
  ulong uStack_340;
  ulong uStack_338;
  ulong uStack_330;
  uint local_310;
  uint local_2fc;
  ulong local_2e0;
  undefined8 local_2d8;
  void *local_2d0;
  ulong local_2c8;
  ulong local_2c0;
  void *local_2b8;
  ulong local_2a8;
  undefined8 local_2a0;
  void *local_298;
  ulong local_290;
  undefined8 uStack_288;
  void *local_280;
  ulong local_278;
  undefined8 uStack_270;
  void *local_268;
  ulong local_260;
  ulong uStack_258;
  void *local_250;
  ulong local_240;
  void *pvStack_238;
  void *local_230;
  ulong local_220;
  ulong uStack_218;
  void *local_210;
  ulong local_200;
  void *pvStack_1f8;
  void *local_1f0;
  byte local_1e0 [16];
  void *local_1d0;
  byte local_1c8 [16];
  void *local_1b8;
  byte local_1b0 [16];
  void *local_1a0;
  byte local_198 [16];
  void *local_188;
  byte local_180;
  undefined1 auStack_17f [7];
  ulong local_178;
  undefined1 *local_170;
  byte local_164 [4];
  ulong local_160;
  ulong uStack_158;
  void *pvStack_150;
  void *local_148;
  long local_140;
  long *plStack_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined1 local_124;
  undefined1 local_123;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  ulong local_108;
  ulong uStack_100;
  void *pvStack_f8;
  undefined2 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined2 local_9c;
  undefined4 local_98;
  undefined2 local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  
  lVar9 = tpidr_el0;
  uVar43 = param_4 & 0xffffffff;
  local_78 = *(long *)(lVar9 + 0x28);
  uVar45 = param_4 & 0xff;
  uVar16 = (uint)param_4;
  local_164[0] = (byte)param_4;
  if (uVar45 < (ulong)((param_2[1] - *param_2 >> 3) * 0x34f72c234f72c235)) {
    if ((((ulong)param_6 < (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) &&
        (uVar17 = *(uint *)(param_1[0x15] + (ulong)param_6 * 4), uVar17 != 0xffffffff)) &&
       (param_1[0x12] != 0)) {
      puVar46 = (uint *)(param_1[0x12] + (ulong)uVar17 * 0x18);
      if (puVar46[2] != 6) {
        bVar11 = false;
        goto LAB_0063270c;
      }
      bVar11 = false;
      if (param_5[0x32] == -1) goto LAB_0063270c;
    }
    else {
      puVar46 = (uint *)0x0;
      bVar11 = true;
LAB_0063270c:
      param_5[0x32] = param_6;
      *(char *)(param_5 + 0x33) = (char)uVar43;
    }
    uVar32 = param_1[0x68];
    if (uVar32 != 0) {
      uVar36 = uVar32 - 1;
      if ((uVar32 & uVar36) == 0) {
        uVar26 = (uint)uVar32 - 1 & uVar45;
        plVar39 = *(long **)(param_1[0x67] + uVar26 * 8);
      }
      else {
        uVar26 = param_4 & 0xff;
        if (uVar32 <= uVar45) {
          uVar17 = (uint)uVar32 & 0xff;
          uVar24 = 0;
          if ((uVar32 & 0xff) != 0) {
            uVar24 = (uVar16 & 0xff) / uVar17;
          }
          uVar26 = (ulong)((uVar16 & 0xff) - uVar24 * uVar17);
        }
        plVar39 = *(long **)(param_1[0x67] + uVar26 * 8);
      }
      if ((plVar39 != (long *)0x0) && (plVar39 = (long *)*plVar39, plVar39 != (long *)0x0)) {
        if ((uVar32 & uVar36) == 0) {
          do {
            if (plVar39[1] == uVar45) {
              if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_006327f4;
            }
            else if ((plVar39[1] & uVar36) != uVar26) break;
            plVar39 = (long *)*plVar39;
          } while (plVar39 != (long *)0x0);
        }
        else {
          do {
            uVar36 = plVar39[1];
            if (uVar36 == uVar45) {
              if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_006327f4;
            }
            else {
              if (uVar32 <= uVar36) {
                uVar35 = 0;
                if (uVar32 != 0) {
                  uVar35 = uVar36 / uVar32;
                }
                uVar36 = uVar36 - uVar35 * uVar32;
              }
              if (uVar36 != uVar26) break;
            }
            plVar39 = (long *)*plVar39;
          } while (plVar39 != (long *)0x0);
        }
      }
    }
    goto LAB_00632a84;
  }
  goto LAB_00634634;
LAB_006327f4:
  if (*(uint *)((long)plVar39 + 0x14) < param_6) {
    FUN_005f888c(param_1 + 0x67);
    uVar32 = param_1[99];
    if (uVar32 != 0) {
      uVar36 = uVar32 - 1;
      if ((uVar32 & uVar36) == 0) {
        uVar26 = (uint)uVar32 - 1 & uVar45;
      }
      else {
        uVar26 = param_4 & 0xff;
        if (uVar32 <= uVar45) {
          uVar17 = (uint)uVar32 & 0xff;
          uVar24 = 0;
          if ((uVar32 & 0xff) != 0) {
            uVar24 = (uVar16 & 0xff) / uVar17;
          }
          uVar26 = (ulong)((uVar16 & 0xff) - uVar24 * uVar17);
        }
      }
      plVar39 = *(long **)(param_1[0x62] + uVar26 * 8);
      if ((plVar39 != (long *)0x0) && (plVar39 = (long *)*plVar39, plVar39 != (long *)0x0)) {
        if ((uVar32 & uVar36) == 0) {
          do {
            if (plVar39[1] == uVar45) {
              if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_006328d4;
            }
            else if ((plVar39[1] & uVar36) != uVar26) break;
            plVar39 = (long *)*plVar39;
          } while (plVar39 != (long *)0x0);
        }
        else {
          do {
            uVar36 = plVar39[1];
            if (uVar36 == uVar45) {
              if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_006328d4;
            }
            else {
              if (uVar32 <= uVar36) {
                uVar35 = 0;
                if (uVar32 != 0) {
                  uVar35 = uVar36 / uVar32;
                }
                uVar36 = uVar36 - uVar35 * uVar32;
              }
              if (uVar36 != uVar26) break;
            }
            plVar39 = (long *)*plVar39;
          } while (plVar39 != (long *)0x0);
        }
      }
    }
    goto LAB_006328dc;
  }
  goto LAB_00632a84;
LAB_006328d4:
  FUN_00657a20(param_1 + 0x62);
LAB_006328dc:
  uVar32 = param_1[0x5e];
  if (uVar32 != 0) {
    uVar36 = uVar32 - 1;
    if ((uVar32 & uVar36) == 0) {
      uVar26 = (uint)uVar32 - 1 & uVar45;
    }
    else {
      uVar26 = param_4 & 0xff;
      if (uVar32 <= uVar45) {
        uVar17 = (uint)uVar32 & 0xff;
        uVar24 = 0;
        if ((uVar32 & 0xff) != 0) {
          uVar24 = (uVar16 & 0xff) / uVar17;
        }
        uVar26 = (ulong)((uVar16 & 0xff) - uVar24 * uVar17);
      }
    }
    plVar39 = *(long **)(param_1[0x5d] + uVar26 * 8);
    if ((plVar39 != (long *)0x0) && (plVar39 = (long *)*plVar39, plVar39 != (long *)0x0)) {
      if ((uVar32 & uVar36) == 0) {
        do {
          if (plVar39[1] == uVar45) {
            if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_006329a8;
          }
          else if ((plVar39[1] & uVar36) != uVar26) break;
          plVar39 = (long *)*plVar39;
        } while (plVar39 != (long *)0x0);
      }
      else {
        do {
          uVar36 = plVar39[1];
          if (uVar36 == uVar45) {
            if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_006329a8;
          }
          else {
            if (uVar32 <= uVar36) {
              uVar35 = 0;
              if (uVar32 != 0) {
                uVar35 = uVar36 / uVar32;
              }
              uVar36 = uVar36 - uVar35 * uVar32;
            }
            if (uVar36 != uVar26) break;
          }
          plVar39 = (long *)*plVar39;
        } while (plVar39 != (long *)0x0);
      }
    }
  }
  goto LAB_006329b0;
LAB_006329a8:
  FUN_00657a20(param_1 + 0x5d);
LAB_006329b0:
  uVar32 = param_1[0x4f];
  if (uVar32 != 0) {
    uVar36 = uVar32 - 1;
    if ((uVar32 & uVar36) == 0) {
      uVar26 = (uint)uVar32 - 1 & uVar45;
    }
    else {
      uVar26 = param_4 & 0xff;
      if (uVar32 <= uVar45) {
        uVar17 = (uint)uVar32 & 0xff;
        uVar24 = 0;
        if ((uVar32 & 0xff) != 0) {
          uVar24 = (uVar16 & 0xff) / uVar17;
        }
        uVar26 = (ulong)((uVar16 & 0xff) - uVar24 * uVar17);
      }
    }
    plVar39 = *(long **)(param_1[0x4e] + uVar26 * 8);
    if ((plVar39 != (long *)0x0) && (plVar39 = (long *)*plVar39, plVar39 != (long *)0x0)) {
      if ((uVar32 & uVar36) == 0) {
        do {
          if (plVar39[1] == uVar45) {
            if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_00632a7c;
          }
          else if ((plVar39[1] & uVar36) != uVar26) break;
          plVar39 = (long *)*plVar39;
        } while (plVar39 != (long *)0x0);
      }
      else {
        do {
          uVar36 = plVar39[1];
          if (uVar36 == uVar45) {
            if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_00632a7c;
          }
          else {
            if (uVar32 <= uVar36) {
              uVar35 = 0;
              if (uVar32 != 0) {
                uVar35 = uVar36 / uVar32;
              }
              uVar36 = uVar36 - uVar35 * uVar32;
            }
            if (uVar36 != uVar26) break;
          }
          plVar39 = (long *)*plVar39;
        } while (plVar39 != (long *)0x0);
      }
    }
  }
  goto LAB_00632a84;
LAB_00632b64:
  uVar36 = param_1[99];
  if (uVar36 != 0) {
    uVar26 = uVar36 - 1;
    if ((uVar36 & uVar26) == 0) {
      uVar35 = (uint)uVar36 - 1 & uVar45;
    }
    else {
      uVar35 = param_4 & 0xff;
      if (uVar36 <= uVar45) {
        uVar24 = (uint)uVar36 & 0xff;
        uVar25 = 0;
        if ((uVar36 & 0xff) != 0) {
          uVar25 = (uVar16 & 0xff) / uVar24;
        }
        uVar35 = (ulong)((uVar16 & 0xff) - uVar25 * uVar24);
      }
    }
    plVar39 = *(long **)(param_1[0x62] + uVar35 * 8);
    if ((plVar39 != (long *)0x0) && (plVar39 = (long *)*plVar39, plVar39 != (long *)0x0)) {
      if ((uVar36 & uVar26) == 0) {
        do {
          if (plVar39[1] == uVar45) {
            if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_00632db4;
          }
          else if ((plVar39[1] & uVar26) != uVar35) break;
          plVar39 = (long *)*plVar39;
        } while (plVar39 != (long *)0x0);
      }
      else {
        do {
          uVar26 = plVar39[1];
          if (uVar26 == uVar45) {
            if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_00632db4;
          }
          else {
            if (uVar36 <= uVar26) {
              uVar8 = 0;
              if (uVar36 != 0) {
                uVar8 = uVar26 / uVar36;
              }
              uVar26 = uVar26 - uVar8 * uVar36;
            }
            if (uVar26 != uVar35) break;
          }
          plVar39 = (long *)*plVar39;
        } while (plVar39 != (long *)0x0);
      }
    }
  }
  if ((uVar43 & uVar32) == 0) {
    uVar36 = uVar17 - 1 & uVar45;
  }
  else {
    uVar36 = param_4 & 0xff;
    if (uVar43 <= uVar45) {
      uVar24 = 0;
      if ((uVar43 & 0xff) != 0) {
        uVar24 = (uVar16 & 0xff) / (uVar17 & 0xff);
      }
      uVar36 = (ulong)((uVar16 & 0xff) - uVar24 * (uVar17 & 0xff));
    }
  }
  plVar39 = *(long **)(lVar37 + uVar36 * 8);
  if ((plVar39 != (long *)0x0) && (plVar39 = (long *)*plVar39, plVar39 != (long *)0x0)) {
    if ((uVar43 & uVar32) == 0) {
      do {
        if (plVar39[1] == uVar45) {
          if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_00632ce0;
        }
        else if ((plVar39[1] & uVar32) != uVar36) break;
        plVar39 = (long *)*plVar39;
      } while (plVar39 != (long *)0x0);
    }
    else {
      do {
        uVar32 = plVar39[1];
        if (uVar32 == uVar45) {
          if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_00632ce0;
        }
        else {
          if (uVar43 <= uVar32) {
            uVar26 = 0;
            if (uVar43 != 0) {
              uVar26 = uVar32 / uVar43;
            }
            uVar32 = uVar32 - uVar26 * uVar43;
          }
          if (uVar32 != uVar36) break;
        }
        plVar39 = (long *)*plVar39;
      } while (plVar39 != (long *)0x0);
    }
  }
LAB_00632ce8:
  uVar43 = param_1[0x4f];
  if (uVar43 != 0) {
    uVar32 = uVar43 - 1;
    if ((uVar43 & uVar32) == 0) {
      param_4 = (uint)uVar43 - 1 & uVar45;
    }
    else {
      param_4 = param_4 & 0xff;
      if (uVar43 <= uVar45) {
        uVar17 = (uint)uVar43 & 0xff;
        uVar24 = 0;
        if ((uVar43 & 0xff) != 0) {
          uVar24 = (uVar16 & 0xff) / uVar17;
        }
        param_4 = (ulong)((uVar16 & 0xff) - uVar24 * uVar17);
      }
    }
    plVar39 = *(long **)(param_1[0x4e] + param_4 * 8);
    if ((plVar39 != (long *)0x0) && (plVar39 = (long *)*plVar39, plVar39 != (long *)0x0)) {
      if ((uVar43 & uVar32) == 0) {
        do {
          if (plVar39[1] == uVar45) {
            if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_00632e54;
          }
          else if ((plVar39[1] & uVar32) != param_4) break;
          plVar39 = (long *)*plVar39;
        } while (plVar39 != (long *)0x0);
      }
      else {
        do {
          uVar32 = plVar39[1];
          if (uVar32 == uVar45) {
            if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_00632e54;
          }
          else {
            if (uVar43 <= uVar32) {
              uVar36 = 0;
              if (uVar43 != 0) {
                uVar36 = uVar32 / uVar43;
              }
              uVar32 = uVar32 - uVar36 * uVar43;
            }
            if (uVar32 != param_4) break;
          }
          plVar39 = (long *)*plVar39;
        } while (plVar39 != (long *)0x0);
      }
    }
  }
  goto LAB_00632e5c;
LAB_00632db4:
  if ((((char)param_5[0xf] != '\x01') || ((*(byte *)((long)param_5 + 0x71) & 1) != 0)) ||
     ((*(long *)(param_5 + 0x1e) != 0 && (*(char *)(*(long *)(param_5 + 0x1e) + 0x3a) == '\x01'))))
  {
    FUN_0065ccb0(param_1,param_2,param_3,param_6,0,uVar45 | 0x100,0,0,0);
  }
  puVar19 = (ulong *)FUN_006311c4(param_1 + 0x4e,local_164);
  if ((*param_5 == 0xd) && (lVar37 = *(long *)(param_5 + 0x22), lVar37 != 0)) {
    local_160 = CONCAT71(local_160._1_7_,local_164[0]);
    if ((*puVar19 & 1) == 0) {
      local_148 = (void *)puVar19[2];
      pvStack_150 = (void *)puVar19[1];
      uStack_158 = *puVar19;
    }
    else {
      FUN_0024a7cc(&uStack_158,puVar19[2],puVar19[1]);
      lVar37 = *(long *)(param_5 + 0x22);
    }
    plStack_138 = *(long **)(param_5 + 0x24);
    local_140 = lVar37;
    if (plStack_138 != (long *)0x0) {
      FUN_0085c940(1,(long)plStack_138 + 8);
    }
    pvVar1 = local_148;
    pvVar44 = pvStack_150;
    puVar19 = param_1 + 0x9b;
    *(undefined1 *)(param_1 + 0x9a) = (undefined1)local_160;
    if (*(char *)(param_1 + 0xa0) == '\x01') {
      if ((*puVar19 & 1) != 0) {
        free((void *)param_1[0x9d]);
      }
      plVar39 = plStack_138;
      lVar37 = local_140;
      uVar45 = uStack_158;
      plVar42 = (long *)param_1[0x9f];
      uStack_158 = uStack_158 & 0xffffffffffff0000;
      param_1[0x9c] = pvStack_150;
      *puVar19 = uVar45;
      param_1[0x9d] = local_148;
      local_140 = 0;
      plStack_138 = (long *)0x0;
      param_1[0x9f] = plVar39;
      param_1[0x9e] = lVar37;
      if ((plVar42 != (long *)0x0) &&
         (lVar37 = FUN_0085c9a0(0xffffffffffffffff,plVar42 + 1), lVar37 == 0)) {
        (**(code **)(*plVar42 + 0x10))(plVar42);
        FUN_0081a3bc(plVar42);
      }
    }
    else {
      pvStack_150 = (void *)0x0;
      local_148 = (void *)0x0;
      param_1[0x9c] = pvVar44;
      *puVar19 = uStack_158;
      param_1[0x9d] = pvVar1;
      uStack_158 = 0;
      param_1[0x9f] = plStack_138;
      param_1[0x9e] = local_140;
      local_140 = 0;
      plStack_138 = (long *)0x0;
      *(undefined1 *)(param_1 + 0xa0) = 1;
    }
    plVar39 = plStack_138;
    if ((plStack_138 != (long *)0x0) &&
       (lVar37 = FUN_0085c9a0(0xffffffffffffffff,plStack_138 + 1), lVar37 == 0)) {
      (**(code **)(*plVar39 + 0x10))(plVar39);
      FUN_0081a3bc(plVar39);
    }
    if ((uStack_158 & 1) != 0) {
      free(local_148);
    }
    goto LAB_006334e8;
  }
  if (*(char *)(param_1[3] + 0xc) != '\x01') {
LAB_00634758:
    bVar31 = (byte)*puVar19;
    sVar2 = (ulong)(bVar31 >> 1);
    if ((bVar31 & 1) != 0) {
      sVar2 = puVar19[1];
    }
    uVar45 = sVar2 + 3;
    if (uVar45 < 0xfffffffffffffff8) {
      if (uVar45 < 0x17) {
        local_2c0 = 0;
        pvVar44 = (void *)((ulong)&local_2c8 | 1);
        local_2b8 = (void *)0x0;
        local_2c8 = (ulong)(byte)((int)uVar45 << 1);
        if (sVar2 != 0) goto LAB_006347d0;
      }
      else {
        uVar43 = 0x19;
        if ((uVar45 | 7) != 0x17) {
          uVar43 = (uVar45 | 7) + 1;
        }
        pvVar44 = (void *)FUN_00860984(uVar43);
        local_2c8 = uVar43 | 1;
        local_2c0 = uVar45;
        local_2b8 = pvVar44;
LAB_006347d0:
        pbVar30 = (byte *)puVar19[2];
        if ((bVar31 & 1) == 0) {
          pbVar30 = (byte *)((long)puVar19 + 1);
        }
        memmove(pvVar44,pbVar30,sVar2);
      }
      *(undefined4 *)((long)pvVar44 + sVar2) = 0x203d20;
                    /* try { // try from 006347f8 to 0063480f has its CatchHandler @ 00634cc0 */
      FUN_0060a64c(&local_180,param_1,param_5,*(undefined4 *)(param_3 + 0x1c));
      if ((local_180 & 1) == 0) {
        local_178 = (ulong)(local_180 >> 1);
        puVar10 = auStack_17f;
      }
      else {
        puVar10 = local_170;
      }
                    /* try { // try from 00634828 to 0063482f has its CatchHandler @ 00634cb0 */
      puVar20 = (ulong *)FUN_0081c200(&local_2c8,puVar10,local_178);
      pvStack_150 = (void *)puVar20[2];
      uStack_158 = puVar20[1];
      local_160 = *puVar20;
      puVar20[1] = 0;
      puVar20[2] = 0;
      *puVar20 = 0;
                    /* try { // try from 00634848 to 00634853 has its CatchHandler @ 00634cac */
      FUN_005dafcc(param_3,&local_160);
      if ((local_160 & 1) != 0) {
        free(pvStack_150);
      }
      local_1a0 = local_2b8;
      if ((local_180 & 1) != 0) {
        free(local_170);
        local_1a0 = local_2b8;
      }
      local_2b8 = local_1a0;
      if ((local_2c8 & 1) != 0) goto LAB_00634a60;
      goto LAB_00634a68;
    }
    goto LAB_00634be8;
  }
  uVar45 = puVar19[1];
  pbVar30 = (byte *)puVar19[2];
  if (((byte)*puVar19 & 1) == 0) {
    pbVar30 = (byte *)((long)puVar19 + 1);
    uVar45 = (ulong)(byte)((byte)*puVar19 >> 1);
  }
  FUN_00635108(&local_160,param_5,pbVar30,uVar45);
  if ((char)pvStack_150 != '\x01') goto LAB_00634758;
  FUN_0037eb18(local_1b0,puVar19,&DAT_0014baad);
                    /* try { // try from 006346c4 to 006346cf has its CatchHandler @ 00634c4c */
  FUN_00635304(local_1c8,&local_160);
                    /* try { // try from 006346d0 to 006346df has its CatchHandler @ 00634c3c */
  FUN_00601b8c(local_198,local_1b0,local_1c8);
                    /* try { // try from 006346e0 to 006346f3 has its CatchHandler @ 00634c2c */
  FUN_00311508(&local_180,local_198,&DAT_001585bb);
                    /* try { // try from 006346fc to 00634707 has its CatchHandler @ 00634c1c */
  FUN_0060a64c(local_1e0,param_1,*(undefined8 *)(param_5 + 0x2a),*(undefined4 *)(param_3 + 0x1c));
                    /* try { // try from 00634708 to 00634717 has its CatchHandler @ 00634c0c */
  FUN_00601b8c(&local_2c8,&local_180,local_1e0);
                    /* try { // try from 00634718 to 00634723 has its CatchHandler @ 00634c08 */
  FUN_005dafcc(param_3,&local_2c8);
  if ((local_2c8 & 1) == 0) {
    if ((local_1e0[0] & 1) == 0) goto LAB_00634734;
LAB_006349f8:
    free(local_1d0);
    if ((local_180 & 1) != 0) goto LAB_00634a10;
LAB_0063473c:
    if ((local_198[0] & 1) == 0) goto LAB_00634744;
LAB_00634a28:
    free(local_188);
    if ((local_1c8[0] & 1) != 0) goto LAB_00634a40;
LAB_0063474c:
    if ((local_1b0[0] & 1) != 0) goto LAB_00634a60;
  }
  else {
    free(local_2b8);
    if ((local_1e0[0] & 1) != 0) goto LAB_006349f8;
LAB_00634734:
    if ((local_180 & 1) == 0) goto LAB_0063473c;
LAB_00634a10:
    free(local_170);
    if ((local_198[0] & 1) != 0) goto LAB_00634a28;
LAB_00634744:
    if ((local_1c8[0] & 1) == 0) goto LAB_0063474c;
LAB_00634a40:
    free(local_1b8);
    if ((local_1b0[0] & 1) == 0) goto LAB_00634a68;
LAB_00634a60:
    free(local_1a0);
  }
LAB_00634a68:
  bVar31 = (byte)*puVar19;
  if ((bVar31 & 1) == 0) {
    local_1f0 = (void *)puVar19[2];
    pvStack_1f8 = (void *)puVar19[1];
    local_200 = *puVar19;
  }
  else {
    FUN_0024a7cc(&local_200,puVar19[2],puVar19[1]);
    bVar31 = (byte)*puVar19;
  }
  if ((bVar31 & 1) == 0) {
    local_210 = (void *)puVar19[2];
    uStack_218 = puVar19[1];
    local_220 = *puVar19;
  }
  else {
                    /* try { // try from 00634ab0 to 00634ab7 has its CatchHandler @ 00634c5c */
    FUN_0024a7cc(&local_220,puVar19[2],puVar19[1]);
  }
  local_128 = 100;
  local_124 = 1;
  local_a0 = 0xffffffff;
  uStack_118 = 0;
  local_120 = 0;
  uStack_110 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  local_98 = 0xffffffff;
  local_f0 = 0;
  local_94 = 0xff;
  local_a8 = 0xffffffff;
  local_160 = CONCAT44(local_160._4_4_,5);
  pvStack_150 = pvStack_1f8;
  uStack_158 = local_200;
  local_148 = local_1f0;
  local_140 = 0;
  uStack_100 = uStack_218;
  local_108 = local_220;
  local_9c = 0;
  pvStack_f8 = local_210;
  local_88 = 0;
  uStack_80 = 0;
  local_90 = 0;
  uVar45 = local_220 >> 1 & 0x7f;
  if ((local_220 & 1) != 0) {
    uVar45 = uStack_218;
  }
  plStack_138 = (long *)0x0;
  uStack_130 = 0;
  local_200 = local_200 & 0xffffffffffff0000;
  local_220 = local_220 & 0xffffffffffff0000;
  local_123 = 0;
  if (uVar45 != 0) {
                    /* try { // try from 00634b68 to 00634b73 has its CatchHandler @ 00634c6c */
    uStack_118 = FUN_002edbfc(&local_120,&local_108);
  }
  FUN_005db5b4(*param_2 + (ulong)local_164[0] * 0xe8,&local_160);
  FUN_00526810(&local_160);
  if ((local_220 & 1) != 0) {
    free(local_210);
  }
  if ((local_200 & 1) == 0) goto LAB_00634634;
  pvVar44 = local_1f0;
  goto LAB_00633810;
LAB_00632ce0:
  FUN_00657a20(param_1 + 0x5d);
  goto LAB_00632ce8;
LAB_00632e54:
  FUN_00657b74(param_1 + 0x4e);
  goto LAB_00632e5c;
LAB_00634368:
  bVar6 = *(byte *)(plVar39 + 3);
  bVar7 = *pbVar30;
  uVar36 = (ulong)(bVar6 >> 1);
  sVar2 = uVar36;
  if ((bVar6 & 1) != 0) {
    sVar2 = plVar39[4];
  }
  sVar3 = (ulong)(bVar7 >> 1);
  if ((bVar7 & 1) != 0) {
    sVar3 = *(size_t *)(pbVar30 + 8);
  }
  if (sVar2 == sVar3) {
    pbVar23 = pbVar30 + 1;
    if ((bVar7 & 1) != 0) {
      pbVar23 = *(byte **)(pbVar30 + 0x10);
    }
    if ((bVar6 & 1) != 0) {
      uVar17 = memcmp((void *)plVar39[5],pbVar23,plVar39[4]);
      uVar43 = (ulong)uVar17;
      if (uVar17 == 0) {
        bVar13 = true;
      }
      if (bVar13) goto LAB_006343ec;
      goto LAB_006341c4;
    }
    if (bVar6 >> 1 == 0) goto LAB_006343ec;
    pbVar29 = (byte *)((long)plVar39 + 0x19);
    while( true ) {
      if (*pbVar29 != *pbVar23) break;
      uVar36 = uVar36 - 1;
      pbVar23 = pbVar23 + 1;
      pbVar29 = pbVar29 + 1;
      if (uVar36 == 0) goto LAB_006343ec;
    }
  }
LAB_006341c0:
  if (bVar13) goto LAB_006343ec;
LAB_006341c4:
  uVar32 = uVar32 + 1;
  if (*(byte *)param_1[2] <= uVar32) goto LAB_00634130;
  goto LAB_006341d8;
LAB_00632a7c:
  FUN_00657b74(param_1 + 0x4e);
LAB_00632a84:
  if ((param_7 & 1) == 0) {
LAB_00632f24:
    FUN_005db5b4(*param_2 + uVar45 * 0xe8,param_5);
    uVar16 = (uint)uVar43;
    if (bVar11) {
      uVar17 = param_6 + 1;
      lVar37 = param_1[0x33];
      lVar27 = param_1[0x34];
      if (lVar37 != lVar27) goto LAB_00632f4c;
LAB_00632fa0:
      bVar13 = false;
    }
    else {
      uVar17 = puVar46[1];
      lVar37 = param_1[0x33];
      lVar27 = param_1[0x34];
      if (lVar37 == lVar27) goto LAB_00632fa0;
LAB_00632f4c:
      bVar13 = false;
      do {
        if ((((*(byte *)(lVar37 + 0x40) & 1) == 0) && ((*(byte *)(lVar37 + 0x41) & 1) == 0)) &&
           ((uint)*(byte *)(lVar37 + 0x20) == (uVar16 & 0xff))) {
          bVar13 = (bool)(*(uint *)(lVar37 + 0x18) == uVar17 | bVar13);
        }
        lVar37 = lVar37 + 0x48;
      } while (lVar37 != lVar27);
    }
    if (((param_7 & 1) != 0) && (!bVar13)) {
      puVar28 = (uint *)(*param_2 + uVar45 * 0xe8);
      if ((((!bVar11) && ((puVar46[2] == 0xc && (*puVar28 != 0)))) &&
          (iVar14 = FUN_005fbe7c(param_1,uVar43,param_6), iVar14 == 1)) &&
         (((extraout_x1 != (uint *)0x0 && (extraout_x1[2] == 0xe)) &&
          (uVar24 = extraout_x1[3], (uVar16 & 0xff) == uVar24 >> 0x18)))) {
        uVar45 = (ulong)(uVar24 >> 0x10) & 0xff;
        piVar33 = (int *)(*param_2 + uVar45 * 0xe8);
        if ((((*piVar33 == 0xc) && (plVar39 = *(long **)(piVar33 + 0x1e), plVar39 != (long *)0x0))
            && (((*(byte *)(plVar39 + 6) & 1) == 0 &&
                (((*(byte *)((long)plVar39 + 0x39) & 1) == 0 &&
                 (*(char *)((long)plVar39 + 0x31) == '\x01')))))) &&
           ((uVar25 = (uint)uVar45, *(byte *)(plVar39 + 7) == uVar25 && (plVar39[1] == *plVar39))))
        {
          if (((((((((ulong)*(uint *)((long)plVar39 + 0x34) <
                     (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) &&
                   (uVar5 = *(uint *)(param_1[0x15] + (ulong)*(uint *)((long)plVar39 + 0x34) * 4),
                   uVar5 != 0xffffffff)) && (param_1[0x12] != 0)) &&
                 ((puVar34 = (uint *)(param_1[0x12] + (ulong)uVar5 * 0x18), puVar34[2] == 0x35 &&
                  (uVar25 == (puVar34[3] >> 8 & 0xff))))) &&
                (((puVar34[3] & 0xff0000) != 0 || (puVar34[4] != 0)))) &&
               ((*puVar34 < *puVar46 && (*puVar46 < *extraout_x1)))) &&
              (puVar34 = (uint *)FUN_005cb1d8(param_1,*extraout_x1), puVar34 != (uint *)0x0)) &&
             ((((puVar18 = (uint *)FUN_005cb1d8(param_1,*puVar34), puVar18 == puVar46 &&
                (puVar34[2] == 3)) && ((puVar34[3] & 0xffff0000) == 0x10000)) &&
              ((puVar34[3] >> 8 & 0xff) == (uVar24 >> 8 & 0xff))))) {
            lVar37 = param_1[0x18];
            uVar45 = (ulong)*puVar18;
            uVar32 = param_1[0x19] - lVar37;
            if ((((uVar32 <= uVar45) || (*(char *)(lVar37 + uVar45) == '\0')) &&
                ((uVar36 = (ulong)*puVar34, uVar32 <= uVar36 || (*(char *)(lVar37 + uVar36) == '\0')
                 ))) && ((uVar26 = (ulong)*extraout_x1, uVar32 <= uVar26 ||
                         (*(char *)(lVar37 + uVar26) == '\0')))) {
              lVar37 = param_1[0x95];
              uVar32 = param_1[0x96] - lVar37;
              if (((uVar32 <= uVar45) || (*(char *)(lVar37 + uVar45) == '\0')) &&
                 (((uVar32 <= uVar36 || (*(char *)(lVar37 + uVar36) == '\0')) &&
                  ((uVar32 <= uVar26 || (*(char *)(lVar37 + uVar26) == '\0')))))) goto LAB_00634634;
            }
          }
        }
      }
      uVar24 = *puVar28;
      if ((uVar24 != 0xc) || (puVar46 == (uint *)0x0)) {
LAB_00633770:
        if (uVar24 != 0) goto LAB_00633778;
        goto LAB_006338fc;
      }
      if (puVar46[2] == 0x36) {
        auVar47 = FUN_005fbe7c(param_1,uVar43,param_6);
        puVar22 = auVar47._8_8_;
        iVar14 = FUN_005cb290(param_1,param_6);
        if (puVar22 == (undefined4 *)0x0) {
          iVar15 = 0;
          bVar11 = false;
        }
        else {
          iVar15 = FUN_005cb290(param_1,*puVar22);
          iVar4 = puVar22[2];
          if (iVar4 == 0x11) {
            bVar11 = (uint)*(byte *)((long)puVar22 + 0xe) == (uVar16 & 0xff);
          }
          else if (((iVar4 == 0xf) || (iVar4 == 0xd)) &&
                  ((uint)*(byte *)((long)puVar22 + 0xe) == (uVar16 & 0xff))) {
            bVar11 = true;
          }
          else {
            bVar11 = false;
          }
        }
        if (((iVar14 != iVar15) && (iVar15 != 0)) &&
           ((iVar14 != 0 && (((auVar47._0_8_ & 0xffffffff) == 1 && (bVar11)))))) {
          local_278 = 0;
          uStack_270 = 0;
          local_268 = (void *)0x0;
                    /* try { // try from 0063373c to 00633757 has its CatchHandler @ 00634e48 */
          FUN_005d8fa8(param_1,uVar43,param_2,param_3,&local_278,0,0);
          if ((local_278 & 1) != 0) {
            pvVar44 = local_268;
            goto LAB_00633810;
          }
          goto LAB_00634634;
        }
        uVar24 = *puVar28;
        goto LAB_00633770;
      }
      uVar24 = 0xc;
LAB_00633778:
      uVar45 = *(ulong *)(param_1[3] + 0x60);
      uVar16 = (uint)*(byte *)param_1[2];
      if (*(byte *)param_1[2] < 2) {
        uVar16 = 1;
      }
      if (0x3ffffff < uVar45) {
        uVar45 = 0x4000000;
      }
      uVar25 = 0;
      if (uVar16 != 0) {
        uVar25 = (uint)uVar45 / (uVar16 << 8);
      }
      uVar32 = (ulong)uVar25;
      uVar45 = (ulong)(byte)((byte)puVar28[2] >> 1);
      if (((byte)puVar28[2] & 1) != 0) {
        uVar45 = *(ulong *)(puVar28 + 4);
      }
      if (uVar45 <= uVar32) {
        uVar36 = (ulong)(byte)((byte)puVar28[0x16] >> 1);
        if (((byte)puVar28[0x16] & 1) != 0) {
          uVar36 = *(ulong *)(puVar28 + 0x18);
        }
        if (uVar36 <= uVar32 - uVar45) {
          if (uVar24 == 0xc) {
            if (*(long *)(puVar28 + 0x1e) != 0) {
              uVar45 = FUN_00632230(puVar28,uVar32);
              if (uVar32 < uVar45) goto LAB_006337d8;
              uVar24 = *puVar28;
              goto LAB_00633844;
            }
LAB_0063388c:
            if (((*(byte *)((long)puVar28 + 0xc5) & 1) == 0) &&
               ((uVar45 = FUN_00632230(puVar28,0x100), 0x100 < uVar45 ||
                (uVar45 = FUN_006353a4(puVar28), 0xc < uVar45)))) {
              auVar47 = FUN_005fbe7c(param_1,uVar43,param_6);
              if (auVar47._8_8_ == 0) {
                bVar11 = false;
              }
              else {
                uVar16 = FUN_00635928(local_164,param_1,auVar47._8_8_);
                bVar11 = 1 < uVar16;
              }
              if (((auVar47._0_8_ & 0xfffffffe) != 0) || (bVar11)) {
                local_2a0 = 0;
                local_298 = (void *)0x0;
                local_2a8 = 0;
                    /* try { // try from 00634548 to 00634563 has its CatchHandler @ 00634cf0 */
                FUN_005d8fa8(param_1,local_164[0],param_2,param_3,&local_2a8,0,0);
                if ((local_2a8 & 1) != 0) {
                  pvVar44 = local_298;
                  goto LAB_00633810;
                }
                goto LAB_00634634;
              }
            }
          }
          else {
LAB_00633844:
            if ((uVar24 != 0) && (uVar24 != 5)) {
              if (uVar24 != 0xd) goto LAB_0063388c;
              lVar37 = *(long *)(puVar28 + 0x22);
              if ((lVar37 != 0) && (*(char *)(lVar37 + 0x38) == '\x01')) {
                uVar45 = (ulong)(*(byte *)(lVar37 + 0x20) >> 1);
                if ((*(byte *)(lVar37 + 0x20) & 1) != 0) {
                  uVar45 = *(ulong *)(lVar37 + 0x28);
                }
                if (uVar32 < uVar45) goto LAB_006337d8;
              }
            }
          }
LAB_006338fc:
          bVar31 = local_164[0];
          if (((*puVar28 & 0xfffffffe) == 0xc) ||
             (((char)puVar28[0xf] == '\x01' && ((*(byte *)((long)puVar28 + 0x3d) & 1) != 0))))
          goto LAB_00634634;
          uVar16 = FUN_005fbe7c(param_1,local_164[0],param_6);
          if (extraout_x1_00 == (uint *)0x0) {
            bVar11 = false;
LAB_00633a88:
            puVar46 = (uint *)0x0;
            bVar13 = false;
            bVar12 = false;
            if (extraout_x1_00 != (uint *)0x0 && !bVar11) goto LAB_00633a44;
LAB_00633a98:
            bVar40 = false;
          }
          else {
            bVar11 = *extraout_x1_00 == uVar17;
            if ((((*puVar28 != 9) || (uVar16 != 1)) || (bVar11)) ||
               ((5 < extraout_x1_00[2] - 0x1b || (bVar31 != *(byte *)((long)extraout_x1_00 + 0xd))))
               ) goto LAB_00633a88;
            if ((((ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2) <= (ulong)uVar17) ||
                ((uVar24 = *(uint *)(param_1[0x15] + (ulong)uVar17 * 4), uVar24 == 0xffffffff ||
                 (param_1[0x12] == 0)))) ||
               (puVar46 = (uint *)(param_1[0x12] + (ulong)uVar24 * 0x18),
               puVar46[1] != *extraout_x1_00)) goto LAB_00633a88;
            if ((((ulong)*puVar46 < (ulong)(param_1[0x19] - param_1[0x18])) &&
                (*(char *)(param_1[0x18] + (ulong)*puVar46) != '\0')) ||
               ((puVar46[3] >> 8 & 0xff) != (extraout_x1_00[4] & 0xff))) goto LAB_00633a88;
            uVar24 = puVar46[2];
            if (uVar24 - 4 < 2) {
LAB_00633a30:
              bVar13 = true;
              bVar12 = bVar13;
              if (extraout_x1_00 != (uint *)0x0) goto LAB_00633a44;
              goto LAB_00633a98;
            }
            if (uVar24 != 3) {
              if (uVar24 != 0x42) goto LAB_00633a88;
              goto LAB_00633a30;
            }
            bVar13 = puVar46[3] >> 0x18 == 0;
            if (!bVar13) {
              puVar46 = (uint *)0x0;
            }
            bVar12 = bVar13;
            if (extraout_x1_00 == (uint *)0x0) goto LAB_00633a98;
LAB_00633a44:
            FUN_00635a80(&local_2c8,param_2);
            if (((ulong)uVar17 < (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) &&
               (uVar17 = *(uint *)(param_1[0x15] + (ulong)uVar17 * 4), uVar45 = (ulong)uVar17,
               uVar17 != 0xffffffff)) {
              puVar34 = (uint *)param_1[0x12];
              puVar18 = (uint *)param_1[0x13];
            }
            else {
              puVar34 = (uint *)param_1[0x12];
              puVar18 = (uint *)param_1[0x13];
              if ((long)puVar18 - (long)puVar34 == 0) {
                puVar38 = puVar18;
              }
              else {
                uVar45 = ((long)puVar18 - (long)puVar34 >> 3) * -0x5555555555555555;
                puVar38 = puVar34;
                do {
                  uVar43 = uVar45 >> 1;
                  if (puVar38[uVar43 * 6] <= param_6) {
                    puVar38 = puVar38 + uVar43 * 6 + 6;
                    uVar43 = uVar45 + ~uVar43;
                  }
                  uVar45 = uVar43;
                } while (uVar45 != 0);
              }
              uVar45 = ((long)puVar38 - (long)puVar34 >> 3) * -0x5555555555555555;
            }
            if (uVar45 < (ulong)(((long)puVar18 - (long)puVar34 >> 3) * -0x5555555555555555)) {
              bVar31 = 0;
              local_2fc = 1;
code_r0x00633b44:
              puVar34 = puVar34 + uVar45 * 6;
              if (*extraout_x1_00 <= *puVar34) goto LAB_00634404;
                    /* try { // try from 00633b68 to 00633b6f has its CatchHandler @ 00634d14 */
              uVar43 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
              if ((uVar43 & 1) != 0) {
                uVar17 = puVar34[3];
                if ((local_2fc == 0) ||
                   (uVar43 = (ulong)(uVar17 >> 8) & 0xff,
                   (ulong)(((long)(local_2c0 - local_2c8) >> 3) * 0x34f72c234f72c235) <= uVar43)) {
                  FUN_005f2448(&local_160);
                  if (local_2fc != 0) goto LAB_00633bd0;
LAB_00633c38:
                  uVar24 = 1;
                  local_310 = 0;
                }
                else {
                    /* try { // try from 00633bb4 to 00633bc7 has its CatchHandler @ 00634d10 */
                  FUN_005dad10(&local_160,local_2c8 + uVar43 * 0xe8);
LAB_00633bd0:
                    /* try { // try from 00633bd0 to 00633c6f has its CatchHandler @ 00634d38 */
                  local_310 = FUN_00635ad8(param_1,puVar34,&local_2c8,0);
                  uVar24 = local_310 ^ 1;
                  if ((uVar24 & local_2fc) != 0) {
                    uVar43 = (ulong)(uVar17 >> 8 & 0xff);
                    if (uVar43 < (ulong)(((long)(local_2c0 - local_2c8) >> 3) * 0x34f72c234f72c235))
                    {
                      FUN_005db5b4(local_2c8 + uVar43 * 0xe8,&local_160);
                    }
                    goto LAB_00633c38;
                  }
                }
                uVar17 = puVar34[2];
                if ((((uVar17 - 0x15 < 4) || (uVar17 == 0x43)) || (uVar17 == 0x57)) ||
                   ((uVar43 = FUN_007e21dc(), (uVar43 & 1) != 0 ||
                    (uVar43 = FUN_007e21fc(puVar34[2]), (uVar43 & 1) != 0)))) goto LAB_006343ec;
                uVar17 = puVar34[2];
                switch(uVar17) {
                case 3:
                  if (*(char *)((long)puVar34 + 0xf) == '\0') goto LAB_00634024;
                  break;
                default:
LAB_00634024:
                  if ((puVar28[0xf] & 1) != 0) {
                    if ((*(byte *)((long)puVar28 + 0x3d) & 1) == 0) {
                      if (((uVar17 < 0x12) && ((1 << (ulong)(uVar17 & 0x1f) & 0x28280U) != 0)) ||
                         (uVar17 == 0x53)) {
                    /* try { // try from 00634068 to 0063406f has its CatchHandler @ 00634c04 */
                        uVar43 = FUN_005fbe7c(param_1,puVar34[3] >> 8,*puVar34);
                        if ((uVar43 & 0xfffffffe) != 0) break;
                        goto LAB_006340a4;
                      }
                      pbVar30 = *(byte **)(puVar28 + 0x10);
                      pbVar41 = *(byte **)(puVar28 + 0x12);
                      if (pbVar30 == pbVar41) goto LAB_006340b0;
                    }
                    else {
LAB_006340a4:
                      pbVar30 = *(byte **)(puVar28 + 0x10);
                      pbVar41 = *(byte **)(puVar28 + 0x12);
                      if (pbVar30 == pbVar41) goto LAB_006340b0;
                    }
LAB_00634140:
                    do {
                      if (puVar34[2] == 10) {
                        if ((ulong)*(byte *)((long)puVar34 + 0xe) <
                            (ulong)(((long)(param_1[0x3a] - param_1[0x39]) >> 3) *
                                   -0x5555555555555555)) {
                          uVar43 = FUN_0037ec18(param_1[0x39] +
                                                (ulong)*(byte *)((long)puVar34 + 0xe) * 0x18,pbVar30
                                               );
                          goto joined_r0x006341a4;
                        }
                      }
                      else if (puVar34[2] == 8) {
                    /* try { // try from 00634158 to 0063415f has its CatchHandler @ 00634d0c */
                        uVar21 = FUN_005cac44(param_1,puVar34[4]);
                        uVar43 = FUN_0037ec18(uVar21,pbVar30);
joined_r0x006341a4:
                        if ((uVar43 & 1) != 0) goto LAB_006343ec;
                      }
                      if (*(char *)param_1[2] != '\0') {
                        uVar32 = 0;
LAB_006341d8:
                        uVar43 = FUN_005fbab8(uVar43,puVar34,uVar32 & 0xffffffff);
                        if ((uVar43 & 1) != 0) {
                    /* try { // try from 006341ec to 006341fb has its CatchHandler @ 00634f2c */
                          auVar47 = FUN_005d58d4(param_1,uVar32 & 0xffffffff,*puVar34,1);
                          uVar43 = auVar47._0_8_;
                          if ((auVar47._8_8_ & 1) == 0) {
LAB_00634288:
                            bVar13 = false;
                          }
                          else {
                            bVar6 = *pbVar30;
                            lVar37 = param_1[0x33] + uVar43 * 0x48;
                            bVar7 = *(byte *)(lVar37 + 0x28);
                            uVar36 = (ulong)(bVar7 >> 1);
                            sVar2 = uVar36;
                            if ((bVar7 & 1) != 0) {
                              sVar2 = *(size_t *)(lVar37 + 0x30);
                            }
                            sVar3 = (ulong)(bVar6 >> 1);
                            if ((bVar6 & 1) != 0) {
                              sVar3 = *(size_t *)(pbVar30 + 8);
                            }
                            if (sVar2 != sVar3) goto LAB_00634288;
                            pbVar23 = pbVar30 + 1;
                            if ((bVar6 & 1) != 0) {
                              pbVar23 = *(byte **)(pbVar30 + 0x10);
                            }
                            if ((bVar7 & 1) == 0) {
                              if (bVar7 >> 1 == 0) {
                                bVar13 = true;
                              }
                              else {
                                pbVar29 = (byte *)(param_1[0x33] + uVar43 * 0x48 + 0x29);
                                do {
                                  uVar36 = uVar36 - 1;
                                  bVar13 = *pbVar29 == *pbVar23;
                                  if (!bVar13) break;
                                  pbVar23 = pbVar23 + 1;
                                  pbVar29 = pbVar29 + 1;
                                } while (uVar36 != 0);
                              }
                            }
                            else {
                              uVar17 = memcmp(*(void **)(lVar37 + 0x38),pbVar23,
                                              *(size_t *)(lVar37 + 0x30));
                              uVar43 = (ulong)uVar17;
                              bVar13 = uVar17 == 0;
                            }
                          }
                          uVar36 = param_1[0x4f];
                          if (uVar36 != 0) {
                            uVar26 = uVar36 - 1;
                            uVar17 = (uint)uVar32;
                            if ((uVar36 & uVar26) == 0) {
                              uVar35 = uVar36 + 0xff & uVar32;
                            }
                            else {
                              uVar35 = uVar32;
                              if (uVar36 <= uVar32) {
                                uVar24 = (uint)uVar36 & 0xff;
                                uVar25 = 0;
                                if ((uVar36 & 0xff) != 0) {
                                  uVar25 = (uVar17 & 0xff) / uVar24;
                                }
                                uVar35 = (ulong)((uVar17 & 0xff) - uVar25 * uVar24);
                              }
                            }
                            plVar39 = *(long **)(param_1[0x4e] + uVar35 * 8);
                            if ((plVar39 != (long *)0x0) &&
                               (plVar39 = (long *)*plVar39, plVar39 != (long *)0x0)) {
                              if ((uVar36 & uVar26) == 0) {
                                do {
                                  if (plVar39[1] == uVar32) {
                                    if ((uint)*(byte *)(plVar39 + 2) == (uVar17 & 0xff))
                                    goto LAB_00634368;
                                  }
                                  else if ((plVar39[1] & uVar26) != uVar35) break;
                                  plVar39 = (long *)*plVar39;
                                } while (plVar39 != (long *)0x0);
                              }
                              else {
                                do {
                                  uVar26 = plVar39[1];
                                  if (uVar26 == uVar32) {
                                    if ((uint)*(byte *)(plVar39 + 2) == (uVar17 & 0xff))
                                    goto LAB_00634368;
                                  }
                                  else {
                                    if (uVar36 <= uVar26) {
                                      uVar8 = 0;
                                      if (uVar36 != 0) {
                                        uVar8 = uVar26 / uVar36;
                                      }
                                      uVar26 = uVar26 - uVar8 * uVar36;
                                    }
                                    if (uVar26 != uVar35) break;
                                  }
                                  plVar39 = (long *)*plVar39;
                                } while (plVar39 != (long *)0x0);
                              }
                            }
                          }
                          goto LAB_006341c0;
                        }
                        goto LAB_006341c4;
                      }
LAB_00634130:
                      pbVar30 = pbVar30 + 0x18;
                    } while (pbVar30 != pbVar41);
                    goto LAB_006340b0;
                  }
LAB_00634080:
                  if (((uVar17 == 0) || (uVar17 == 0x45)) ||
                     ((puVar46 != (uint *)0x0 && (*puVar34 == *puVar46)))) goto LAB_006340a4;
                  break;
                case 7:
                case 0xc:
                case 0xd:
                case 0xf:
                case 0x11:
                case 0x21:
                case 0x22:
                case 0x23:
                case 0x24:
                case 0x25:
                case 0x26:
                case 0x27:
                case 0x28:
                case 0x29:
                case 0x2a:
                case 0x2b:
                case 0x2c:
                case 0x31:
                case 0x33:
                case 0x34:
                case 0x47:
                case 0x48:
                case 0x51:
                case 0x52:
                case 0x53:
                  if ((puVar28[0xf] & 1) != 0) {
                    if ((*(byte *)((long)puVar28 + 0x3d) & 1) == 0) {
                      iVar14 = FUN_005fbe7c(param_1,puVar34[3] >> 8,*puVar34);
                      if (extraout_x1_01 == (uint *)0x0) {
                        uVar17 = 0;
                      }
                      else {
                        uVar17 = (uint)(*extraout_x1_01 == puVar34[1]);
                      }
                      local_180 = (byte)(puVar34[3] >> 8);
                      lVar37 = FUN_005d707c(param_1 + 0x62,&local_180);
                      if (lVar37 == 0) {
                        auVar47 = FUN_005d58d4(param_1,puVar34[3] >> 8,*puVar34,0);
                      }
                      else {
                        auVar47._8_8_ = 1;
                        auVar47._0_8_ = lVar37;
                      }
                      uVar32 = auVar47._8_8_;
                      uVar43 = auVar47._0_8_;
                      lVar37 = param_1[0x33];
                      while (lVar37 != param_1[0x34]) {
                        if ((uVar32 & 1) == 0) {
                          if ((*(byte *)(lVar37 + 0x40) & 1) == 0) {
                            if ((*(byte *)(lVar37 + 0x41) & 1) == 0) {
                              if (*(char *)(lVar37 + 0x20) == *(char *)((long)puVar34 + 0xd)) {
                                puVar18 = (uint *)(lVar37 + 0x18);
                                lVar37 = lVar37 + 0x48;
                                uVar32 = (ulong)(*puVar18 == puVar34[1]);
                              }
                              else {
                                uVar32 = 0;
                                lVar37 = lVar37 + 0x48;
                              }
                            }
                            else {
                              uVar32 = 0;
                              lVar37 = lVar37 + 0x48;
                            }
                          }
                          else {
                            uVar32 = 0;
                            lVar37 = lVar37 + 0x48;
                          }
                        }
                        else {
                          uVar32 = 1;
                          lVar37 = lVar37 + 0x48;
                        }
                      }
                      uVar25 = (uint)(extraout_x1_01 == extraout_x1_00 && iVar14 == 1);
                      if ((((uVar24 | (uint)uVar32) & 1) == 0) &&
                         (*(int *)(local_2c8 + (ulong)*(byte *)((long)puVar34 + 0xd) * 0xe8) != 0))
                      {
                        uVar43 = FUN_00632108(param_1);
                        uVar17 = ((uint)uVar43 ^ 1) & uVar17 & uVar25;
                      }
                      else {
                        uVar17 = 0;
                      }
                      if (uVar25 == 0) {
                        uStack_348 = uStack_348 & 0xffffff00;
                        uStack_338 = uStack_338 & 0xffffff00;
                      }
                      else {
                        uStack_348 = FUN_007e2208(extraout_x1_00,local_164[0]);
                        uVar43 = FUN_007e2208(extraout_x1_00,puVar34[3] >> 8);
                        uStack_338 = uVar43;
                      }
                      if ((((uVar17 & (uint)(uStack_348 >> 0x20) & 1) != 1) ||
                          ((uStack_338 >> 0x20 & 1) == 0)) || ((uint)uStack_338 <= (uint)uStack_348)
                         ) break;
                    }
                    goto LAB_006340a4;
                  }
                  if ((*puVar28 & 0xfffffffe) != 8) goto LAB_00634080;
                  iVar14 = FUN_005fbe7c(param_1,puVar34[3] >> 8,*puVar34);
                  if (extraout_x1_02 == (uint *)0x0) {
                    uVar17 = 0;
                  }
                  else {
                    uVar17 = (uint)(*extraout_x1_02 == puVar34[1]);
                  }
                  local_180 = (byte)(puVar34[3] >> 8);
                  lVar37 = FUN_005d707c(param_1 + 0x62,&local_180);
                  if (lVar37 == 0) {
                    auVar48 = FUN_005d58d4(param_1,puVar34[3] >> 8,*puVar34,0);
                  }
                  else {
                    auVar48._8_8_ = 1;
                    auVar48._0_8_ = lVar37;
                  }
                  uVar32 = auVar48._8_8_;
                  uVar43 = auVar48._0_8_;
                  lVar37 = param_1[0x33];
                  while (lVar37 != param_1[0x34]) {
                    if ((uVar32 & 1) == 0) {
                      if ((*(byte *)(lVar37 + 0x40) & 1) == 0) {
                        if ((*(byte *)(lVar37 + 0x41) & 1) == 0) {
                          if (*(char *)(lVar37 + 0x20) == *(char *)((long)puVar34 + 0xd)) {
                            puVar18 = (uint *)(lVar37 + 0x18);
                            lVar37 = lVar37 + 0x48;
                            uVar32 = (ulong)(*puVar18 == puVar34[1]);
                          }
                          else {
                            uVar32 = 0;
                            lVar37 = lVar37 + 0x48;
                          }
                        }
                        else {
                          uVar32 = 0;
                          lVar37 = lVar37 + 0x48;
                        }
                      }
                      else {
                        uVar32 = 0;
                        lVar37 = lVar37 + 0x48;
                      }
                    }
                    else {
                      uVar32 = 1;
                      lVar37 = lVar37 + 0x48;
                    }
                  }
                  uVar25 = (uint)(extraout_x1_02 == extraout_x1_00 && iVar14 == 1);
                  if ((((uVar24 | (uint)uVar32) & 1) == 0) &&
                     (*(int *)(local_2c8 + (ulong)*(byte *)((long)puVar34 + 0xd) * 0xe8) != 0)) {
                    uVar43 = FUN_00632108(param_1);
                    uVar17 = ((uint)uVar43 ^ 1) & uVar17 & uVar25;
                  }
                  else {
                    uVar17 = 0;
                  }
                  if (uVar25 == 0) {
                    uStack_340 = uStack_340 & 0xffffff00;
                    uStack_330 = uStack_330 & 0xffffff00;
                  }
                  else {
                    uStack_340 = FUN_007e2208(extraout_x1_00,local_164[0]);
                    uVar43 = FUN_007e2208(extraout_x1_00,puVar34[3] >> 8);
                    uStack_330 = uVar43;
                  }
                  if ((((uVar17 & (uint)(uStack_340 >> 0x20) & 1) != 1) ||
                      ((uStack_330 >> 0x20 & 1) == 0)) || ((uint)uStack_330 <= (uint)uStack_340))
                  break;
                  bVar31 = 1;
                  pbVar30 = *(byte **)(puVar28 + 0x10);
                  pbVar41 = *(byte **)(puVar28 + 0x12);
                  if (pbVar30 != pbVar41) goto LAB_00634140;
LAB_006340b0:
                  if ((local_310 & 1) == 0) {
                    uVar17 = FUN_005fbab8(uVar43,puVar34,puVar34[3] >> 8);
                    local_2fc = (uVar17 ^ 1) & local_2fc;
                  }
                  FUN_00526810(&local_160);
                  puVar34 = (uint *)param_1[0x12];
                  bVar40 = false;
                  uVar45 = uVar45 + 1;
                  if ((ulong)((param_1[0x13] - (long)puVar34 >> 3) * -0x5555555555555555) <= uVar45)
                  goto LAB_00634408;
                  goto code_r0x00633b44;
                case 8:
                case 10:
                case 0xe:
                case 0x10:
                case 0x12:
                case 0x14:
                case 0x37:
                case 0x54:
                case 0x55:
                  if (((puVar28[0xf] & 1) != 0) && ((*(byte *)((long)puVar28 + 0x3d) & 1) != 0))
                  goto LAB_006340a4;
                }
LAB_006343ec:
                FUN_00526810(&local_160);
              }
              bVar40 = true;
              goto LAB_00634408;
            }
            bVar31 = 0;
LAB_00634404:
            bVar40 = false;
LAB_00634408:
            FUN_006395cc(&local_2c8);
            bVar13 = (bool)(bVar12 | bVar31);
          }
          if (bVar11) {
            uVar17 = FUN_00635928(local_164,param_1,extraout_x1_00);
            if (*(char *)((long)puVar28 + 0xc5) == '\x01') {
              uVar24 = extraout_x1_00[2];
              bVar31 = 1;
              if ((int)uVar24 < 0x37) {
                if (uVar24 == 0x15) goto LAB_00634514;
                if (uVar24 != 0x16) goto LAB_0063450c;
                uVar25 = (uint)*(byte *)((long)extraout_x1_00 + 0xe);
LAB_0063452c:
                bVar12 = false;
                bVar13 = uVar25 == 0;
              }
              else {
                if (uVar24 != 0x57) {
                  if (uVar24 == 0x37) {
                    uVar25 = extraout_x1_00[3];
LAB_00634528:
                    uVar25 = uVar25 >> 0x18;
                    goto LAB_0063452c;
                  }
                  goto LAB_0063450c;
                }
LAB_00634514:
                uVar25 = extraout_x1_00[3];
                if ((uVar25 & 0xff0000) == 0) {
                  bVar12 = false;
                  bVar13 = true;
                }
                else {
                  if (uVar24 == 0x37) goto LAB_00634528;
                  bVar13 = false;
                  bVar12 = false;
                }
              }
            }
            else {
              bVar13 = false;
              bVar12 = false;
              bVar31 = 1;
            }
          }
          else {
            bVar31 = (bVar40 ^ 1U) & bVar13;
            if ((extraout_x1_00 != (uint *)0x0) && (uVar16 == 1)) {
              uVar17 = extraout_x1_00[2];
              if ((int)uVar17 < 0x12) {
                if ((uVar17 == 0xe) || (uVar17 == 0x10)) goto LAB_006344ec;
              }
              else if ((uVar17 == 0x12) || (uVar17 == 0x54)) {
LAB_006344ec:
                bVar13 = false;
                uVar17 = 0;
                bVar12 = local_164[0] == *(byte *)((long)extraout_x1_00 + 0xd);
                goto LAB_0063458c;
              }
            }
            uVar17 = 0;
LAB_0063450c:
            bVar13 = false;
            bVar12 = false;
          }
LAB_0063458c:
          if (((byte)puVar28[0xf] & 1) == 0) {
            if (uVar17 < 2) {
              bVar13 = true;
            }
            if (((bool)(uVar16 != 0 & bVar31)) && (bVar13)) goto LAB_006345b8;
          }
          else {
LAB_006345b8:
            uVar24 = uVar16;
            if ((((*puVar28 != 6) || (uVar24 = uVar17, uVar16 == 1)) && (uVar24 < 2)) &&
               ((((byte)puVar28[0xf] == 0 ||
                 (((*(byte *)((long)puVar28 + 0x3d) & 1) != 0 || uVar16 == 0) || bVar11)) ||
                (!bVar40 && !bVar12)))) goto LAB_00634634;
          }
          local_2d8 = 0;
          local_2d0 = (void *)0x0;
          local_2e0 = 0;
                    /* try { // try from 00634610 to 0063462b has its CatchHandler @ 00634d1c */
          FUN_005d8fa8(param_1,local_164[0],param_2,param_3,&local_2e0,0,0);
          if ((local_2e0 & 1) != 0) {
            pvVar44 = local_2d0;
            goto LAB_00633810;
          }
          goto LAB_00634634;
        }
      }
LAB_006337d8:
      local_290 = 0;
      uStack_288 = 0;
      local_280 = (void *)0x0;
                    /* try { // try from 006337e0 to 006337ff has its CatchHandler @ 00634f44 */
      FUN_005d8fa8(param_1,uVar43,param_2,param_3,&local_290,0,0);
      if ((local_290 & 1) != 0) {
        pvVar44 = local_280;
        goto LAB_00633810;
      }
    }
  }
  else {
    uVar43 = param_1[0x5e];
    if (uVar43 != 0) {
      uVar32 = uVar43 - 1;
      uVar17 = (uint)uVar43;
      if ((uVar43 & uVar32) == 0) {
        uVar36 = uVar17 - 1 & uVar45;
        lVar37 = param_1[0x5d];
        plVar39 = *(long **)(lVar37 + uVar36 * 8);
      }
      else {
        uVar36 = param_4 & 0xff;
        if (uVar43 <= uVar45) {
          uVar24 = 0;
          if ((uVar43 & 0xff) != 0) {
            uVar24 = (uVar16 & 0xff) / (uVar17 & 0xff);
          }
          uVar36 = (ulong)((uVar16 & 0xff) - uVar24 * (uVar17 & 0xff));
        }
        lVar37 = param_1[0x5d];
        plVar39 = *(long **)(lVar37 + uVar36 * 8);
      }
      if ((plVar39 != (long *)0x0) && (plVar39 = (long *)*plVar39, plVar39 != (long *)0x0)) {
        if ((uVar43 & uVar32) == 0) {
          do {
            if (plVar39[1] == uVar45) {
              if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_00632b64;
            }
            else if ((plVar39[1] & uVar32) != uVar36) break;
            plVar39 = (long *)*plVar39;
          } while (plVar39 != (long *)0x0);
        }
        else {
          do {
            uVar26 = plVar39[1];
            if (uVar26 == uVar45) {
              if ((uint)*(byte *)(plVar39 + 2) == (uVar16 & 0xff)) goto LAB_00632b64;
            }
            else {
              if (uVar43 <= uVar26) {
                uVar35 = 0;
                if (uVar43 != 0) {
                  uVar35 = uVar26 / uVar43;
                }
                uVar26 = uVar26 - uVar35 * uVar43;
              }
              if (uVar26 != uVar36) break;
            }
            plVar39 = (long *)*plVar39;
          } while (plVar39 != (long *)0x0);
        }
      }
    }
LAB_00632e5c:
    bVar31 = local_164[0];
    uVar43 = (ulong)local_164[0];
    auVar47 = FUN_005d58d4(param_1,uVar43,param_6,0);
    uVar45 = uVar43;
    if ((auVar47._8_8_ & 1) == 0) goto LAB_00632f24;
    if ((((char)param_5[0xf] != '\x01') || ((*(byte *)((long)param_5 + 0x71) & 1) != 0)) ||
       ((*(long *)(param_5 + 0x1e) != 0 && (*(char *)(*(long *)(param_5 + 0x1e) + 0x3a) == '\x01')))
       ) {
      FUN_0065ccb0(param_1,param_2,param_3,param_6,0,uVar43 | 0x100,0,0,0);
    }
    lVar37 = param_1[0x33] + auVar47._0_8_ * 0x48;
    if ((*param_5 == 0xd) && (lVar27 = *(long *)(param_5 + 0x22), lVar27 != 0)) {
      local_160 = CONCAT71(local_160._1_7_,bVar31);
      if ((*(byte *)(lVar37 + 0x28) & 1) == 0) {
        local_148 = *(void **)(lVar37 + 0x38);
        pvStack_150 = *(void **)(lVar37 + 0x30);
        uStack_158 = *(ulong *)(lVar37 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_158,*(undefined8 *)(lVar37 + 0x38),*(undefined8 *)(lVar37 + 0x30));
        lVar27 = *(long *)(param_5 + 0x22);
      }
      plStack_138 = *(long **)(param_5 + 0x24);
      local_140 = lVar27;
      if (plStack_138 != (long *)0x0) {
        FUN_0085c940(1,plStack_138 + 1);
      }
                    /* try { // try from 006334d4 to 006334df has its CatchHandler @ 00634e60 */
      FUN_00634f84(param_1 + 0x9a,&local_160);
      FUN_00635094(&local_160);
LAB_006334e8:
      FUN_005db5b4(*param_2 + (ulong)local_164[0] * 0xe8,param_5);
      goto LAB_00634634;
    }
    if (*(char *)(param_1[3] + 0xc) == '\x01') {
      uVar45 = (ulong)(*(byte *)(lVar37 + 0x28) >> 1);
      lVar27 = lVar37 + 0x29;
      if ((*(byte *)(lVar37 + 0x28) & 1) != 0) {
        uVar45 = *(ulong *)(lVar37 + 0x30);
        lVar27 = *(long *)(lVar37 + 0x38);
      }
      FUN_00635108(&local_160,param_5,lVar27,uVar45);
      if ((char)pvStack_150 != '\x01') goto LAB_00633350;
      FUN_0037eb18(local_1b0,lVar37 + 0x28,&DAT_0014baad);
                    /* try { // try from 006332b8 to 006332c7 has its CatchHandler @ 00634e30 */
      FUN_00635304(local_1c8,&local_160);
                    /* try { // try from 006332c8 to 006332d7 has its CatchHandler @ 00634e20 */
      FUN_00601b8c(local_198,local_1b0,local_1c8);
                    /* try { // try from 006332d8 to 006332eb has its CatchHandler @ 00634e10 */
      FUN_00311508(&local_180,local_198,&DAT_001585bb);
                    /* try { // try from 006332f4 to 006332ff has its CatchHandler @ 00634e00 */
      FUN_0060a64c(local_1e0,param_1,*(undefined8 *)(param_5 + 0x2a),*(undefined4 *)(param_3 + 0x1c)
                  );
                    /* try { // try from 00633300 to 0063330f has its CatchHandler @ 00634d90 */
      FUN_00601b8c(&local_2c8,&local_180,local_1e0);
                    /* try { // try from 00633310 to 0063331b has its CatchHandler @ 00634d3c */
      FUN_005dafcc(param_3,&local_2c8);
      if ((local_2c8 & 1) == 0) {
        if ((local_1e0[0] & 1) == 0) goto LAB_0063332c;
LAB_00633534:
        free(local_1d0);
        if ((local_180 & 1) != 0) goto LAB_0063354c;
LAB_00633334:
        if ((local_198[0] & 1) == 0) goto LAB_0063333c;
LAB_00633564:
        free(local_188);
        if ((local_1c8[0] & 1) != 0) goto LAB_0063357c;
LAB_00633344:
        if ((local_1b0[0] & 1) == 0) goto LAB_006335a4;
        goto LAB_0063359c;
      }
      free(local_2b8);
      if ((local_1e0[0] & 1) != 0) goto LAB_00633534;
LAB_0063332c:
      if ((local_180 & 1) == 0) goto LAB_00633334;
LAB_0063354c:
      free(local_170);
      if ((local_198[0] & 1) != 0) goto LAB_00633564;
LAB_0063333c:
      if ((local_1c8[0] & 1) == 0) goto LAB_00633344;
LAB_0063357c:
      free(local_1b8);
      if ((local_1b0[0] & 1) != 0) goto LAB_0063359c;
    }
    else {
LAB_00633350:
      bVar31 = *(byte *)(lVar37 + 0x28);
      sVar2 = (ulong)(bVar31 >> 1);
      if ((bVar31 & 1) != 0) {
        sVar2 = *(size_t *)(lVar37 + 0x30);
      }
      uVar45 = sVar2 + 3;
      if (0xfffffffffffffff7 < uVar45) {
LAB_00634be8:
        if (*(long *)(lVar9 + 0x28) == local_78) {
          uVar21 = FUN_001f3b50(&local_2c8);
                    /* catch() { ... } // from try @ 00634068 with catch @ 00634c04 */
                    /* catch() { ... } // from try @ 006341ec with catch @ 00634f2c */
          FUN_00526810(&local_160);
          FUN_006395cc(&local_2c8);
          if (*(long *)(lVar9 + 0x28) == local_78) {
            FUN_0085cbfc(uVar21);
          }
        }
        goto LAB_00634f80;
      }
      if (uVar45 < 0x17) {
        local_2c0 = 0;
        pvVar44 = (void *)((ulong)&local_2c8 | 1);
        local_2b8 = (void *)0x0;
        local_2c8 = (ulong)(byte)((int)uVar45 << 1);
        if (sVar2 != 0) goto LAB_006333cc;
      }
      else {
        uVar43 = 0x19;
        if ((uVar45 | 7) != 0x17) {
          uVar43 = (uVar45 | 7) + 1;
        }
        pvVar44 = (void *)FUN_00860984(uVar43);
        local_2c8 = uVar43 | 1;
        local_2c0 = uVar45;
        local_2b8 = pvVar44;
LAB_006333cc:
        pvVar1 = (void *)(lVar37 + 0x29);
        if ((bVar31 & 1) != 0) {
          pvVar1 = *(void **)(lVar37 + 0x38);
        }
        memmove(pvVar44,pvVar1,sVar2);
      }
      *(undefined4 *)((long)pvVar44 + sVar2) = 0x203d20;
                    /* try { // try from 006333f8 to 0063340f has its CatchHandler @ 00634f14 */
      FUN_0060a64c(&local_180,param_1,param_5,*(undefined4 *)(param_3 + 0x1c));
      if ((local_180 & 1) == 0) {
        local_178 = (ulong)(local_180 >> 1);
        puVar10 = auStack_17f;
      }
      else {
        puVar10 = local_170;
      }
                    /* try { // try from 00633428 to 0063342f has its CatchHandler @ 00634eec */
      puVar19 = (ulong *)FUN_0081c200(&local_2c8,puVar10,local_178);
      pvStack_150 = (void *)puVar19[2];
      uStack_158 = puVar19[1];
      local_160 = *puVar19;
      puVar19[1] = 0;
      puVar19[2] = 0;
      *puVar19 = 0;
                    /* try { // try from 00633448 to 00633453 has its CatchHandler @ 00634eb0 */
      FUN_005dafcc(param_3,&local_160);
      if ((local_160 & 1) != 0) {
        free(pvStack_150);
      }
      local_1a0 = local_2b8;
      if ((local_180 & 1) != 0) {
        free(local_170);
        local_1a0 = local_2b8;
      }
      local_2b8 = local_1a0;
      if ((local_2c8 & 1) != 0) {
LAB_0063359c:
        free(local_1a0);
      }
    }
LAB_006335a4:
    if ((*(byte *)(lVar37 + 0x28) & 1) == 0) {
      local_230 = *(void **)(lVar37 + 0x38);
      pvStack_238 = *(void **)(lVar37 + 0x30);
      local_240 = *(ulong *)(lVar37 + 0x28);
      if ((*(byte *)(lVar37 + 0x28) & 1) != 0) goto LAB_006335c0;
LAB_006335e4:
      local_250 = *(void **)(lVar37 + 0x38);
      uStack_258 = *(ulong *)(lVar37 + 0x30);
      local_260 = *(ulong *)(lVar37 + 0x28);
    }
    else {
      FUN_0024a7cc(&local_240,*(undefined8 *)(lVar37 + 0x38),*(undefined8 *)(lVar37 + 0x30));
      if ((*(byte *)(lVar37 + 0x28) & 1) == 0) goto LAB_006335e4;
LAB_006335c0:
                    /* try { // try from 006335c4 to 006335cb has its CatchHandler @ 00634e70 */
      FUN_0024a7cc(&local_260,*(undefined8 *)(lVar37 + 0x38),*(undefined8 *)(lVar37 + 0x30));
    }
    local_128 = 100;
    local_124 = 1;
    local_a0 = 0xffffffff;
    uStack_118 = 0;
    local_120 = 0;
    uStack_110 = 0;
    uStack_e0 = 0;
    local_e8 = 0;
    uStack_d0 = 0;
    local_d8 = 0;
    uStack_c0 = 0;
    local_c8 = 0;
    uStack_b0 = 0;
    local_b8 = 0;
    local_98 = 0xffffffff;
    local_f0 = 0;
    local_94 = 0xff;
    local_a8 = 0xffffffff;
    local_160 = CONCAT44(local_160._4_4_,5);
    pvStack_150 = pvStack_238;
    uStack_158 = local_240;
    local_148 = local_230;
    local_140 = 0;
    uStack_100 = uStack_258;
    local_108 = local_260;
    local_9c = 0;
    pvStack_f8 = local_250;
    local_88 = 0;
    uStack_80 = 0;
    local_90 = 0;
    uVar45 = local_260 >> 1 & 0x7f;
    if ((local_260 & 1) != 0) {
      uVar45 = uStack_258;
    }
    plStack_138 = (long *)0x0;
    uStack_130 = 0;
    local_240 = local_240 & 0xffffffffffff0000;
    local_260 = local_260 & 0xffffffffffff0000;
    local_123 = 0;
    if (uVar45 != 0) {
                    /* try { // try from 006336a4 to 006336af has its CatchHandler @ 00634e78 */
      uStack_118 = FUN_002edbfc(&local_120,&local_108);
    }
    FUN_005db5b4(*param_2 + (ulong)local_164[0] * 0xe8,&local_160);
    FUN_00526810(&local_160);
    if ((local_260 & 1) != 0) {
      free(local_250);
    }
    if ((local_240 & 1) == 0) goto LAB_00634634;
    pvVar44 = local_230;
LAB_00633810:
    free(pvVar44);
  }
LAB_00634634:
  if (*(long *)(lVar9 + 0x28) == local_78) {
    return;
  }
LAB_00634f80:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

