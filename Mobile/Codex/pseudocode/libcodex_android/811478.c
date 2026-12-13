// function: FUN_00811478
// address: 0x811478
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined1 *
FUN_00811478(long *param_1,undefined8 *param_2,ulong param_3,ulong *param_4,ulong param_5,
            uint param_6)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  int iVar22;
  ulong uVar23;
  undefined8 *puVar24;
  long lVar25;
  undefined8 *puVar26;
  ulong uVar27;
  undefined1 *puVar28;
  undefined8 *puVar29;
  undefined1 *puVar30;
  ulong uVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  uint uVar34;
  ulong *puVar35;
  undefined1 *puVar36;
  ulong uVar37;
  undefined1 *puVar38;
  ulong uVar39;
  ulong *puVar40;
  long lVar41;
  size_t sVar42;
  ulong *puVar43;
  undefined8 *puVar44;
  undefined8 *puVar45;
  long lVar46;
  undefined1 *puVar47;
  undefined8 *puVar48;
  uint uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 *local_1f0;
  undefined8 *local_1c0;
  ulong local_1b8;
  size_t sStack_1b0;
  ulong local_1a8;
  ulong local_1a0;
  uint local_198;
  ulong *local_190;
  ulong *local_188;
  ulong *local_180;
  ulong local_178;
  long local_170;
  ulong local_168;
  long local_160;
  ulong local_158;
  long local_150;
  ulong local_148 [5];
  ulong local_120 [22];
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  iVar22 = (int)param_1[0xed4];
  if (iVar22 == 1) {
    puVar47 = (undefined1 *)param_1[0xed2];
    local_1c0 = (undefined8 *)param_1[0xeb5];
    local_1f0 = (undefined8 *)param_1[0xed3];
  }
  else {
    puVar47 = (undefined1 *)
              ((long)param_2 + (param_3 & ((long)param_3 >> 0x3f ^ 0xffffffffffffffffU)));
    local_1c0 = (undefined8 *)param_1[0xeb5];
    local_1f0 = (undefined8 *)param_1[0xed3];
  }
  puVar45 = param_2;
  if (param_6 != 0) {
    lVar25 = param_1[0xe9a];
    puVar48 = (undefined8 *)param_1[0xe99];
    local_148[1] = param_1[0xd08] & 0xffffffff;
    uVar20 = (ulong)*(uint *)((long)param_1 + 0x683c);
    *(undefined4 *)((long)param_1 + 0x7534) = 1;
    puVar26 = (undefined8 *)param_1[0xe9b];
    uVar21 = param_6;
    if (7 < (int)param_6) {
      uVar21 = 8;
    }
    uVar39 = (ulong)uVar21;
    local_148[0] = uVar20;
    local_148[2] = (ulong)param_1[0xd08] >> 0x20;
    if (param_5 == 0) {
LAB_00811738:
      if (*(long *)(lVar12 + 0x28) == local_70) {
        return (undefined1 *)0xffffffffffffffec;
      }
      goto LAB_0081174c;
    }
    local_180 = param_4 + 1;
    lVar41 = param_5 - 8;
    local_188 = param_4;
    if (param_5 < 8) {
      local_1a0 = (ulong)(byte)*param_4;
      if ((long)param_5 < 5) {
        if (param_5 != 2) {
          if (param_5 != 3) {
            if (param_5 != 4) goto LAB_008116b0;
            goto LAB_00811694;
          }
          goto LAB_0081169c;
        }
LAB_008116a4:
        local_1a0 = local_1a0 + (ulong)*(byte *)((long)param_4 + 1) * 0x100;
      }
      else {
        if (param_5 == 5) {
LAB_0081168c:
          local_1a0 = local_1a0 + ((ulong)*(byte *)((long)param_4 + 4) << 0x20);
LAB_00811694:
          local_1a0 = local_1a0 + (ulong)*(byte *)((long)param_4 + 3) * 0x1000000;
LAB_0081169c:
          local_1a0 = local_1a0 + (ulong)*(byte *)((long)param_4 + 2) * 0x10000;
          goto LAB_008116a4;
        }
        if (param_5 == 6) {
LAB_00811684:
          local_1a0 = local_1a0 + ((ulong)*(byte *)((long)param_4 + 5) << 0x28);
          goto LAB_0081168c;
        }
        if (param_5 == 7) {
          local_1a0 = local_1a0 | (ulong)*(byte *)((long)param_4 + 6) << 0x30;
          goto LAB_00811684;
        }
      }
LAB_008116b0:
      uVar15 = (uint)*(byte *)((long)param_4 + (param_5 - 1));
      local_190 = param_4;
      if (uVar15 == 0) goto LAB_00811738;
      lVar41 = 0;
      iVar22 = (int)LZCOUNT(uVar15) + (int)param_5 * -8 + 0x29;
    }
    else {
      local_190 = (ulong *)((long)param_4 + lVar41);
      local_1a0 = *local_190;
      if ((local_1a0 >> 0x38 == 0) || (0xffffffffffffff88 < param_5)) goto LAB_00811738;
      iVar22 = 8 - ((uint)LZCOUNT((uint)(byte)(local_1a0 >> 0x38)) ^ 0x1f);
    }
    uVar15 = *(uint *)(*param_1 + 4);
    local_198 = uVar15 + iVar22;
    uVar27 = local_1a0 >> ((ulong)-local_198 & 0x3f) &
             (ulong)*(uint *)(&DAT_00177aa8 + (ulong)uVar15 * 4);
    if (local_198 < 0x41) {
      if (lVar41 < 8) {
        puVar35 = param_4;
        if (lVar41 == 0) goto LAB_0081176c;
        uVar15 = (uint)lVar41;
        if (param_4 <= (ulong *)((long)param_4 + (lVar41 - (ulong)(local_198 >> 3)))) {
          uVar15 = local_198 >> 3;
        }
        local_190 = (ulong *)((long)param_4 + (lVar41 - (ulong)uVar15));
        local_198 = local_198 + uVar15 * -8;
        local_1a0 = *local_190;
      }
      else {
        uVar15 = local_198 >> 3;
        local_198 = local_198 & 7;
        local_190 = (ulong *)((long)param_4 + (lVar41 - (ulong)uVar15));
        local_1a0 = *local_190;
      }
      puVar35 = local_190;
    }
    else {
      puVar35 = (ulong *)&DAT_00177b28;
      local_190 = (ulong *)&DAT_00177b28;
    }
LAB_0081176c:
    local_170 = *param_1 + 8;
    uVar15 = *(uint *)(param_1[2] + 4);
    local_198 = uVar15 + local_198;
    uVar31 = local_1a0 >> ((ulong)-local_198 & 0x3f) &
             (ulong)*(uint *)(&DAT_00177aa8 + (ulong)uVar15 * 4);
    iVar22 = (int)param_4;
    if (local_198 < 0x41) {
      if (puVar35 < local_180) {
        puVar40 = param_4;
        if (puVar35 == param_4) goto LAB_00811804;
        uVar15 = (int)puVar35 - iVar22;
        if (param_4 <= (ulong *)((long)puVar35 - (ulong)(local_198 >> 3))) {
          uVar15 = local_198 >> 3;
        }
        local_198 = local_198 + uVar15 * -8;
      }
      else {
        uVar15 = local_198 >> 3;
        local_198 = local_198 & 7;
      }
      puVar40 = (ulong *)((long)puVar35 - (ulong)uVar15);
      local_1a0 = *puVar40;
      local_190 = puVar40;
    }
    else {
      puVar40 = (ulong *)&DAT_00177b28;
      local_190 = (ulong *)&DAT_00177b28;
    }
LAB_00811804:
    local_160 = param_1[2] + 8;
    lVar41 = (long)param_2 - (long)puVar48;
    uVar15 = *(uint *)(param_1[1] + 4);
    local_198 = uVar15 + local_198;
    uVar16 = (ulong)local_198;
    uVar37 = local_1a0 >> ((ulong)-local_198 & 0x3f) &
             (ulong)*(uint *)(&DAT_00177aa8 + (ulong)uVar15 * 4);
    if (local_198 < 0x41) {
      if (puVar40 < local_180) {
        puVar35 = param_4;
        if (puVar40 == param_4) goto LAB_008118a4;
        uVar15 = (int)puVar40 - iVar22;
        if (param_4 <= (ulong *)((long)puVar40 - (ulong)(local_198 >> 3))) {
          uVar15 = local_198 >> 3;
        }
        local_198 = local_198 + uVar15 * -8;
      }
      else {
        uVar15 = local_198 >> 3;
        local_198 = local_198 & 7;
      }
      local_190 = (ulong *)((long)puVar40 - (ulong)uVar15);
      uVar16 = (ulong)local_198;
      local_1a0 = *local_190;
      puVar35 = local_190;
    }
    else {
      puVar35 = (ulong *)&DAT_00177b28;
      local_190 = (ulong *)&DAT_00177b28;
    }
LAB_008118a4:
    uVar15 = (uint)uVar16;
    local_150 = param_1[1] + 8;
    uVar14 = (ulong)(param_6 - 1);
    local_178 = uVar27;
    local_168 = uVar31;
    local_158 = uVar37;
    if ((int)param_6 < 1) {
      uVar39 = 0;
      uVar49 = 0;
      if ((int)param_6 < 1) goto LAB_00812a28;
    }
    else {
      puVar40 = local_120;
      uVar17 = uVar39;
      uVar23 = local_1a0;
      puVar43 = puVar35;
      do {
        puVar4 = (ushort *)(local_150 + uVar37 * 8);
        puVar5 = (ushort *)(local_170 + uVar27 * 8);
        uVar18 = (ulong)*(uint *)(puVar4 + 2);
        bVar8 = (byte)puVar4[1];
        puVar6 = (ushort *)(local_160 + uVar31 * 8);
        uVar19 = (ulong)*(uint *)(puVar5 + 2);
        bVar9 = (byte)puVar6[1];
        uVar15 = *(uint *)(puVar6 + 2);
        uVar49 = (uint)bVar9;
        if (bVar9 < 2) {
          bVar13 = *(uint *)(puVar5 + 2) == 0;
          if (bVar9 == 0) {
            local_148[0] = local_148[bVar13];
            local_148[1] = local_148[!bVar13];
            uVar20 = local_148[0];
          }
          else {
            uVar11 = uVar16 & 0x3f;
            if (bVar13) {
              uVar15 = uVar15 + 1;
            }
            local_198 = (int)uVar16 + 1;
            uVar16 = (ulong)local_198;
            lVar46 = (ulong)uVar15 - ((long)(uVar23 << uVar11) >> 0x3f);
            if (lVar46 == 3) {
              local_148[0] = (uVar20 - 1) - (ulong)(uVar20 - 1 == 0);
LAB_00811bb4:
              local_148[2] = local_148[1];
            }
            else {
              local_148[0] = local_148[lVar46];
              local_148[0] = local_148[0] - (local_148[0] == 0);
              if (lVar46 != 1) goto LAB_00811bb4;
            }
            local_148[1] = uVar20;
            uVar20 = local_148[0];
          }
        }
        else {
          uVar11 = uVar16 & 0x3f;
          local_198 = (int)uVar16 + uVar49;
          uVar16 = (ulong)local_198;
          local_148[2] = local_148[1];
          local_148[0] = ((uVar23 << uVar11) >> ((ulong)-uVar49 & 0x3f)) + (ulong)uVar15;
          local_148[1] = uVar20;
          uVar20 = local_148[0];
        }
        if (bVar8 != 0) {
          uVar11 = uVar16 & 0x3f;
          local_198 = (int)uVar16 + (uint)bVar8;
          uVar16 = (ulong)local_198;
          uVar18 = ((uVar23 << uVar11) >> ((ulong)-(uint)bVar8 & 0x3f)) + uVar18;
        }
        if (0x1e < ((uint)bVar8 + (uint)(byte)puVar5[1] + uVar49 & 0xff)) {
          uVar15 = (uint)uVar16;
          if (uVar15 < 0x41) {
            if (puVar43 < local_180) {
              if (puVar43 == param_4) {
                puVar43 = param_4;
                goto LAB_008119f8;
              }
              uVar49 = (int)puVar43 - iVar22;
              if (param_4 <= (ulong *)((long)puVar43 - (ulong)(uVar15 >> 3))) {
                uVar49 = uVar15 >> 3;
              }
              local_198 = uVar15 + uVar49 * -8;
            }
            else {
              uVar49 = uVar15 >> 3;
              local_198 = uVar15 & 7;
            }
            local_190 = (ulong *)((long)puVar43 - (ulong)uVar49);
            uVar16 = (ulong)local_198;
            uVar23 = *local_190;
            puVar35 = local_190;
            puVar43 = local_190;
            local_1a0 = uVar23;
          }
          else {
            puVar43 = (ulong *)&DAT_00177b28;
            local_190 = (ulong *)&DAT_00177b28;
            puVar35 = (ulong *)&DAT_00177b28;
          }
        }
LAB_008119f8:
        uVar15 = (uint)(byte)puVar5[1];
        if (uVar15 != 0) {
          uVar11 = uVar16 & 0x3f;
          local_198 = (int)uVar16 + uVar15;
          uVar16 = (ulong)local_198;
          uVar19 = ((uVar23 << uVar11) >> ((ulong)-uVar15 & 0x3f)) + uVar19;
        }
        if (uVar14 != 0) {
          iVar2 = (int)uVar16 + (uint)*(byte *)((long)puVar5 + 3);
          iVar3 = iVar2 + (uint)*(byte *)((long)puVar4 + 3);
          local_198 = iVar3 + (uint)*(byte *)((long)puVar6 + 3);
          uVar16 = (ulong)local_198;
          uVar37 = (uVar23 >> ((ulong)(uint)-iVar3 & 0x3f) &
                   (ulong)*(uint *)(&DAT_00177aa8 + (ulong)(uint)*(byte *)((long)puVar4 + 3) * 4)) +
                   (ulong)*puVar4;
          uVar27 = (uVar23 >> ((ulong)(uint)-iVar2 & 0x3f) &
                   (ulong)*(uint *)(&DAT_00177aa8 + (ulong)(uint)*(byte *)((long)puVar5 + 3) * 4)) +
                   (ulong)*puVar5;
          uVar31 = (uVar23 >> ((ulong)-local_198 & 0x3f) &
                   (ulong)*(uint *)(&DAT_00177aa8 + (ulong)(uint)*(byte *)((long)puVar6 + 3) * 4)) +
                   (ulong)*puVar6;
          local_178 = uVar27;
          local_168 = uVar31;
          local_158 = uVar37;
          if (local_198 < 0x41) {
            if (puVar43 < local_180) {
              if (puVar43 == param_4) {
                puVar43 = param_4;
                goto LAB_008118e0;
              }
              uVar15 = (int)puVar43 - iVar22;
              if (param_4 <= (ulong *)((long)puVar43 - (ulong)(local_198 >> 3))) {
                uVar15 = local_198 >> 3;
              }
              local_198 = local_198 + uVar15 * -8;
            }
            else {
              uVar15 = local_198 >> 3;
              local_198 = local_198 & 7;
            }
            local_190 = (ulong *)((long)puVar43 - (ulong)uVar15);
            uVar16 = (ulong)local_198;
            uVar23 = *local_190;
            puVar35 = local_190;
            puVar43 = local_190;
            local_1a0 = uVar23;
          }
          else {
            puVar43 = (ulong *)&DAT_00177b28;
            local_190 = (ulong *)&DAT_00177b28;
            puVar35 = (ulong *)&DAT_00177b28;
          }
        }
LAB_008118e0:
        uVar15 = (uint)uVar16;
        uVar11 = uVar19 + lVar41;
        uVar17 = uVar17 - 1;
        lVar41 = uVar11 + uVar18;
        uVar14 = uVar14 - 1;
        puVar1 = puVar26;
        if (uVar20 <= uVar11) {
          puVar1 = puVar48;
        }
        puVar28 = (undefined1 *)((long)puVar1 + (uVar11 - uVar20));
        Hint_Prefetch(puVar28,0,0,0);
        Hint_Prefetch(puVar28 + 0x40,0,0,0);
        puVar40[-2] = uVar19;
        puVar40[-1] = uVar18;
        *puVar40 = uVar20;
        puVar40 = puVar40 + 3;
      } while (uVar17 != 0);
      uVar49 = uVar21;
      local_148[0] = uVar20;
      if ((int)param_6 <= (int)uVar21) {
LAB_00812a28:
        puVar28 = (undefined1 *)0xffffffffffffffec;
        if (puVar35 == param_4) goto LAB_00812a78;
        goto LAB_00813500;
      }
    }
    puVar1 = (undefined8 *)((long)param_1 + 0x76a4);
LAB_00811c50:
    puVar4 = (ushort *)(local_160 + local_168 * 8);
    puVar5 = (ushort *)(local_150 + local_158 * 8);
    puVar6 = (ushort *)(local_170 + local_178 * 8);
    bVar8 = (byte)puVar4[1];
    uVar15 = *(uint *)(puVar4 + 2);
    uVar20 = (ulong)*(uint *)(puVar5 + 2);
    bVar9 = (byte)puVar5[1];
    uVar49 = *(uint *)(puVar6 + 2);
    uVar27 = (ulong)uVar49;
    bVar10 = (byte)puVar6[1];
    uVar34 = (uint)bVar8;
    puVar35 = local_148;
    if (bVar8 < 2) {
      if (bVar8 != 0) {
        if (uVar49 == 0) {
          uVar15 = uVar15 + 1;
        }
        lVar46 = (ulong)uVar15 - ((long)(local_1a0 << ((ulong)local_198 & 0x3f)) >> 0x3f);
        local_198 = local_198 + 1;
        if (lVar46 == 3) {
          uVar31 = (local_148[0] - 1) - (ulong)(local_148[0] - 1 == 0);
        }
        else {
          uVar31 = local_148[lVar46];
          uVar31 = uVar31 - (uVar31 == 0);
          if (lVar46 == 1) goto LAB_00811cec;
        }
        local_148[2] = local_148[1];
        goto LAB_00811cc8;
      }
      uVar31 = local_148[uVar49 == 0];
      puVar35 = local_148 + (uVar49 != 0);
    }
    else {
      uVar31 = (ulong)local_198;
      local_198 = local_198 + uVar34;
      uVar31 = ((local_1a0 << (uVar31 & 0x3f)) >> ((ulong)-uVar34 & 0x3f)) + (ulong)uVar15;
      local_148[2] = local_148[1];
LAB_00811cc8:
      local_148[2] = local_148[1];
    }
LAB_00811cec:
    local_148[0] = uVar31;
    local_148[1] = *puVar35;
    if (bVar9 != 0) {
      uVar37 = (ulong)local_198;
      local_198 = local_198 + bVar9;
      uVar20 = ((local_1a0 << (uVar37 & 0x3f)) >> ((ulong)-(uint)bVar9 & 0x3f)) + uVar20;
    }
    if (0x1e < ((uint)bVar9 + (uint)bVar10 + uVar34 & 0xff)) {
      if (local_198 < 0x41) {
        if (local_190 < local_180) {
          if (local_190 == local_188) goto LAB_00811d2c;
          uVar15 = (int)local_190 - (int)local_188;
          if (local_188 <= (ulong *)((long)local_190 - (ulong)(local_198 >> 3))) {
            uVar15 = local_198 >> 3;
          }
          local_198 = local_198 + uVar15 * -8;
        }
        else {
          uVar15 = local_198 >> 3;
          local_198 = local_198 & 7;
        }
        local_190 = (ulong *)((long)local_190 - (ulong)uVar15);
        local_1a0 = *local_190;
      }
      else {
        local_190 = (ulong *)&DAT_00177b28;
      }
    }
LAB_00811d2c:
    if (bVar10 != 0) {
      uVar37 = (ulong)local_198;
      local_198 = local_198 + bVar10;
      uVar27 = ((local_1a0 << (uVar37 & 0x3f)) >> ((ulong)-(uint)bVar10 & 0x3f)) + uVar27;
    }
    uVar15 = (uint)uVar39;
    if (uVar15 == param_6 - 1) {
LAB_00811e20:
      if ((int)param_1[0xed4] == 2) goto LAB_00811e30;
LAB_008123f4:
      uVar16 = (ulong)(uVar15 & 7);
      uVar37 = local_148[uVar16 * 3 + 3];
      uVar39 = local_148[uVar16 * 3 + 4];
      uVar16 = local_120[uVar16 * 3];
      puVar44 = (undefined8 *)((long)puVar45 + uVar37);
      puVar29 = (undefined8 *)((long)local_1c0 + uVar37);
      puVar33 = (undefined8 *)((long)puVar44 - uVar16);
      Hint_Prefetch(puVar33,0,0,0);
      if ((local_1f0 < puVar29) ||
         (puVar28 = (undefined1 *)(uVar39 + uVar37),
         puVar47 + -0x20 < (undefined1 *)((long)puVar45 + (long)puVar28))) {
        local_1b8 = uVar37;
        sStack_1b0 = uVar39;
        local_1a8 = uVar16;
        puVar28 = (undefined1 *)
                  FUN_00815340(puVar45,puVar47,&local_1b8,&local_1c0,local_1f0,puVar48,lVar25,
                               puVar26);
      }
      else {
        uVar50 = *local_1c0;
        puVar45[1] = local_1c0[1];
        *puVar45 = uVar50;
        if (0x10 < uVar37) {
          uVar50 = local_1c0[2];
          puVar45[3] = local_1c0[3];
          puVar45[2] = uVar50;
          if (0x10 < (long)(uVar37 - 0x10)) {
            puVar32 = puVar45 + 4;
            puVar24 = local_1c0 + 6;
            do {
              uVar50 = puVar24[-2];
              puVar32[1] = puVar24[-1];
              *puVar32 = uVar50;
              uVar50 = *puVar24;
              puVar32[3] = puVar24[1];
              puVar32[2] = uVar50;
              puVar32 = puVar32 + 4;
              puVar24 = puVar24 + 4;
            } while (puVar32 < puVar44);
          }
        }
        local_1c0 = puVar29;
        if ((ulong)((long)puVar44 - (long)puVar48) < uVar16) {
          if ((ulong)((long)puVar44 - lVar25) < uVar16) goto LAB_00813534;
          lVar46 = (long)puVar33 - (long)puVar48;
          puVar30 = (undefined1 *)((long)puVar26 + lVar46);
          if (puVar30 + uVar39 <= puVar26) {
            memmove(puVar44,puVar30,uVar39);
            goto LAB_00812564;
          }
          memmove(puVar44,puVar30,-lVar46);
          puVar44 = (undefined8 *)((long)puVar44 - lVar46);
          uVar39 = lVar46 + uVar39;
          puVar33 = puVar48;
        }
        if (uVar16 < 0x10) {
          if (uVar16 < 8) {
            iVar22 = *(int *)(&DAT_0015a1e0 + uVar16 * 4);
            *(undefined1 *)puVar44 = *(undefined1 *)puVar33;
            *(undefined1 *)((long)puVar44 + 1) = *(undefined1 *)((long)puVar33 + 1);
            *(undefined1 *)((long)puVar44 + 2) = *(undefined1 *)((long)puVar33 + 2);
            *(undefined1 *)((long)puVar44 + 3) = *(undefined1 *)((long)puVar33 + 3);
            puVar7 = (undefined4 *)((long)puVar33 + (ulong)*(uint *)(&DAT_0015a2c0 + uVar16 * 4));
            puVar33 = (undefined8 *)((long)puVar7 - (long)iVar22);
            *(undefined4 *)((long)puVar44 + 4) = *puVar7;
          }
          else {
            *puVar44 = *puVar33;
          }
          if (8 < uVar39) {
            puVar29 = puVar33 + 1;
            puVar32 = puVar44 + 1;
            if ((long)puVar32 - (long)puVar29 < 0x10) {
              do {
                puVar33 = puVar32 + 1;
                *puVar32 = *puVar29;
                puVar32 = puVar33;
                puVar29 = puVar29 + 1;
              } while (puVar33 < (undefined8 *)((long)puVar44 + uVar39));
            }
            else {
              uVar50 = *puVar29;
              puVar44[2] = puVar33[2];
              *puVar32 = uVar50;
              if (0x18 < (long)uVar39) {
                puVar29 = puVar44 + 3;
                puVar33 = puVar33 + 5;
                do {
                  uVar50 = puVar33[-2];
                  puVar29[1] = puVar33[-1];
                  *puVar29 = uVar50;
                  uVar50 = *puVar33;
                  puVar29[3] = puVar33[1];
                  puVar29[2] = uVar50;
                  puVar29 = puVar29 + 4;
                  puVar33 = puVar33 + 4;
                } while (puVar29 < (undefined8 *)((long)puVar44 + uVar39));
              }
            }
          }
        }
        else {
          uVar50 = *puVar33;
          puVar44[1] = puVar33[1];
          *puVar44 = uVar50;
          if (0x10 < (long)uVar39) {
            puVar29 = puVar44 + 2;
            do {
              uVar50 = puVar33[2];
              puVar29[1] = puVar33[3];
              *puVar29 = uVar50;
              uVar50 = puVar33[4];
              puVar29[3] = puVar33[5];
              puVar29[2] = uVar50;
              puVar29 = puVar29 + 4;
              puVar33 = puVar33 + 4;
            } while (puVar29 < (undefined8 *)((long)puVar44 + uVar39));
          }
        }
      }
    }
    else {
      iVar22 = local_198 + *(byte *)((long)puVar6 + 3);
      iVar2 = iVar22 + (uint)*(byte *)((long)puVar5 + 3);
      local_198 = iVar2 + (uint)*(byte *)((long)puVar4 + 3);
      local_178 = (local_1a0 >> ((ulong)(uint)-iVar22 & 0x3f) &
                  (ulong)*(uint *)(&DAT_00177aa8 + (ulong)(uint)*(byte *)((long)puVar6 + 3) * 4)) +
                  (ulong)*puVar6;
      local_158 = (local_1a0 >> ((ulong)(uint)-iVar2 & 0x3f) &
                  (ulong)*(uint *)(&DAT_00177aa8 + (ulong)*(byte *)((long)puVar5 + 3) * 4)) +
                  (ulong)*puVar5;
      local_168 = (local_1a0 >> ((ulong)-local_198 & 0x3f) &
                  (ulong)*(uint *)(&DAT_00177aa8 + (ulong)(uint)*(byte *)((long)puVar4 + 3) * 4)) +
                  (ulong)*puVar4;
      if (local_198 < 0x41) {
        if (local_190 < local_180) {
          if (local_190 == local_188) goto LAB_00811e20;
          uVar49 = (int)local_190 - (int)local_188;
          if (local_188 <= (ulong *)((long)local_190 - (ulong)(local_198 >> 3))) {
            uVar49 = local_198 >> 3;
          }
          local_198 = local_198 + uVar49 * -8;
        }
        else {
          uVar49 = local_198 >> 3;
          local_198 = local_198 & 7;
        }
        local_190 = (ulong *)((long)local_190 - (ulong)uVar49);
        local_1a0 = *local_190;
        goto LAB_00811e20;
      }
      local_190 = (ulong *)&DAT_00177b28;
      if ((int)param_1[0xed4] != 2) goto LAB_008123f4;
LAB_00811e30:
      puVar29 = (undefined8 *)param_1[0xed3];
      uVar39 = (ulong)(uVar15 & 7);
      puVar35 = local_148 + uVar39 * 3 + 3;
      uVar37 = *puVar35;
      puVar44 = (undefined8 *)((long)local_1c0 + uVar37);
      if (puVar29 < puVar44) {
        puVar28 = (undefined1 *)((long)puVar29 - (long)local_1c0);
        if (puVar28 != (undefined1 *)0x0) {
          if (puVar47 + -(long)puVar45 < puVar28) goto LAB_008134e0;
          uVar37 = (long)puVar45 - (long)local_1c0;
          puVar44 = (undefined8 *)((long)puVar45 + (long)puVar28);
          if (((long)uVar37 < -7) && (7 < (long)puVar28)) {
            if (uVar37 < 0xfffffffffffffff0) {
              puVar29 = puVar44 + -4;
              if (puVar29 < puVar45) goto LAB_0081206c;
              uVar50 = *local_1c0;
              puVar45[1] = local_1c0[1];
              *puVar45 = uVar50;
              if (0x10 < (long)puVar29 - (long)puVar45) {
                puVar33 = puVar45 + 2;
                puVar32 = local_1c0;
                do {
                  uVar50 = puVar32[2];
                  puVar33[1] = puVar32[3];
                  *puVar33 = uVar50;
                  uVar50 = puVar32[4];
                  puVar33[3] = puVar32[5];
                  puVar33[2] = uVar50;
                  puVar33 = puVar33 + 4;
                  puVar32 = puVar32 + 4;
                } while (puVar33 < puVar29);
              }
              local_1c0 = (undefined8 *)((long)local_1c0 + ((long)puVar29 - (long)puVar45));
              puVar30 = (undefined1 *)((long)puVar45 + ((long)puVar28 - (long)puVar29));
              puVar45 = puVar29;
              if ((undefined1 *)0x7 < puVar30) goto LAB_00812080;
LAB_0081209c:
              puVar45 = puVar29;
              puVar33 = local_1c0;
            }
            else {
LAB_0081206c:
              puVar29 = puVar45;
              puVar30 = puVar28;
              if (puVar28 < (undefined1 *)0x8) goto LAB_0081209c;
LAB_00812080:
              puVar29 = puVar45;
              if ((ulong)((long)puVar45 - (long)local_1c0) < 0x20) goto LAB_0081209c;
              if (puVar30 < (undefined1 *)0x20) {
                puVar36 = (undefined1 *)0x0;
LAB_008120ec:
                puVar38 = (undefined1 *)((ulong)puVar30 & 0xfffffffffffffff8);
                puVar29 = (undefined8 *)((long)puVar45 + (long)puVar38);
                puVar33 = (undefined8 *)((long)local_1c0 + (long)puVar38);
                lVar46 = (long)puVar36 - (long)puVar38;
                puVar32 = (undefined8 *)((long)local_1c0 + (long)puVar36);
                puVar24 = (undefined8 *)((long)puVar45 + (long)puVar36);
                do {
                  lVar46 = lVar46 + 8;
                  *puVar24 = *puVar32;
                  puVar32 = puVar32 + 1;
                  puVar24 = puVar24 + 1;
                } while (lVar46 != 0);
                if (puVar30 == puVar38) goto LAB_008121c4;
              }
              else {
                puVar36 = (undefined1 *)((ulong)puVar30 & 0xffffffffffffffe0);
                puVar29 = local_1c0 + 2;
                puVar33 = puVar45 + 2;
                puVar38 = puVar36;
                do {
                  puVar32 = puVar29 + -1;
                  uVar50 = puVar29[-2];
                  uVar52 = puVar29[1];
                  uVar51 = *puVar29;
                  puVar38 = puVar38 + -0x20;
                  puVar29 = puVar29 + 4;
                  puVar33[-1] = *puVar32;
                  puVar33[-2] = uVar50;
                  puVar33[1] = uVar52;
                  *puVar33 = uVar51;
                  puVar33 = puVar33 + 4;
                } while (puVar38 != (undefined1 *)0x0);
                if (puVar30 == puVar36) goto LAB_008121c4;
                if (((ulong)puVar30 & 0x18) != 0) goto LAB_008120ec;
                puVar33 = (undefined8 *)((long)local_1c0 + (long)puVar36);
                puVar29 = (undefined8 *)((long)puVar45 + (long)puVar36);
              }
            }
            do {
              puVar32 = (undefined8 *)((long)puVar29 + 1);
              *(undefined1 *)puVar29 = *(undefined1 *)puVar33;
              puVar29 = puVar32;
              puVar33 = (undefined8 *)((long)puVar33 + 1);
            } while (puVar32 != (undefined8 *)((long)puVar45 + (long)puVar30));
          }
          else if (0 < (long)puVar28) {
            puVar30 = (undefined1 *)((long)puVar45 + (long)puVar29) + -(long)local_1c0;
            if (puVar30 <= (undefined1 *)((long)puVar45 + 1U)) {
              puVar30 = (undefined1 *)((long)puVar45 + 1);
            }
            uVar16 = (long)puVar30 - (long)puVar45;
            if ((7 < uVar16) && (0x1f < uVar37)) {
              if (uVar16 < 0x20) {
                uVar14 = 0;
              }
              else {
                uVar14 = uVar16 & 0xffffffffffffffe0;
                puVar29 = local_1c0 + 2;
                puVar33 = puVar45 + 2;
                uVar37 = uVar14;
                do {
                  puVar32 = puVar29 + -1;
                  uVar50 = puVar29[-2];
                  uVar52 = puVar29[1];
                  uVar51 = *puVar29;
                  uVar37 = uVar37 - 0x20;
                  puVar29 = puVar29 + 4;
                  puVar33[-1] = *puVar32;
                  puVar33[-2] = uVar50;
                  puVar33[1] = uVar52;
                  *puVar33 = uVar51;
                  puVar33 = puVar33 + 4;
                } while (uVar37 != 0);
                if (uVar16 == uVar14) goto LAB_008121c4;
                if ((uVar16 & 0x18) == 0) {
                  local_1c0 = (undefined8 *)((long)local_1c0 + uVar14);
                  puVar45 = (undefined8 *)((long)puVar45 + uVar14);
                  goto LAB_008121b4;
                }
              }
              uVar37 = uVar16 & 0xfffffffffffffff8;
              lVar46 = uVar14 - uVar37;
              puVar29 = (undefined8 *)((long)local_1c0 + uVar14);
              puVar33 = (undefined8 *)((long)puVar45 + uVar14);
              do {
                lVar46 = lVar46 + 8;
                *puVar33 = *puVar29;
                puVar29 = puVar29 + 1;
                puVar33 = puVar33 + 1;
              } while (lVar46 != 0);
              puVar45 = (undefined8 *)((long)puVar45 + uVar37);
              local_1c0 = (undefined8 *)((long)local_1c0 + uVar37);
              if (uVar16 == uVar37) goto LAB_008121c4;
            }
LAB_008121b4:
            do {
              puVar29 = (undefined8 *)((long)puVar45 + 1);
              *(undefined1 *)puVar45 = *(undefined1 *)local_1c0;
              puVar45 = puVar29;
              local_1c0 = (undefined8 *)((long)local_1c0 + 1);
            } while (puVar29 < puVar44);
          }
LAB_008121c4:
          uVar37 = *puVar35 - (long)puVar28;
          *puVar35 = uVar37;
          puVar45 = puVar44;
        }
        uVar16 = local_148[uVar39 * 3 + 4];
        uVar14 = local_120[uVar39 * 3];
        puVar44 = (undefined8 *)((long)puVar45 + uVar37);
        puVar29 = (undefined8 *)((long)puVar44 - uVar14);
        *(undefined4 *)(param_1 + 0xed4) = 0;
        Hint_Prefetch(puVar29,0,0,0);
        if (((long)uVar37 < 0x10001) &&
           (puVar28 = (undefined1 *)(uVar16 + uVar37),
           (undefined1 *)((long)puVar45 + (long)puVar28) <= puVar47 + -0x20)) {
          uVar50 = *puVar1;
          puVar45[1] = *(undefined8 *)((long)param_1 + 0x76ac);
          *puVar45 = uVar50;
          if (0x10 < uVar37) {
            uVar50 = *(undefined8 *)((long)param_1 + 0x76b4);
            puVar45[3] = *(undefined8 *)((long)param_1 + 0x76bc);
            puVar45[2] = uVar50;
            if (0x10 < (long)(uVar37 - 0x10)) {
              puVar33 = puVar45 + 4;
              puVar32 = (undefined8 *)((long)param_1 + 0x76d4);
              do {
                uVar50 = puVar32[-2];
                puVar33[1] = puVar32[-1];
                *puVar33 = uVar50;
                uVar50 = *puVar32;
                puVar33[3] = puVar32[1];
                puVar33[2] = uVar50;
                puVar33 = puVar33 + 4;
                puVar32 = puVar32 + 4;
              } while (puVar33 < puVar44);
            }
          }
          local_1c0 = (undefined8 *)((long)puVar1 + uVar37);
          if ((ulong)((long)puVar44 - (long)puVar48) < uVar14) {
            if ((ulong)((long)puVar44 - lVar25) < uVar14) goto LAB_00813534;
            lVar46 = (long)puVar29 - (long)puVar48;
            puVar30 = (undefined1 *)((long)puVar26 + lVar46);
            if (puVar30 + uVar16 <= puVar26) {
              memmove(puVar44,puVar30,uVar16);
              goto joined_r0x008126d8;
            }
            memmove(puVar44,puVar30,-lVar46);
            puVar44 = (undefined8 *)((long)puVar44 - lVar46);
            uVar16 = lVar46 + uVar16;
            puVar29 = puVar48;
          }
          if (uVar14 < 0x10) {
            if (uVar14 < 8) {
              iVar22 = *(int *)(&DAT_0015a1e0 + uVar14 * 4);
              *(undefined1 *)puVar44 = *(undefined1 *)puVar29;
              *(undefined1 *)((long)puVar44 + 1) = *(undefined1 *)((long)puVar29 + 1);
              *(undefined1 *)((long)puVar44 + 2) = *(undefined1 *)((long)puVar29 + 2);
              *(undefined1 *)((long)puVar44 + 3) = *(undefined1 *)((long)puVar29 + 3);
              puVar7 = (undefined4 *)((long)puVar29 + (ulong)*(uint *)(&DAT_0015a2c0 + uVar14 * 4));
              puVar29 = (undefined8 *)((long)puVar7 - (long)iVar22);
              *(undefined4 *)((long)puVar44 + 4) = *puVar7;
            }
            else {
              *puVar44 = *puVar29;
            }
            if (8 < uVar16) {
              puVar33 = puVar29 + 1;
              puVar32 = puVar44 + 1;
              if ((long)puVar32 - (long)puVar33 < 0x10) {
                do {
                  puVar29 = puVar32 + 1;
                  *puVar32 = *puVar33;
                  puVar32 = puVar29;
                  puVar33 = puVar33 + 1;
                } while (puVar29 < (undefined8 *)((long)puVar44 + uVar16));
              }
              else {
                uVar50 = *puVar33;
                puVar44[2] = puVar29[2];
                *puVar32 = uVar50;
                if (0x18 < (long)uVar16) {
                  puVar33 = puVar44 + 3;
                  puVar29 = puVar29 + 5;
                  do {
                    uVar50 = puVar29[-2];
                    puVar33[1] = puVar29[-1];
                    *puVar33 = uVar50;
                    uVar50 = *puVar29;
                    puVar33[3] = puVar29[1];
                    puVar33[2] = uVar50;
                    puVar33 = puVar33 + 4;
                    puVar29 = puVar29 + 4;
                  } while (puVar33 < (undefined8 *)((long)puVar44 + uVar16));
                }
              }
            }
          }
          else {
            uVar50 = *puVar29;
            puVar44[1] = puVar29[1];
            *puVar44 = uVar50;
            if (0x10 < (long)uVar16) {
              puVar33 = puVar44 + 2;
              do {
                uVar50 = puVar29[2];
                puVar33[1] = puVar29[3];
                *puVar33 = uVar50;
                uVar50 = puVar29[4];
                puVar33[3] = puVar29[5];
                puVar33[2] = uVar50;
                puVar33 = puVar33 + 4;
                puVar29 = puVar29 + 4;
              } while (puVar33 < (undefined8 *)((long)puVar44 + uVar16));
            }
          }
        }
        else {
          local_1c0 = puVar1;
          local_1b8 = uVar37;
          sStack_1b0 = uVar16;
          local_1a8 = uVar14;
          puVar28 = (undefined1 *)
                    FUN_00815340(puVar45,puVar47,&local_1b8,&local_1c0,
                                 (undefined8 *)((long)param_1 + 0x176a4),puVar48,lVar25,puVar26);
        }
joined_r0x008126d8:
        if ((undefined1 *)0xffffffffffffff88 < puVar28) goto LAB_0081348c;
        puVar45 = (undefined8 *)((long)puVar45 + (long)puVar28);
        puVar44 = puVar26;
        if (uVar31 <= uVar27 + lVar41) {
          puVar44 = puVar48;
        }
        puVar28 = (undefined1 *)((long)puVar44 + ((uVar27 + lVar41) - uVar31));
        Hint_Prefetch(puVar28,0,0,0);
        Hint_Prefetch(puVar28 + 0x40,0,0,0);
        *puVar35 = uVar27;
        local_148[uVar39 * 3 + 4] = uVar20;
        local_120[uVar39 * 3] = uVar31;
        local_1f0 = (undefined8 *)((long)param_1 + 0x176a4);
        goto LAB_00811c40;
      }
      uVar16 = local_148[uVar39 * 3 + 4];
      uVar39 = local_120[uVar39 * 3];
      if ((puVar44 <= local_1f0) &&
         (puVar28 = (undefined1 *)(uVar16 + uVar37),
         (undefined8 *)((long)puVar45 + (long)puVar28) <= puVar44 + -4)) {
        uVar50 = *local_1c0;
        puVar29 = (undefined8 *)((long)puVar45 + uVar37);
        puVar45[1] = local_1c0[1];
        *puVar45 = uVar50;
        if (0x10 < uVar37) {
          uVar50 = local_1c0[2];
          puVar45[3] = local_1c0[3];
          puVar45[2] = uVar50;
          if (0x10 < (long)(uVar37 - 0x10)) {
            puVar33 = puVar45 + 4;
            puVar32 = local_1c0 + 6;
            do {
              uVar50 = puVar32[-2];
              puVar33[1] = puVar32[-1];
              *puVar33 = uVar50;
              uVar50 = *puVar32;
              puVar33[3] = puVar32[1];
              puVar33[2] = uVar50;
              puVar33 = puVar33 + 4;
              puVar32 = puVar32 + 4;
            } while (puVar33 < puVar29);
          }
        }
        puVar33 = (undefined8 *)((long)puVar29 - uVar39);
        local_1c0 = puVar44;
        if ((ulong)((long)puVar29 - (long)puVar48) < uVar39) {
          if ((ulong)((long)puVar29 - lVar25) < uVar39) goto LAB_00813534;
          lVar46 = (long)((long)puVar29 - uVar39) - (long)puVar48;
          puVar30 = (undefined1 *)((long)puVar26 + lVar46);
          if (puVar30 + uVar16 <= puVar26) {
            memmove(puVar29,puVar30,uVar16);
            goto LAB_00812564;
          }
          memmove(puVar29,puVar30,-lVar46);
          puVar29 = (undefined8 *)((long)puVar29 - lVar46);
          uVar16 = lVar46 + uVar16;
          puVar33 = puVar48;
        }
        if (uVar39 < 0x10) {
          if (uVar39 < 8) {
            iVar22 = *(int *)(&DAT_0015a1e0 + uVar39 * 4);
            *(undefined1 *)puVar29 = *(undefined1 *)puVar33;
            *(undefined1 *)((long)puVar29 + 1) = *(undefined1 *)((long)puVar33 + 1);
            *(undefined1 *)((long)puVar29 + 2) = *(undefined1 *)((long)puVar33 + 2);
            *(undefined1 *)((long)puVar29 + 3) = *(undefined1 *)((long)puVar33 + 3);
            puVar7 = (undefined4 *)((long)puVar33 + (ulong)*(uint *)(&DAT_0015a2c0 + uVar39 * 4));
            puVar33 = (undefined8 *)((long)puVar7 - (long)iVar22);
            *(undefined4 *)((long)puVar29 + 4) = *puVar7;
          }
          else {
            *puVar29 = *puVar33;
          }
          if (8 < uVar16) {
            puVar44 = puVar33 + 1;
            puVar32 = puVar29 + 1;
            if ((long)puVar32 - (long)puVar44 < 0x10) {
              do {
                puVar33 = puVar32 + 1;
                *puVar32 = *puVar44;
                puVar32 = puVar33;
                puVar44 = puVar44 + 1;
              } while (puVar33 < (undefined8 *)((long)puVar29 + uVar16));
            }
            else {
              uVar50 = *puVar44;
              puVar29[2] = puVar33[2];
              *puVar32 = uVar50;
              if (0x18 < (long)uVar16) {
                puVar44 = puVar29 + 3;
                puVar33 = puVar33 + 5;
                do {
                  uVar50 = puVar33[-2];
                  puVar44[1] = puVar33[-1];
                  *puVar44 = uVar50;
                  uVar50 = *puVar33;
                  puVar44[3] = puVar33[1];
                  puVar44[2] = uVar50;
                  puVar44 = puVar44 + 4;
                  puVar33 = puVar33 + 4;
                } while (puVar44 < (undefined8 *)((long)puVar29 + uVar16));
              }
            }
          }
        }
        else {
          uVar50 = *puVar33;
          puVar29[1] = puVar33[1];
          *puVar29 = uVar50;
          if (0x10 < (long)uVar16) {
            puVar44 = puVar29 + 2;
            do {
              uVar50 = puVar33[2];
              puVar44[1] = puVar33[3];
              *puVar44 = uVar50;
              uVar50 = puVar33[4];
              puVar44[3] = puVar33[5];
              puVar44[2] = uVar50;
              puVar44 = puVar44 + 4;
              puVar33 = puVar33 + 4;
            } while (puVar44 < (undefined8 *)((long)puVar29 + uVar16));
          }
        }
        goto LAB_00812564;
      }
      local_1b8 = uVar37;
      sStack_1b0 = uVar16;
      local_1a8 = uVar39;
      puVar28 = (undefined1 *)
                FUN_008159d4(puVar45,puVar47,puVar44 + -4,&local_1b8,&local_1c0,local_1f0,puVar48,
                             lVar25,puVar26);
    }
LAB_00812564:
    if ((undefined1 *)0xffffffffffffff88 < puVar28) goto LAB_0081348c;
    uVar39 = (ulong)(uVar15 & 7);
    puVar45 = (undefined8 *)((long)puVar45 + (long)puVar28);
    puVar44 = puVar26;
    if (uVar31 <= uVar27 + lVar41) {
      puVar44 = puVar48;
    }
    puVar28 = (undefined1 *)((long)puVar44 + ((uVar27 + lVar41) - uVar31));
    Hint_Prefetch(puVar28,0,0,0);
    Hint_Prefetch(puVar28 + 0x40,0,0,0);
    local_148[uVar39 * 3 + 3] = uVar27;
    local_148[uVar39 * 3 + 4] = uVar20;
    local_120[uVar39 * 3] = uVar31;
LAB_00811c40:
    uVar39 = (ulong)(uVar15 + 1);
    lVar41 = uVar27 + lVar41 + uVar20;
    if (uVar15 + 1 == param_6) goto LAB_00812a5c;
    goto LAB_00811c50;
  }
  puVar26 = local_1c0;
