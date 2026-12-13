// function: FUN_006d1f70
// address: 0x6d1f70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006d1f70(undefined4 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined4 *puVar1;
  ulong *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  ulong uVar7;
  long lVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  long lVar12;
  ulong *puVar13;
  undefined8 uVar14;
  ulong extraout_x1;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  uint *puVar18;
  ulong uVar19;
  long *plVar20;
  ulong uVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  undefined8 *puVar25;
  uint *puVar26;
  undefined4 *puVar27;
  bool bVar28;
  ulong *puVar29;
  size_t sVar30;
  ulong *puVar31;
  byte local_94 [4];
  ulong *local_90;
  ulong *local_88;
  ulong *local_80;
  long local_78;
  long *local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  uVar23 = param_3 & 0xffffffff;
  local_68 = *(long *)(lVar8 + 0x28);
  lVar12 = *(long *)*param_2;
  uVar15 = param_3 & 0xff;
  uVar22 = (uint)param_3;
  if (uVar15 < (ulong)((((long *)*param_2)[1] - lVar12 >> 3) * 0x34f72c234f72c235)) {
    lVar24 = param_2[1];
    if (*(int *)(lVar12 + uVar15 * 0xe8) == 0) {
      uVar19 = *(ulong *)(lVar24 + 0x2f0);
      if (uVar19 != 0) {
        uVar21 = uVar19 - 1;
        if ((uVar19 & uVar21) == 0) {
          uVar17 = (uint)uVar19 - 1 & uVar15;
          plVar20 = *(long **)(*(long *)(lVar24 + 0x2e8) + uVar17 * 8);
        }
        else {
          uVar17 = param_3 & 0xff;
          if (uVar19 <= uVar15) {
            uVar11 = (uint)uVar19 & 0xff;
            uVar16 = 0;
            if ((uVar19 & 0xff) != 0) {
              uVar16 = (uVar22 & 0xff) / uVar11;
            }
            uVar17 = (ulong)((uVar22 & 0xff) - uVar16 * uVar11);
          }
          plVar20 = *(long **)(*(long *)(lVar24 + 0x2e8) + uVar17 * 8);
        }
        if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
          if ((uVar19 & uVar21) == 0) {
            do {
              if (plVar20[1] == uVar15) {
                if ((uint)*(byte *)(plVar20 + 2) == (uVar22 & 0xff)) goto LAB_006d2104;
              }
              else if ((plVar20[1] & uVar21) != uVar17) break;
              plVar20 = (long *)*plVar20;
            } while (plVar20 != (long *)0x0);
          }
          else {
            do {
              uVar21 = plVar20[1];
              if (uVar21 == uVar15) {
                if ((uint)*(byte *)(plVar20 + 2) == (uVar22 & 0xff)) goto LAB_006d2104;
              }
              else {
                if (uVar19 <= uVar21) {
                  uVar7 = 0;
                  if (uVar19 != 0) {
                    uVar7 = uVar21 / uVar19;
                  }
                  uVar21 = uVar21 - uVar7 * uVar19;
                }
                if (uVar21 != uVar17) break;
              }
              plVar20 = (long *)*plVar20;
            } while (plVar20 != (long *)0x0);
          }
        }
      }
      FUN_005d58d4(lVar24,uVar23,**(undefined4 **)param_2[2],0);
      if (((extraout_x1 & 1) == 0) &&
         (lVar12 = FUN_0062f018(lVar24,uVar23,**(undefined4 **)param_2[2]), lVar12 == 0))
      goto LAB_006d2150;
    }
LAB_006d2104:
    if (*(long *)(lVar8 + 0x28) == local_68) {
      FUN_0062f1c0(param_1,lVar24,*param_2,uVar23,**(undefined4 **)param_2[2]);
      return;
    }
    goto LAB_006d2aa8;
  }
