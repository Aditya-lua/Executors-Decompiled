// function: FUN_00582664
// address: 0x582664
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00582664(undefined8 *param_1,undefined **param_2,undefined **param_3,undefined8 param_4,
                 undefined **param_5,byte param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  void *pvVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined *puVar9;
  undefined *unaff_x19;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined1 auStack_128 [12];
  char local_11c [4];
  undefined **local_118;
  undefined **local_110;
  undefined4 local_108;
  void *local_100;
  undefined *puStack_f8;
  long *local_f0;
  long local_e8;
  float local_e0;
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined8 *local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined **local_a0;
  undefined **local_98;
  undefined **local_90;
  undefined ***local_80;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  local_118 = param_5;
  if (param_5 == (undefined **)0x0) {
    *(byte *)(param_1 + 0x2c) = param_6 & 1;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    param_1[0x1f] = 0;
    param_1[0x1e] = 0;
    param_1[0x21] = 0;
    param_1[0x20] = 0;
    param_1[0x23] = 0;
    param_1[0x22] = 0;
    param_1[0x25] = 0;
    param_1[0x24] = 0;
    param_1[0x27] = 0;
    param_1[0x26] = 0;
    param_1[0x29] = 0;
    param_1[0x28] = 0;
    param_1[0x2b] = 0;
    param_1[0x2a] = 0;
    puVar3 = param_2[5];
joined_r0x0058276c:
    local_11c[0] = '\0';
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    local_d0 = (undefined *)0x0;
    uStack_c8 = 0;
    local_b0 = 0x3f800000;
    local_a0 = &local_d0;
    if (puVar3 != (undefined *)0x0) {
      local_a0 = &local_d0;
      local_b0 = 0x3f800000;
      uStack_b8 = 0;
      local_c0 = (undefined8 *)0x0;
      uStack_c8 = 0;
      local_d0 = (undefined *)0x0;
      local_11c[0] = '\0';
      unaff_x19 = (undefined *)0x0;
      do {
                    /* try { // try from 0058277c to 0058278f has its CatchHandler @ 00583014 */
        FUN_00585c90(*(undefined8 *)(param_2[4] + (long)unaff_x19 * 8),&local_a0,1,1,local_11c);
        unaff_x19 = unaff_x19 + 1;
      } while (unaff_x19 < param_2[5]);
      if (local_11c[0] != '\x01') goto LAB_00582820;
      if ((local_118 != (undefined **)0x0) && (*(byte *)local_118 == 1)) {
LAB_005827f8:
        uVar2 = FUN_0085b1e0(1);
        if (*(long *)(lVar1 + 0x28) != local_70) goto LAB_00583040;
                    /* try { // try from 00582810 to 0058281f has its CatchHandler @ 00582fe0 */
        FUN_0085b3c8(uVar2,&PTR_PTR_0086f068,0);
        goto LAB_00582820;
      }
      local_a0 = local_118;
      local_98 = (undefined **)CONCAT44(local_98._4_4_,0x100);
                    /* try { // try from 005827cc to 005827e7 has its CatchHandler @ 00582fe0 */
      FUN_005866cc(param_2,0,0,param_3,&local_a0,0);
      puVar3 = local_d0;
      puVar12 = local_c0;
      if ((local_118 != (undefined **)0x0) && (((ulong)*local_118 & 1) != 0)) goto LAB_005827f8;
joined_r0x00582e00:
      while (puVar12 != (void *)0x0) {
        pvVar4 = (void *)*puVar12;
        local_d0 = puVar3;
        free(puVar12);
        puVar3 = local_d0;
        puVar12 = pvVar4;
      }
      local_d0 = (undefined *)0x0;
      if (puVar3 != (undefined *)0x0) {
        free(puVar3);
      }
      if (*(long *)(lVar1 + 0x28) == local_70) {
        return;
      }
      goto LAB_00583040;
    }
LAB_00582820:
    local_e0 = 1.0;
    puStack_f8 = (undefined *)0x0;
    local_100 = (void *)0x0;
    local_e8 = 0;
    local_f0 = (long *)0x0;
    if (local_c0 != (undefined8 *)0x0) {
      lVar11 = 0;
      pvVar4 = (void *)0x0;
      puVar3 = (undefined *)0x0;
      puVar12 = local_c0;
      do {
        if (*(char *)(puVar12 + 5) == '\x01') {
          uVar10 = puVar12[2];
          uVar5 = ((ulong)(uint)((int)uVar10 << 3) + 8 ^ uVar10 >> 0x20) * -0x622015f714c7d297;
          uVar5 = (uVar10 >> 0x20 ^ uVar5 >> 0x2f ^ uVar5) * -0x622015f714c7d297;
          uVar5 = uVar5 ^ uVar5 >> 0x2f;
          puVar13 = (undefined *)(uVar5 * -0x622015f714c7d297);
          if (puVar3 != (undefined *)0x0) {
            puVar9 = puVar3 + -1;
            if (((ulong)puVar3 & (ulong)puVar9) == 0) {
              unaff_x19 = (undefined *)((ulong)puVar13 & (ulong)puVar9);
              plVar6 = *(long **)((long)pvVar4 + (long)unaff_x19 * 8);
            }
            else {
              unaff_x19 = puVar13;
              if (puVar3 <= puVar13) {
                uVar8 = 0;
                if (puVar3 != (undefined *)0x0) {
                  uVar8 = (ulong)puVar13 / (ulong)puVar3;
                }
                unaff_x19 = puVar13 + -(uVar8 * (long)puVar3);
              }
              plVar6 = *(long **)((long)pvVar4 + (long)unaff_x19 * 8);
            }
            if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
              if (((ulong)puVar3 & (ulong)puVar9) == 0) {
                do {
                  if ((undefined *)plVar6[1] == puVar13) {
                    if (plVar6[2] == uVar10) goto LAB_0058289c;
                  }
                  else if ((undefined *)((ulong)plVar6[1] & (ulong)puVar9) != unaff_x19) break;
                  plVar6 = (long *)*plVar6;
                } while (plVar6 != (long *)0x0);
              }
              else {
                do {
                  puVar9 = (undefined *)plVar6[1];
                  if (puVar9 == puVar13) {
                    if (plVar6[2] == uVar10) goto LAB_0058289c;
                  }
                  else {
                    if (puVar3 <= puVar9) {
                      uVar8 = 0;
                      if (puVar3 != (undefined *)0x0) {
                        uVar8 = (ulong)puVar9 / (ulong)puVar3;
                      }
                      puVar9 = puVar9 + -(uVar8 * (long)puVar3);
                    }
                    if (puVar9 != unaff_x19) break;
                  }
                  plVar6 = (long *)*plVar6;
                } while (plVar6 != (long *)0x0);
              }
            }
          }
                    /* try { // try from 00582994 to 0058299b has its CatchHandler @ 00583000 */
          plVar6 = (long *)FUN_00860984(0x38);
          *plVar6 = 0;
          plVar6[1] = (long)puVar13;
          plVar6[2] = uVar10;
          lVar14 = puVar12[5];
          lVar16 = puVar12[4];
          lVar15 = puVar12[3];
          plVar6[6] = puVar12[6];
          plVar6[5] = lVar14;
          plVar6[4] = lVar16;
          plVar6[3] = lVar15;
          if ((puVar3 == (undefined *)0x0) || (local_e0 * (float)puVar3 < (float)(lVar11 + 1))) {
            if (puVar3 < (undefined *)0x3) {
              uVar10 = 1;
            }
            else {
              uVar10 = (ulong)(((ulong)puVar3 & (ulong)(puVar3 + -1)) != 0);
            }
            uVar10 = uVar10 | (long)puVar3 << 1;
            uVar8 = (ulong)((float)(lVar11 + 1) / local_e0);
            if (uVar10 <= uVar8) {
              uVar10 = uVar8;
            }
                    /* try { // try from 00582a5c to 00582a63 has its CatchHandler @ 00582fec */
            FUN_00585a48(&local_100,uVar10);
            puVar3 = puStack_f8;
            if (((ulong)puStack_f8 & (ulong)(puStack_f8 + -1)) == 0) {
              unaff_x19 = (undefined *)((ulong)(puStack_f8 + -1) & (ulong)puVar13);
              plVar7 = *(long **)((long)local_100 + (long)unaff_x19 * 8);
            }
            else {
              if (puStack_f8 <= puVar13) {
                uVar5 = 0;
                if (puStack_f8 != (undefined *)0x0) {
                  uVar5 = (ulong)puVar13 / (ulong)puStack_f8;
                }
                unaff_x19 = puVar13 + -(uVar5 * (long)puStack_f8);
                plVar7 = *(long **)((long)local_100 + (long)unaff_x19 * 8);
                goto joined_r0x00582880;
              }
              plVar7 = *(long **)((long)local_100 + uVar5 * -0x1100afb8a63e94b8);
              unaff_x19 = puVar13;
            }
            if (plVar7 == (long *)0x0) goto LAB_005829e4;
LAB_00582884:
            *plVar6 = *plVar7;
            *plVar7 = (long)plVar6;
          }
          else {
            plVar7 = *(long **)((long)local_100 + (long)unaff_x19 * 8);
joined_r0x00582880:
            if (plVar7 != (long *)0x0) goto LAB_00582884;
LAB_005829e4:
            *plVar6 = (long)local_f0;
            *(long ***)((long)local_100 + (long)unaff_x19 * 8) = &local_f0;
            local_f0 = plVar6;
            if (*plVar6 != 0) {
              puVar13 = *(undefined **)(*plVar6 + 8);
              if (((ulong)puVar3 & (ulong)(puVar3 + -1)) == 0) {
                *(long **)((long)local_100 + ((ulong)puVar13 & (ulong)(puVar3 + -1)) * 8) = plVar6;
              }
              else {
                if (puVar3 <= puVar13) {
                  uVar5 = 0;
                  if (puVar3 != (undefined *)0x0) {
                    uVar5 = (ulong)puVar13 / (ulong)puVar3;
                  }
                  puVar13 = puVar13 + -(uVar5 * (long)puVar3);
                }
                *(long **)((long)local_100 + (long)puVar13 * 8) = plVar6;
              }
            }
          }
          lVar11 = local_e8 + 1;
          pvVar4 = local_100;
          local_e8 = lVar11;
        }
LAB_0058289c:
        puVar12 = (undefined8 *)*puVar12;
      } while (puVar12 != (undefined8 *)0x0);
    }
    if ((local_118 != (undefined **)0x0) && (*(byte *)local_118 == 1)) goto LAB_00582edc;
    local_110 = local_118;
    local_108 = 0x100;
    if (param_2[5] != (undefined *)0x0) {
      lVar11 = (long)param_2[5] << 3;
      puVar12 = (undefined8 *)param_2[4];
      do {
                    /* try { // try from 00582ae8 to 00582aff has its CatchHandler @ 00583004 */
        FUN_0058d870(*puVar12,param_3,param_1,param_4,&local_100,&local_110);
        lVar11 = lVar11 + -8;
        puVar12 = puVar12 + 1;
      } while (lVar11 != 0);
    }
    if ((local_118 == (undefined **)0x0) || (*(byte *)local_118 != 1)) {
                    /* try { // try from 00582b1c to 00582b2b has its CatchHandler @ 00582fdc */
      FUN_00806208(auStack_128,param_1 + 4);
      local_a0 = &PTR_LAB_0086f660;
                    /* try { // try from 00582b44 to 00582b53 has its CatchHandler @ 00582fb4 */
      local_98 = param_2;
      local_90 = param_3;
      local_80 = &local_a0;
      FUN_00806210(auStack_128,0xe,&local_a0);
      if (local_80 == &local_a0) {
        lVar11 = 0x20;
LAB_00582b70:
        (**(code **)((long)*local_80 + lVar11))();
      }
      else if (local_80 != (undefined ***)0x0) {
        lVar11 = 0x28;
        goto LAB_00582b70;
      }
                    /* try { // try from 00582b80 to 00582ba7 has its CatchHandler @ 00582fe4 */
      FUN_00583104(param_2,param_3,param_1,param_4,&local_100,local_118);
      FUN_00583494(param_2,param_3,param_1);
                    /* try { // try from 00582ba8 to 00582bb3 has its CatchHandler @ 00582fe8 */
      FUN_00806208(auStack_128,param_1 + 4);
      if ((local_118 == (undefined **)0x0) || (((ulong)*local_118 & 1) == 0)) {
        local_a0 = &PTR_LAB_0086f6e0;
                    /* try { // try from 00582bd8 to 00582be7 has its CatchHandler @ 00582f98 */
        local_98 = param_2;
        local_90 = (undefined **)param_1;
        local_80 = &local_a0;
        FUN_00806210(auStack_128,0xd,&local_a0);
        if (local_80 == &local_a0) {
          lVar11 = 0x20;
LAB_00582c04:
          (**(code **)((long)*local_80 + lVar11))();
        }
        else if (local_80 != (undefined ***)0x0) {
          lVar11 = 0x28;
          goto LAB_00582c04;
        }
        local_a0 = &PTR_LAB_0086f760;
                    /* try { // try from 00582c24 to 00582c33 has its CatchHandler @ 00582f84 */
        local_98 = param_2;
        local_90 = param_3;
        local_80 = &local_a0;
        FUN_00806210(auStack_128,0xe,&local_a0);
        if (local_80 == &local_a0) {
          lVar11 = 0x20;
LAB_00582c50:
          (**(code **)((long)*local_80 + lVar11))();
        }
        else if (local_80 != (undefined ***)0x0) {
          lVar11 = 0x28;
          goto LAB_00582c50;
        }
                    /* try { // try from 00582c5c to 00582c63 has its CatchHandler @ 00582f80 */
        local_80 = (undefined ***)FUN_00860984(0x28);
        *local_80 = &PTR_LAB_0086f7e0;
        local_80[1] = (undefined **)&local_118;
        local_80[2] = param_2;
        local_80[3] = param_3;
        local_80[4] = (undefined **)&local_110;
                    /* try { // try from 00582c84 to 00582c93 has its CatchHandler @ 00582f6c */
        FUN_00806210(auStack_128,0x11,&local_a0);
        if (local_80 == &local_a0) {
          lVar11 = 0x20;
LAB_00582cb0:
          (**(code **)((long)*local_80 + lVar11))();
        }
        else if (local_80 != (undefined ***)0x0) {
          lVar11 = 0x28;
          goto LAB_00582cb0;
        }
                    /* try { // try from 00582cbc to 00582cc3 has its CatchHandler @ 00582f68 */
        local_80 = (undefined ***)FUN_00860984(0x28);
        *local_80 = &PTR_LAB_0086f860;
        local_80[1] = (undefined **)&local_118;
        local_80[2] = param_2;
        local_80[3] = param_3;
        local_80[4] = (undefined **)&local_110;
                    /* try { // try from 00582ce4 to 00582cf3 has its CatchHandler @ 00582f54 */
        FUN_00806210(auStack_128,0x12,&local_a0);
        if (local_80 == &local_a0) {
          lVar11 = 0x20;
LAB_00582d10:
          (**(code **)((long)*local_80 + lVar11))();
        }
        else if (local_80 != (undefined ***)0x0) {
          lVar11 = 0x28;
          goto LAB_00582d10;
        }
                    /* try { // try from 00582d1c to 00582d23 has its CatchHandler @ 00582f50 */
        local_80 = (undefined ***)FUN_00860984(0x28);
        *local_80 = &PTR_LAB_0086f8e0;
        local_80[1] = (undefined **)&local_118;
        local_80[2] = param_2;
        local_80[3] = param_3;
        local_80[4] = (undefined **)&local_110;
                    /* try { // try from 00582d44 to 00582d53 has its CatchHandler @ 00582f3c */
        FUN_00806210(auStack_128,0x13,&local_a0);
        if (local_80 == &local_a0) {
          lVar11 = 0x20;
LAB_00582d70:
          (**(code **)((long)*local_80 + lVar11))();
        }
        else if (local_80 != (undefined ***)0x0) {
          lVar11 = 0x28;
          goto LAB_00582d70;
        }
        if ((local_118 == (undefined **)0x0) || (((ulong)*local_118 & 1) == 0)) {
          local_a0 = local_118;
          local_98 = (undefined **)CONCAT44(local_98._4_4_,0x100);
                    /* try { // try from 00582d98 to 00582db3 has its CatchHandler @ 00582fe8 */
          FUN_005866cc(param_2,0,0,param_3,&local_a0,0);
          pvVar4 = local_100;
          plVar6 = local_f0;
          if ((local_118 == (undefined **)0x0) || (*(byte *)local_118 != 1)) {
            while (plVar6 != (long *)0x0) {
              plVar7 = (long *)*plVar6;
              local_100 = pvVar4;
              free(plVar6);
              pvVar4 = local_100;
              plVar6 = plVar7;
            }
            local_100 = (void *)0x0;
            puVar3 = local_d0;
            puVar12 = local_c0;
            if (pvVar4 != (void *)0x0) {
              free(pvVar4);
              puVar3 = local_d0;
              puVar12 = local_c0;
            }
            goto joined_r0x00582e00;
          }
        }
      }
      uVar2 = FUN_0085b1e0(1);
      if (*(long *)(lVar1 + 0x28) != local_70) goto LAB_00583040;
                    /* try { // try from 00582e78 to 00582e87 has its CatchHandler @ 00582fe8 */
      FUN_0085b3c8(uVar2,&PTR_PTR_0086f068,0);
      goto LAB_00582e88;
    }
  }
  else {
    if (*(byte *)param_5 == 1) {
LAB_00582e88:
      uVar2 = FUN_0085b1e0(1);
      if (*(long *)(lVar1 + 0x28) != local_70) goto LAB_00583040;
      FUN_0085b3c8(uVar2,&PTR_PTR_0086f068,0);
    }
    else {
      *(byte *)(param_1 + 0x2c) = param_6 & 1;
      local_b0 = 0x3f800000;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[9] = 0;
      param_1[8] = 0;
      param_1[0xb] = 0;
      param_1[10] = 0;
      param_1[0xd] = 0;
      param_1[0xc] = 0;
      param_1[0xf] = 0;
      param_1[0xe] = 0;
      param_1[0x11] = 0;
      param_1[0x10] = 0;
      param_1[0x13] = 0;
      param_1[0x12] = 0;
      param_1[0x15] = 0;
      param_1[0x14] = 0;
      param_1[0x17] = 0;
      param_1[0x16] = 0;
      param_1[0x19] = 0;
      param_1[0x18] = 0;
      param_1[0x1b] = 0;
      param_1[0x1a] = 0;
      param_1[0x1d] = 0;
      param_1[0x1c] = 0;
      param_1[0x1f] = 0;
      param_1[0x1e] = 0;
      param_1[0x21] = 0;
      param_1[0x20] = 0;
      param_1[0x23] = 0;
      param_1[0x22] = 0;
      param_1[0x25] = 0;
      param_1[0x24] = 0;
      param_1[0x27] = 0;
      param_1[0x26] = 0;
      param_1[0x29] = 0;
      param_1[0x28] = 0;
      param_1[0x2b] = 0;
      param_1[0x2a] = 0;
      uStack_c8 = 0;
      local_d0 = (undefined *)0x0;
      uStack_b8 = 0;
      local_c0 = (undefined8 *)0x0;
      if (*(byte *)param_5 != 1) {
        puVar3 = param_2[5];
        goto joined_r0x0058276c;
      }
    }
    uVar2 = FUN_0085b1e0(1);
    if (*(long *)(lVar1 + 0x28) != local_70) goto LAB_00583040;
                    /* try { // try from 00582ecc to 00582edb has its CatchHandler @ 00582f38 */
    FUN_0085b3c8(uVar2,&PTR_PTR_0086f068,0);
LAB_00582edc:
    uVar2 = FUN_0085b1e0(1);
    if (*(long *)(lVar1 + 0x28) != local_70) goto LAB_00583040;
                    /* try { // try from 00582ef8 to 00582f07 has its CatchHandler @ 00582f34 */
    FUN_0085b3c8(uVar2,&PTR_PTR_0086f068,0);
  }
  uVar2 = FUN_0085b1e0(1);
  if (*(long *)(lVar1 + 0x28) == local_70) {
                    /* try { // try from 00582f24 to 00582f33 has its CatchHandler @ 00582fe4 */
    uVar2 = FUN_0085b3c8(uVar2,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 00582ef8 with catch @ 00582f34 */
                    /* catch() { ... } // from try @ 00582ae8 with catch @ 00583004 */
    FUN_005836e8(&local_100);
    FUN_005836e8(&local_d0);
    if (*(long *)(lVar1 + 0x28) == local_70) {
      FUN_0085cbfc(uVar2);
    }
  }
LAB_00583040:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