joined_r0x008134d8:
  local_1c0 = puVar26;
  if (iVar22 == 2) {
    sVar42 = (long)local_1f0 - (long)puVar26;
    if (sVar42 <= (ulong)((long)puVar47 - (long)puVar45)) {
      if (puVar45 != (undefined8 *)0x0) {
        memmove(puVar45,puVar26,sVar42);
        puVar45 = (undefined8 *)((long)puVar45 + sVar42);
      }
      puVar26 = (undefined8 *)((long)param_1 + 0x76a4);
      local_1f0 = (undefined8 *)((long)param_1 + 0x176a4);
      goto LAB_008115dc;
    }
  }
  else {
LAB_008115dc:
    sVar42 = (long)local_1f0 - (long)puVar26;
    if (sVar42 <= (ulong)((long)puVar47 - (long)puVar45)) {
      if (puVar45 == (undefined8 *)0x0) {
        if (*(long *)(lVar12 + 0x28) == local_70) {
          return (undefined1 *)-(long)param_2;
        }
      }
      else {
        memmove(puVar45,puVar26,sVar42);
        if (*(long *)(lVar12 + 0x28) == local_70) {
          return (undefined1 *)((long)puVar45 + (sVar42 - (long)param_2));
        }
      }
      goto LAB_0081174c;
    }
  }
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return (undefined1 *)0xffffffffffffffba;
  }
  goto LAB_0081174c;