LAB_006d2150:
  if (((*(int **)param_2[2])[2] == 0x4c) &&
     (puVar25 = *(undefined8 **)param_2[3], puVar25[0x12] != puVar25[0x13])) {
    iVar4 = **(int **)param_2[2];
    FUN_005e3020(&local_78,puVar25);
    local_88 = (ulong *)0x0;
    local_80 = (ulong *)0x0;
    puVar26 = (uint *)puVar25[0x12];
    local_90 = (ulong *)0x0;
    bVar6 = *(byte *)(puVar25[2] + 1);
                    /* try { // try from 006d219c to 006d21a3 has its CatchHandler @ 006d2a60 */
    local_90 = (ulong *)FUN_00860984(8);
    bVar28 = false;
    local_88 = local_90 + 1;
    *(uint *)local_90 = *puVar26;
    *(bool *)((long)local_90 + 4) = (uint)bVar6 <= (uVar22 & 0xff);
    local_80 = local_88;
LAB_006d21fc:
    uVar11 = uVar22 & 0xff;
    local_88 = local_88 + -1;
    uVar15 = *local_88;
    if (((ulong)((long)(puVar25[0x16] - puVar25[0x15]) >> 2) <= (uVar15 & 0xffffffff)) ||
       (uVar16 = *(uint *)(puVar25[0x15] + (uVar15 & 0xffffffff) * 4), uVar16 == 0xffffffff))
    goto LAB_006d21f0;
    if (iVar4 == (int)uVar15) {
      if ((uVar15 >> 0x20 & 1) != 0) {
        bVar28 = true;
        goto LAB_006d2234;
      }
LAB_006d28e0:
      bVar28 = false;
      goto LAB_006d28e4;
    }
LAB_006d2234:
                    /* try { // try from 006d2240 to 006d225b has its CatchHandler @ 006d2a6c */
    uVar19 = FUN_005ecc74(local_70,uVar16,2 - (uVar15 >> 0x20));
    if ((uVar19 & 1) == 0) goto LAB_006d21f0;
    uVar19 = FUN_00521fd4(*puVar25,1,*(undefined4 *)(puVar25 + 4));
    if ((uVar19 & 1) == 0) goto LAB_006d28e0;
    puVar27 = (undefined4 *)(puVar25[0x12] + (ulong)uVar16 * 0x18);
    iVar5 = puVar27[2];
    if (iVar5 == 0x16) goto LAB_006d21f0;
    bVar9 = false;
    local_94[0] = (byte)(uVar15 >> 0x20);
    if (iVar5 < 0x3f) {
      if (iVar5 != 2) {
        if (iVar5 != 0x15) goto LAB_006d22e8;
        goto LAB_006d22bc;
      }
      if ((uint)*(byte *)((long)puVar27 + 0xd) != (uVar22 & 0xff)) {
LAB_006d233c:
        bVar9 = false;
        bVar10 = false;
        goto LAB_006d2398;
      }
      local_94[0] = 1;
    }
    else {
      if (iVar5 == 0x57) {
LAB_006d22bc:
        uVar16 = puVar27[3];
        if (uVar16 >> 0x18 == 0) {
LAB_006d22d8:
          bVar9 = (uVar16 >> 8 & 0xff) <= (uVar22 & 0xff);
          goto LAB_006d22e8;
        }
        if (iVar5 == 0x3f) goto LAB_006d22d0;
        bVar9 = false;
        if (iVar5 == 0x3a) goto LAB_006d2368;
LAB_006d22f0:
        if (iVar5 == 0x39) {
          bVar10 = *(byte *)((long)puVar27 + 0xd) + 2 == uVar11;
        }
        else if ((iVar5 == 0x38) && (((uint)puVar27[3] >> 8 & 0xff) <= (uVar22 & 0xff))) {
          bVar10 = uVar11 <= ((uint)puVar27[3] >> 8 & 0xff) + 2;
        }
        else {
LAB_006d2394:
          bVar10 = false;
        }
      }
      else {
        if (iVar5 == 0x3f) {
          uVar16 = puVar27[3];
LAB_006d22d0:
          if ((uVar16 & 0xff0000) != 0) goto LAB_006d233c;
          goto LAB_006d22d8;
        }
LAB_006d22e8:
        if (iVar5 != 0x3a) goto LAB_006d22f0;
LAB_006d2368:
        if (*(byte *)((long)puVar27 + 0xd) + 2 != uVar11) {
          if ((*(byte *)(puVar27 + 4) != 0) &&
             (uVar16 = *(byte *)((long)puVar27 + 0xd) + 3, uVar16 <= uVar11)) {
            bVar10 = uVar11 < uVar16 + *(byte *)(puVar27 + 4);
            goto LAB_006d2398;
          }
          goto LAB_006d2394;
        }
        bVar10 = true;
      }
LAB_006d2398:
                    /* try { // try from 006d2398 to 006d23a7 has its CatchHandler @ 006d2a68 */
      uVar11 = FUN_005fbab8(puVar25,puVar27,uVar23);
      if ((bVar9 || (uVar11 & 1) != 0) || bVar10) {
        local_94[0] = 0;
      }
    }
    switch(puVar27[2]) {
    case 3:
      if ((puVar27[3] & 0xff000000) == 0) goto LAB_006d2498;
      uVar11 = FUN_005780d4(puVar27[3],*puVar27);
      puVar13 = local_90;
      bVar6 = local_94[0];
      if (((int)uVar11 < 0) ||
         ((int)((ulong)(*(long *)(puVar25[2] + 0x70) - *(long *)(puVar25[2] + 0x68)) >> 2) <=
          (int)uVar11)) break;
      if (local_88 < local_80) goto LAB_006d2478;
      sVar30 = (long)local_88 - (long)local_90;
      lVar12 = (long)sVar30 >> 3;
      uVar15 = lVar12 + 1;
      if (uVar15 >> 0x3d != 0) goto LAB_006d2a34;
      uVar19 = (long)local_80 - (long)local_90 >> 2;
      if (uVar19 <= uVar15) {
        uVar19 = uVar15;
      }
      if (0x7ffffffffffffff7 < (ulong)((long)local_80 - (long)local_90)) {
        uVar19 = 0x1fffffffffffffff;
      }
      if (uVar19 >> 0x3d == 0) {
        lVar24 = FUN_00860984(uVar19 << 3);
        goto LAB_006d2554;
      }
LAB_006d2a20:
      if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* try { // try from 006d2a30 to 006d2a4b has its CatchHandler @ 006d2a4c */
        FUN_00266a44();
LAB_006d2a34:
        if (*(long *)(lVar8 + 0x28) == local_68) {
          uVar14 = FUN_006e1070(&local_90);
                    /* catch() { ... } // from try @ 006d2a30 with catch @ 006d2a4c */
                    /* catch() { ... } // from try @ 006d2240 with catch @ 006d2a6c */
          if (local_90 != (ulong *)0x0) {
            local_88 = local_90;
            free(local_90);
          }
          FUN_005e3950(&local_78);
          if (*(long *)(lVar8 + 0x28) == local_68) {
            FUN_0085cbfc(uVar14);
          }
        }
      }
      goto LAB_006d2aa8;
    default:
LAB_006d2498:
      uVar15 = FUN_007e21dc();
      if ((((uVar15 & 1) == 0) && (uVar15 = FUN_007e21fc(puVar27[2]), (uVar15 & 1) == 0)) &&
         (2 < puVar27[2] - 0x38)) {
        if ((ulong)(uint)puVar27[1] <
            (ulong)(*(long *)(puVar25[2] + 0x70) - *(long *)(puVar25[2] + 0x68) >> 2))
        goto LAB_006d28ac;
      }
      else {
        uVar11 = FUN_005780d4(puVar27[3],*puVar27);
        puVar13 = local_90;
        bVar6 = local_94[0];
        lVar12 = puVar25[2];
        if ((-1 < (int)uVar11) &&
           ((int)uVar11 < (int)((ulong)(*(long *)(lVar12 + 0x70) - *(long *)(lVar12 + 0x68)) >> 2)))
        {
          if (local_88 < local_80) {
            *(uint *)local_88 = uVar11;
            puVar31 = local_88 + 1;
            *(byte *)((long)local_88 + 4) = local_94[0];
          }
          else {
            sVar30 = (long)local_88 - (long)local_90;
            uVar15 = ((long)sVar30 >> 3) + 1;
            if (uVar15 >> 0x3d != 0) goto LAB_006d2a34;
            uVar19 = (long)local_80 - (long)local_90 >> 2;
            if (uVar19 <= uVar15) {
              uVar19 = uVar15;
            }
            if (0x7ffffffffffffff7 < (ulong)((long)local_80 - (long)local_90)) {
              uVar19 = 0x1fffffffffffffff;
            }
            if (uVar19 >> 0x3d != 0) goto LAB_006d2a20;
            lVar24 = FUN_00860984(uVar19 << 3);
            puVar26 = (uint *)(lVar24 + sVar30);
            puVar2 = (ulong *)(lVar24 + uVar19 * 8);
            *puVar26 = uVar11;
            puVar29 = (ulong *)(puVar26 + ((long)sVar30 >> 3) * -2);
            *(byte *)(puVar26 + 1) = bVar6;
            puVar31 = (ulong *)(puVar26 + 2);
            memcpy(puVar29,puVar13,sVar30);
            local_90 = puVar29;
            local_80 = puVar2;
            if (puVar13 != (ulong *)0x0) {
              local_88 = puVar31;
              free(puVar13);
              lVar12 = puVar25[2];
            }
          }
          local_88 = puVar31;
        }
        if ((ulong)(uint)puVar27[1] <
            (ulong)(*(long *)(lVar12 + 0x70) - *(long *)(lVar12 + 0x68) >> 2)) {
LAB_006d28ac:
                    /* try { // try from 006d28ac to 006d28bb has its CatchHandler @ 006d2a64 */
          FUN_006e0f68(&local_90,puVar27 + 1,local_94);
        }
      }
      break;
    case 0x17:
    case 0x18:
    case 0x3b:
    case 0x3d:
    case 0x43:
    case 0x4c:
      uVar11 = FUN_005780d4(puVar27[3],*puVar27);
      puVar13 = local_90;
      bVar6 = local_94[0];
      if ((-1 < (int)uVar11) &&
         ((int)uVar11 <
          (int)((ulong)(*(long *)(puVar25[2] + 0x70) - *(long *)(puVar25[2] + 0x68)) >> 2))) {
        if (local_88 < local_80) {
LAB_006d2478:
          *(uint *)local_88 = uVar11;
          *(byte *)((long)local_88 + 4) = local_94[0];
          local_88 = local_88 + 1;
          break;
        }
        sVar30 = (long)local_88 - (long)local_90;
        lVar12 = (long)sVar30 >> 3;
        uVar15 = lVar12 + 1;
        if (uVar15 >> 0x3d == 0) {
          uVar19 = (long)local_80 - (long)local_90 >> 2;
          if (uVar19 <= uVar15) {
            uVar19 = uVar15;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)local_80 - (long)local_90)) {
            uVar19 = 0x1fffffffffffffff;
          }
          if (uVar19 >> 0x3d != 0) goto LAB_006d2a20;
          lVar24 = FUN_00860984(uVar19 << 3);
LAB_006d2554:
          puVar26 = (uint *)(lVar24 + sVar30);
          puVar2 = (ulong *)(lVar24 + uVar19 * 8);
          puVar29 = (ulong *)(puVar26 + lVar12 * -2);
          *puVar26 = uVar11;
          puVar31 = (ulong *)(puVar26 + 2);
          *(byte *)(puVar26 + 1) = bVar6;
          memcpy(puVar29,puVar13,sVar30);
          local_90 = puVar29;
          local_80 = puVar2;
          if (puVar13 != (ulong *)0x0) {
            local_88 = puVar31;
LAB_006d2748:
            puVar31 = local_88;
            free(puVar13);
          }
LAB_006d274c:
          local_88 = puVar31;
          break;
        }
        goto LAB_006d2a34;
      }
      break;
    case 0x3c:
    case 0x44:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x59:
    case 0x5c:
      uVar11 = FUN_005780d4(puVar27[3],*puVar27);
      if (-1 < (int)uVar11) {
        lVar12 = FUN_005cb1d8(puVar25,uVar11);
        if ((lVar12 == 0) || ((*(int *)(lVar12 + 8) != 0x57 && (*(int *)(lVar12 + 8) != 0x15)))) {
LAB_006d25c0:
          bVar9 = true;
        }
        else {
          uVar15 = FUN_005fbab8(puVar25,lVar12,param_3 & 0xffffffff);
          if ((uVar15 & 1) == 0) {
            if (*(uint *)(lVar12 + 0xc) >> 0x18 != 0) goto LAB_006d25c0;
            bVar9 = (uVar22 & 0xff) < (*(uint *)(lVar12 + 0xc) >> 8 & 0xff);
          }
          else {
            bVar9 = false;
          }
        }
        puVar13 = local_90;
        if ((int)((ulong)(*(long *)(puVar25[2] + 0x70) - *(long *)(puVar25[2] + 0x68)) >> 2) <=
            (int)uVar11) goto LAB_006d2698;
        bVar6 = bVar9 & local_94[0];
        if (local_88 < local_80) {
          *(uint *)local_88 = uVar11;
          puVar31 = local_88 + 1;
          *(byte *)((long)local_88 + 4) = bVar6;
LAB_006d2694:
          local_88 = puVar31;
          goto LAB_006d2698;
        }
        sVar30 = (long)local_88 - (long)local_90;
        uVar15 = ((long)sVar30 >> 3) + 1;
        if (uVar15 >> 0x3d == 0) {
          uVar19 = (long)local_80 - (long)local_90 >> 2;
          if (uVar19 <= uVar15) {
            uVar19 = uVar15;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)local_80 - (long)local_90)) {
            uVar19 = 0x1fffffffffffffff;
          }
          if (uVar19 >> 0x3d == 0) {
            lVar12 = FUN_00860984(uVar19 << 3);
            puVar26 = (uint *)(lVar12 + sVar30);
            puVar2 = (ulong *)(lVar12 + uVar19 * 8);
            *puVar26 = uVar11;
            puVar29 = (ulong *)(puVar26 + ((long)sVar30 >> 3) * -2);
            *(byte *)(puVar26 + 1) = bVar6;
            puVar31 = (ulong *)(puVar26 + 2);
            memcpy(puVar29,puVar13,sVar30);
            local_90 = puVar29;
            local_80 = puVar2;
            if (puVar13 != (ulong *)0x0) {
              local_88 = puVar31;
              free(puVar13);
            }
            goto LAB_006d2694;
          }
          goto LAB_006d29f4;
        }
LAB_006d2a08:
        if (*(long *)(lVar8 + 0x28) == local_68) {
          FUN_006e1070(&local_90);
          goto LAB_006d2a20;
        }
        goto LAB_006d2aa8;
      }
LAB_006d2698:
      puVar13 = local_90;
      if ((ulong)(uint)puVar27[1] <
          (ulong)(*(long *)(puVar25[2] + 0x70) - *(long *)(puVar25[2] + 0x68) >> 2)) {
        if (local_80 <= local_88) {
          sVar30 = (long)local_88 - (long)local_90;
          uVar15 = ((long)sVar30 >> 3) + 1;
          if (uVar15 >> 0x3d != 0) goto LAB_006d2a08;
          uVar19 = (long)local_80 - (long)local_90 >> 2;
          if (uVar19 <= uVar15) {
            uVar19 = uVar15;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)local_80 - (long)local_90)) {
            uVar19 = 0x1fffffffffffffff;
          }
          if (uVar19 >> 0x3d == 0) {
            lVar12 = FUN_00860984(uVar19 << 3);
            puVar1 = (undefined4 *)(lVar12 + sVar30);
            puVar29 = (ulong *)(puVar1 + ((long)sVar30 >> 3) * -2);
            puVar2 = (ulong *)(lVar12 + uVar19 * 8);
            *puVar1 = puVar27[1];
            puVar31 = (ulong *)(puVar1 + 2);
            *(byte *)(puVar1 + 1) = local_94[0];
            memcpy(puVar29,puVar13,sVar30);
            local_90 = puVar29;
            local_80 = puVar2;
            if (puVar13 != (ulong *)0x0) {
              local_88 = puVar31;
              goto LAB_006d2748;
            }
            goto LAB_006d274c;
          }