LAB_00812a5c:
  puVar28 = (undefined1 *)0xffffffffffffffec;
  uVar15 = local_198;
  uVar49 = param_6;
  if (local_190 == local_188) {
LAB_00812a78:
    puVar28 = (undefined1 *)0xffffffffffffffec;
    if (uVar15 == 0x40) {
      uVar49 = uVar49 - uVar21;
      if ((int)uVar49 < (int)param_6) {
        puVar1 = (undefined8 *)((long)param_1 + 0x76a4);
LAB_00812abc:
        uVar20 = (ulong)(uVar49 & 7);
        puVar35 = local_148 + uVar20 * 3 + 3;
        if ((int)param_1[0xed4] == 2) {
          uVar39 = *puVar35;
          puVar29 = (undefined8 *)param_1[0xed3];
          puVar44 = (undefined8 *)((long)local_1c0 + uVar39);
          if (puVar29 < puVar44) {
            uVar27 = (long)puVar29 - (long)local_1c0;
            puVar44 = puVar45;
            if (uVar27 != 0) {
              if ((ulong)((long)puVar47 - (long)puVar45) < uVar27) goto LAB_008134e0;
              uVar39 = (long)puVar45 - (long)local_1c0;
              puVar44 = (undefined8 *)((long)puVar45 + uVar27);
              if (((long)uVar39 < -7) && (7 < (long)uVar27)) {
                if (uVar39 < 0xfffffffffffffff0) {
                  puVar29 = puVar44 + -4;
                  if (puVar29 < puVar45) goto LAB_00812dd8;
                  uVar50 = *local_1c0;
                  puVar45[1] = local_1c0[1];
                  *puVar45 = uVar50;
                  if (0x10 < (long)puVar29 - (long)puVar45) {
                    puVar33 = puVar45 + 2;
                    puVar32 = local_1c0;
                    do {
                      uVar50 = puVar32[2];
                      puVar33[1] = puVar32[3];
                      *puVar33 = uVar50;
                      uVar50 = puVar32[4];
                      puVar33[3] = puVar32[5];
                      puVar33[2] = uVar50;
                      puVar33 = puVar33 + 4;
                      puVar32 = puVar32 + 4;
                    } while (puVar33 < puVar29);
                  }
                  local_1c0 = (undefined8 *)((long)local_1c0 + ((long)puVar29 - (long)puVar45));
                }
                else {
LAB_00812dd8:
                  puVar29 = puVar45;
                }
                puVar28 = (undefined1 *)((long)puVar45 + (uVar27 - (long)puVar29));
                if ((puVar28 < (undefined1 *)0x8) ||
                   ((ulong)((long)puVar29 - (long)local_1c0) < 0x20)) {
                  puVar45 = puVar29;
                }
                else {
                  if (puVar28 < (undefined1 *)0x20) {
                    puVar38 = (undefined1 *)0x0;
                  }
                  else {
                    puVar38 = (undefined1 *)((ulong)puVar28 & 0xffffffffffffffe0);
                    puVar45 = local_1c0 + 2;
                    puVar33 = puVar29 + 2;
                    puVar30 = puVar38;
                    do {
                      puVar32 = puVar45 + -1;
                      uVar50 = puVar45[-2];
                      uVar52 = puVar45[1];
                      uVar51 = *puVar45;
                      puVar30 = puVar30 + -0x20;
                      puVar45 = puVar45 + 4;
                      puVar33[-1] = *puVar32;
                      puVar33[-2] = uVar50;
                      puVar33[1] = uVar52;
                      *puVar33 = uVar51;
                      puVar33 = puVar33 + 4;
                    } while (puVar30 != (undefined1 *)0x0);
                    if (puVar28 == puVar38) goto LAB_00812f30;
                    if (((ulong)puVar28 & 0x18) == 0) {
                      local_1c0 = (undefined8 *)((long)local_1c0 + (long)puVar38);
                      puVar45 = (undefined8 *)((long)puVar29 + (long)puVar38);
                      goto LAB_00812f00;
                    }
                  }
                  puVar30 = (undefined1 *)((ulong)puVar28 & 0xfffffffffffffff8);
                  lVar41 = (long)puVar38 - (long)puVar30;
                  puVar45 = (undefined8 *)((long)puVar29 + (long)puVar38);
                  puVar33 = (undefined8 *)((long)local_1c0 + (long)puVar38);
                  do {
                    lVar41 = lVar41 + 8;
                    *puVar45 = *puVar33;
                    puVar45 = puVar45 + 1;
                    puVar33 = puVar33 + 1;
                  } while (lVar41 != 0);
                  puVar45 = (undefined8 *)((long)puVar29 + (long)puVar30);
                  local_1c0 = (undefined8 *)((long)local_1c0 + (long)puVar30);
                  if (puVar28 == puVar30) goto LAB_00812f30;
                }
LAB_00812f00:
                do {
                  puVar33 = (undefined8 *)((long)puVar45 + 1);
                  *(undefined1 *)puVar45 = *(undefined1 *)local_1c0;
                  puVar45 = puVar33;
                  local_1c0 = (undefined8 *)((long)local_1c0 + 1);
                } while (puVar33 != (undefined8 *)((long)puVar29 + (long)puVar28));
              }
              else if (0 < (long)uVar27) {
                puVar28 = (undefined1 *)((long)puVar45 + (long)puVar29) + -(long)local_1c0;
                if (puVar28 <= (undefined1 *)((long)puVar45 + 1U)) {
                  puVar28 = (undefined1 *)((long)puVar45 + 1);
                }
                uVar31 = (long)puVar28 - (long)puVar45;
                if ((7 < uVar31) && (0x1f < uVar39)) {
                  if (uVar31 < 0x20) {
                    uVar37 = 0;
                  }
                  else {
                    uVar37 = uVar31 & 0xffffffffffffffe0;
                    puVar29 = local_1c0 + 2;
                    puVar33 = puVar45 + 2;
                    uVar39 = uVar37;
                    do {
                      puVar32 = puVar29 + -1;
                      uVar50 = puVar29[-2];
                      uVar52 = puVar29[1];
                      uVar51 = *puVar29;
                      uVar39 = uVar39 - 0x20;
                      puVar29 = puVar29 + 4;
                      puVar33[-1] = *puVar32;
                      puVar33[-2] = uVar50;
                      puVar33[1] = uVar52;
                      *puVar33 = uVar51;
                      puVar33 = puVar33 + 4;
                    } while (uVar39 != 0);
                    if (uVar31 == uVar37) goto LAB_00812f30;
                    if ((uVar31 & 0x18) == 0) {
                      local_1c0 = (undefined8 *)((long)local_1c0 + uVar37);
                      puVar45 = (undefined8 *)((long)puVar45 + uVar37);
                      goto LAB_00812f20;
                    }
                  }
                  uVar39 = uVar31 & 0xfffffffffffffff8;
                  lVar41 = uVar37 - uVar39;
                  puVar29 = (undefined8 *)((long)local_1c0 + uVar37);
                  puVar33 = (undefined8 *)((long)puVar45 + uVar37);
                  do {
                    lVar41 = lVar41 + 8;
                    *puVar33 = *puVar29;
                    puVar29 = puVar29 + 1;
                    puVar33 = puVar33 + 1;
                  } while (lVar41 != 0);
                  puVar45 = (undefined8 *)((long)puVar45 + uVar39);
                  local_1c0 = (undefined8 *)((long)local_1c0 + uVar39);
                  if (uVar31 == uVar39) goto LAB_00812f30;
                }
LAB_00812f20:
                do {
                  puVar29 = (undefined8 *)((long)puVar45 + 1);
                  *(undefined1 *)puVar45 = *(undefined1 *)local_1c0;
                  puVar45 = puVar29;
                  local_1c0 = (undefined8 *)((long)local_1c0 + 1);
                } while (puVar29 < puVar44);
              }
LAB_00812f30:
              uVar39 = *puVar35 - uVar27;
              *puVar35 = uVar39;
            }
            uVar27 = local_148[uVar20 * 3 + 4];
            uVar20 = local_120[uVar20 * 3];
            puVar45 = (undefined8 *)((long)puVar44 + uVar39);
            puVar29 = (undefined8 *)((long)puVar45 - uVar20);
            *(undefined4 *)(param_1 + 0xed4) = 0;
            Hint_Prefetch(puVar29,0,0,0);
            if (((long)uVar39 < 0x10001) &&
               (puVar28 = (undefined1 *)(uVar27 + uVar39),
               (undefined1 *)((long)puVar44 + (long)puVar28) <= puVar47 + -0x20)) {
              uVar50 = *puVar1;
              puVar44[1] = *(undefined8 *)((long)param_1 + 0x76ac);
              *puVar44 = uVar50;
              if (0x10 < uVar39) {
                uVar50 = *(undefined8 *)((long)param_1 + 0x76b4);
                puVar44[3] = *(undefined8 *)((long)param_1 + 0x76bc);
                puVar44[2] = uVar50;
                if (0x10 < (long)(uVar39 - 0x10)) {
                  puVar33 = puVar44 + 4;
                  puVar32 = (undefined8 *)((long)param_1 + 0x76d4);
                  do {
                    uVar50 = puVar32[-2];
                    puVar33[1] = puVar32[-1];
                    *puVar33 = uVar50;
                    uVar50 = *puVar32;
                    puVar33[3] = puVar32[1];
                    puVar33[2] = uVar50;
                    puVar33 = puVar33 + 4;
                    puVar32 = puVar32 + 4;
                  } while (puVar33 < puVar45);
                }
              }
              local_1c0 = (undefined8 *)((long)puVar1 + uVar39);
              if ((ulong)((long)puVar45 - (long)puVar48) < uVar20) {
                if ((ulong)((long)puVar45 - lVar25) < uVar20) goto LAB_00813534;
                lVar41 = (long)puVar29 - (long)puVar48;
                puVar30 = (undefined1 *)((long)puVar26 + lVar41);
                if (puVar30 + uVar27 <= puVar26) {
                  memmove(puVar45,puVar30,uVar27);
                  goto joined_r0x0081300c;
                }
                memmove(puVar45,puVar30,-lVar41);
                puVar45 = (undefined8 *)((long)puVar45 - lVar41);
                uVar27 = lVar41 + uVar27;
                puVar29 = puVar48;
              }
              if (uVar20 < 0x10) {
                if (uVar20 < 8) {
                  iVar22 = *(int *)(&DAT_0015a1e0 + uVar20 * 4);
                  *(undefined1 *)puVar45 = *(undefined1 *)puVar29;
                  *(undefined1 *)((long)puVar45 + 1) = *(undefined1 *)((long)puVar29 + 1);
                  *(undefined1 *)((long)puVar45 + 2) = *(undefined1 *)((long)puVar29 + 2);
                  *(undefined1 *)((long)puVar45 + 3) = *(undefined1 *)((long)puVar29 + 3);
                  puVar7 = (undefined4 *)
                           ((long)puVar29 + (ulong)*(uint *)(&DAT_0015a2c0 + uVar20 * 4));
                  puVar29 = (undefined8 *)((long)puVar7 - (long)iVar22);
                  *(undefined4 *)((long)puVar45 + 4) = *puVar7;
                }
                else {
                  *puVar45 = *puVar29;
                }
                if (8 < uVar27) {
                  puVar33 = puVar29 + 1;
                  puVar32 = puVar45 + 1;
                  if ((long)puVar32 - (long)puVar33 < 0x10) {
                    do {
                      puVar29 = puVar32 + 1;
                      *puVar32 = *puVar33;
                      puVar32 = puVar29;
                      puVar33 = puVar33 + 1;
                    } while (puVar29 < (undefined8 *)((long)puVar45 + uVar27));
                  }
                  else {
                    uVar50 = *puVar33;
                    puVar45[2] = puVar29[2];
                    *puVar32 = uVar50;
                    if (0x18 < (long)uVar27) {
                      puVar33 = puVar45 + 3;
                      puVar29 = puVar29 + 5;
                      do {
                        uVar50 = puVar29[-2];
                        puVar33[1] = puVar29[-1];
                        *puVar33 = uVar50;
                        uVar50 = *puVar29;
                        puVar33[3] = puVar29[1];
                        puVar33[2] = uVar50;
                        puVar33 = puVar33 + 4;
                        puVar29 = puVar29 + 4;
                      } while (puVar33 < (undefined8 *)((long)puVar45 + uVar27));
                    }
                  }
                }
              }
              else {
                uVar50 = *puVar29;
                puVar45[1] = puVar29[1];
                *puVar45 = uVar50;
                if (0x10 < (long)uVar27) {
                  puVar33 = puVar45 + 2;
                  do {
                    uVar50 = puVar29[2];
                    puVar33[1] = puVar29[3];
                    *puVar33 = uVar50;
                    uVar50 = puVar29[4];
                    puVar33[3] = puVar29[5];
                    puVar33[2] = uVar50;
                    puVar33 = puVar33 + 4;
                    puVar29 = puVar29 + 4;
                  } while (puVar33 < (undefined8 *)((long)puVar45 + uVar27));
                }
              }
            }
            else {
              local_1c0 = puVar1;
              local_1b8 = uVar39;
              sStack_1b0 = uVar27;
              local_1a8 = uVar20;
              puVar28 = (undefined1 *)
                        FUN_00815340(puVar44,puVar47,&local_1b8,&local_1c0,
                                     (undefined8 *)((long)param_1 + 0x176a4),puVar48,lVar25,puVar26)
              ;
            }
joined_r0x0081300c:
            if ((undefined1 *)0xffffffffffffff88 < puVar28) goto LAB_00813500;
            puVar45 = (undefined8 *)((long)puVar44 + (long)puVar28);
            local_1f0 = (undefined8 *)((long)param_1 + 0x176a4);
            goto joined_r0x00812d90;
          }
          uVar27 = local_148[uVar20 * 3 + 4];
          uVar20 = local_120[uVar20 * 3];
          if ((puVar44 <= local_1f0) &&
             (puVar28 = (undefined1 *)(uVar27 + uVar39),
             (undefined8 *)((long)puVar45 + (long)puVar28) <= puVar44 + -4)) {
            uVar50 = *local_1c0;
            puVar29 = (undefined8 *)((long)puVar45 + uVar39);
            puVar45[1] = local_1c0[1];
            *puVar45 = uVar50;
            if (0x10 < uVar39) {
              uVar50 = local_1c0[2];
              puVar45[3] = local_1c0[3];
              puVar45[2] = uVar50;
              if (0x10 < (long)(uVar39 - 0x10)) {
                puVar33 = puVar45 + 4;
                puVar32 = local_1c0 + 6;
                do {
                  uVar50 = puVar32[-2];
                  puVar33[1] = puVar32[-1];
                  *puVar33 = uVar50;
                  uVar50 = *puVar32;
                  puVar33[3] = puVar32[1];
                  puVar33[2] = uVar50;
                  puVar33 = puVar33 + 4;
                  puVar32 = puVar32 + 4;
                } while (puVar33 < puVar29);
              }
            }
            puVar33 = (undefined8 *)((long)puVar29 - uVar20);
            local_1c0 = puVar44;
            if ((ulong)((long)puVar29 - (long)puVar48) < uVar20) {
              if ((ulong)((long)puVar29 - lVar25) < uVar20) goto LAB_00813534;
              lVar41 = (long)((long)puVar29 - uVar20) - (long)puVar48;
              puVar30 = (undefined1 *)((long)puVar26 + lVar41);
              if (puVar30 + uVar27 <= puVar26) goto LAB_00812d1c;
              memmove(puVar29,puVar30,-lVar41);
              puVar29 = (undefined8 *)((long)puVar29 - lVar41);
              uVar27 = lVar41 + uVar27;
              puVar33 = puVar48;
            }
            if (uVar20 < 0x10) {
              if (uVar20 < 8) {
                iVar22 = *(int *)(&DAT_0015a1e0 + uVar20 * 4);
                *(undefined1 *)puVar29 = *(undefined1 *)puVar33;
                *(undefined1 *)((long)puVar29 + 1) = *(undefined1 *)((long)puVar33 + 1);
                *(undefined1 *)((long)puVar29 + 2) = *(undefined1 *)((long)puVar33 + 2);
                *(undefined1 *)((long)puVar29 + 3) = *(undefined1 *)((long)puVar33 + 3);
                puVar7 = (undefined4 *)
                         ((long)puVar33 + (ulong)*(uint *)(&DAT_0015a2c0 + uVar20 * 4));
                puVar33 = (undefined8 *)((long)puVar7 - (long)iVar22);
                *(undefined4 *)((long)puVar29 + 4) = *puVar7;
              }
              else {
                *puVar29 = *puVar33;
              }
              if (8 < uVar27) {
                puVar44 = puVar33 + 1;
                puVar32 = puVar29 + 1;
                if ((long)puVar32 - (long)puVar44 < 0x10) {
                  do {
                    puVar33 = puVar32 + 1;
                    *puVar32 = *puVar44;
                    puVar32 = puVar33;
                    puVar44 = puVar44 + 1;
                  } while (puVar33 < (undefined8 *)((long)puVar29 + uVar27));
                }
                else {
                  uVar50 = *puVar44;
                  puVar29[2] = puVar33[2];
                  *puVar32 = uVar50;
                  if (0x18 < (long)uVar27) {
                    puVar44 = puVar29 + 3;
                    puVar33 = puVar33 + 5;
                    do {
                      uVar50 = puVar33[-2];
                      puVar44[1] = puVar33[-1];
                      *puVar44 = uVar50;
                      uVar50 = *puVar33;
                      puVar44[3] = puVar33[1];
                      puVar44[2] = uVar50;
                      puVar44 = puVar44 + 4;
                      puVar33 = puVar33 + 4;
                    } while (puVar44 < (undefined8 *)((long)puVar29 + uVar27));
                  }
                }
              }
            }
            else {
              uVar50 = *puVar33;
              puVar29[1] = puVar33[1];
              *puVar29 = uVar50;
              if (0x10 < (long)uVar27) {
                puVar44 = puVar29 + 2;
                do {
                  uVar50 = puVar33[2];
                  puVar44[1] = puVar33[3];
                  *puVar44 = uVar50;
                  uVar50 = puVar33[4];
                  puVar44[3] = puVar33[5];
                  puVar44[2] = uVar50;
                  puVar44 = puVar44 + 4;
                  puVar33 = puVar33 + 4;
                } while (puVar44 < (undefined8 *)((long)puVar29 + uVar27));
              }
            }
            goto joined_r0x00812d3c;
          }
          local_1b8 = uVar39;
          sStack_1b0 = uVar27;
          local_1a8 = uVar20;
          puVar28 = (undefined1 *)
                    FUN_008159d4(puVar45,puVar47,puVar44 + -4,&local_1b8,&local_1c0,local_1f0,
                                 puVar48,lVar25,puVar26);
        }
        else {
          uVar39 = *puVar35;
          uVar27 = local_148[uVar20 * 3 + 4];
          uVar20 = local_120[uVar20 * 3];
          puVar28 = (undefined1 *)(uVar27 + uVar39);
          puVar44 = (undefined8 *)((long)local_1c0 + uVar39);
          puVar29 = (undefined8 *)((long)puVar45 + uVar39);
          puVar33 = (undefined8 *)((long)puVar29 - uVar20);
          Hint_Prefetch(puVar33,0,0,0);
          if (local_1f0 < puVar44 || puVar47 + -0x20 < (undefined1 *)((long)puVar45 + (long)puVar28)
             ) {
            local_1b8 = uVar39;
            sStack_1b0 = uVar27;
            local_1a8 = uVar20;
            puVar28 = (undefined1 *)
                      FUN_00815340(puVar45,puVar47,&local_1b8,&local_1c0,local_1f0,puVar48,lVar25,
                                   puVar26);
          }
          else {
            uVar50 = *local_1c0;
            puVar45[1] = local_1c0[1];
            *puVar45 = uVar50;
            if (0x10 < uVar39) {
              uVar50 = local_1c0[2];
              puVar45[3] = local_1c0[3];
              puVar45[2] = uVar50;
              if (0x10 < (long)(uVar39 - 0x10)) {
                puVar32 = puVar45 + 4;
                puVar24 = local_1c0 + 6;
                do {
                  uVar50 = puVar24[-2];
                  puVar32[1] = puVar24[-1];
                  *puVar32 = uVar50;
                  uVar50 = *puVar24;
                  puVar32[3] = puVar24[1];
                  puVar32[2] = uVar50;
                  puVar32 = puVar32 + 4;
                  puVar24 = puVar24 + 4;
                } while (puVar32 < puVar29);
              }
            }
            local_1c0 = puVar44;
            if ((ulong)((long)puVar29 - (long)puVar48) < uVar20) {
              if ((ulong)((long)puVar29 - lVar25) < uVar20) goto LAB_00813534;
              lVar41 = (long)puVar33 - (long)puVar48;
              puVar30 = (undefined1 *)((long)puVar26 + lVar41);
              if (puVar30 + uVar27 <= puVar26) {
LAB_00812d1c:
                memmove(puVar29,puVar30,uVar27);
                goto joined_r0x00812d3c;
              }
              memmove(puVar29,puVar30,-lVar41);
              puVar29 = (undefined8 *)((long)puVar29 - lVar41);
              uVar27 = lVar41 + uVar27;
              puVar33 = puVar48;
            }
            if (uVar20 < 0x10) {
              if (uVar20 < 8) {
                iVar22 = *(int *)(&DAT_0015a1e0 + uVar20 * 4);
                *(undefined1 *)puVar29 = *(undefined1 *)puVar33;
                *(undefined1 *)((long)puVar29 + 1) = *(undefined1 *)((long)puVar33 + 1);
                *(undefined1 *)((long)puVar29 + 2) = *(undefined1 *)((long)puVar33 + 2);
                *(undefined1 *)((long)puVar29 + 3) = *(undefined1 *)((long)puVar33 + 3);
                puVar7 = (undefined4 *)
                         ((long)puVar33 + (ulong)*(uint *)(&DAT_0015a2c0 + uVar20 * 4));
                puVar33 = (undefined8 *)((long)puVar7 - (long)iVar22);
                *(undefined4 *)((long)puVar29 + 4) = *puVar7;
              }
              else {
                *puVar29 = *puVar33;
              }
              if (8 < uVar27) {
                puVar44 = puVar33 + 1;
                puVar32 = puVar29 + 1;
                if ((long)puVar32 - (long)puVar44 < 0x10) {
                  do {
                    puVar33 = puVar32 + 1;
                    *puVar32 = *puVar44;
                    puVar32 = puVar33;
                    puVar44 = puVar44 + 1;
                  } while (puVar33 < (undefined8 *)((long)puVar29 + uVar27));
                }
                else {
                  uVar50 = *puVar44;
                  puVar29[2] = puVar33[2];
                  *puVar32 = uVar50;
                  if (0x18 < (long)uVar27) {
                    puVar44 = puVar29 + 3;
                    puVar33 = puVar33 + 5;
                    do {
                      uVar50 = puVar33[-2];
                      puVar44[1] = puVar33[-1];
                      *puVar44 = uVar50;
                      uVar50 = *puVar33;
                      puVar44[3] = puVar33[1];
                      puVar44[2] = uVar50;
                      puVar44 = puVar44 + 4;
                      puVar33 = puVar33 + 4;
                    } while (puVar44 < (undefined8 *)((long)puVar29 + uVar27));
                  }
                }
              }
            }
            else {
              uVar50 = *puVar33;
              puVar29[1] = puVar33[1];
              *puVar29 = uVar50;
              if (0x10 < (long)uVar27) {
                puVar44 = puVar29 + 2;
                do {
                  uVar50 = puVar33[2];
                  puVar44[1] = puVar33[3];
                  *puVar44 = uVar50;
                  uVar50 = puVar33[4];
                  puVar44[3] = puVar33[5];
                  puVar44[2] = uVar50;
                  puVar44 = puVar44 + 4;
                  puVar33 = puVar33 + 4;
                } while (puVar44 < (undefined8 *)((long)puVar29 + uVar27));
              }
            }
          }
        }
joined_r0x00812d3c:
        if ((undefined1 *)0xffffffffffffff88 < puVar28) goto LAB_0081348c;
        puVar45 = (undefined8 *)((long)puVar45 + (long)puVar28);
joined_r0x00812d90:
        uVar49 = uVar49 + 1;
        if (uVar49 == param_6) goto LAB_008134ac;
        goto LAB_00812abc;
      }
LAB_008134ac:
      iVar22 = (int)param_1[0xed4];
      *(int *)((long)param_1 + 0x6844) = (int)local_148[2];
      *(ulong *)((long)param_1 + 0x683c) = CONCAT44((int)local_148[1],(int)local_148[0]);
      puVar26 = local_1c0;
      goto joined_r0x008134d8;
    }
  }
LAB_00813500:
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return puVar28;
  }
  goto LAB_0081174c;
LAB_008134e0:
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return (undefined1 *)0xffffffffffffffba;
  }
  goto LAB_0081174c;
LAB_00813534:
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return (undefined1 *)0xffffffffffffffec;
  }
  goto LAB_0081174c;
LAB_0081348c:
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return puVar28;
  }
LAB_0081174c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