LAB_006d29f4:
          if (*(long *)(lVar8 + 0x28) != local_68) goto LAB_006d2aa8;
          FUN_00266a44();
          goto LAB_006d2a08;
        }
        *(undefined4 *)local_88 = puVar27[1];
        *(byte *)((long)local_88 + 4) = local_94[0];
        local_88 = local_88 + 1;
      }
    }
LAB_006d21f0:
    if (local_90 == local_88) goto LAB_006d28e4;
    goto LAB_006d21fc;
  }
LAB_006d29bc:
  FUN_005f2448(param_1);
  goto LAB_006d29c4;
LAB_006d28e4:
  if (local_90 != (ulong *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_70 != (long *)0x0) {
    puVar26 = (uint *)local_70[3];
    puVar3 = (uint *)local_70[4];
    if (puVar26 != puVar3) {
      do {
        puVar18 = puVar26 + 1;
        *(undefined1 *)(*local_70 + (ulong)*puVar26) = 0;
        puVar26 = puVar18;
      } while (puVar18 != puVar3);
      puVar26 = (uint *)local_70[3];
    }
    local_70[4] = (long)puVar26;
  }
  if (local_78 != 0) {
    *(long *)(local_78 + 0x610) = *(long *)(local_78 + 0x610) + -1;
  }
  if (!bVar28) goto LAB_006d29bc;
  param_1[0x30] = 0xffffffff;
  param_1[0x32] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x33) = 0xff;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  param_1[0xe] = 100;
  *(undefined1 *)(param_1 + 0xf) = 1;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x31) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *param_1 = 1;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 2) = 0x6c696e06;
  param_1[0x16] = 0x6c696e06;
  *(undefined1 *)((long)param_1 + 0x3d) = 1;
LAB_006d29c4:
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return;
  }
LAB_006d2aa8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

