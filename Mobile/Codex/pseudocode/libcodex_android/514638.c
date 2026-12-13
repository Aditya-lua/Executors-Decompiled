// function: FUN_00514638
// address: 0x514638
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00514638(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  undefined ***pppuVar8;
  uint *puVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined **local_118 [4];
  undefined8 *local_f8;
  ulong local_e8 [2];
  undefined **local_d8;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined **local_c0;
  undefined4 local_b8;
  undefined8 local_b4;
  undefined **local_a8;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined **local_90;
  undefined4 local_88;
  undefined8 local_84;
  undefined ***local_78 [2];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_005158e4(local_118,0);
  local_f8 = (undefined8 *)FUN_00860984(0x20);
  local_f8[2] = 0;
  local_f8[3] = 0;
  *local_f8 = &PTR_FUN_0086efe8;
  local_f8[1] = 0;
  local_118[0] = &PTR_LAB_0086efa8;
  uVar3 = FUN_00515918(local_118);
  lVar10 = *(long *)(param_1 + 8);
  uVar14 = *(ulong *)(param_1 + 0x10);
  if (uVar14 < (ulong)(lVar10 + *(long *)(param_1 + 0x18))) {
    do {
      uVar4 = FUN_00513fc0(uVar3);
      local_e8[1] = 0;
      local_e8[0] = (ulong)(uint)((int)uVar14 - (int)lVar10);
      FUN_0051544c(local_78,param_1 + 0x40,local_e8);
      local_78[0][1] = (undefined **)(uVar4 & 0xffffffff);
      puVar9 = *(uint **)(param_1 + 0x10);
      uVar7 = *puVar9;
      if ((uVar7 & 0x7c000000) == 0x14000000) {
        lVar13 = *(long *)(param_1 + 0x20);
        lVar12 = *(long *)(param_1 + 8);
        lVar10 = 0;
        if (((ulong)uVar7 & 0x3ffffff) >> 0x19 != 0) {
          lVar10 = -0x10000000;
        }
        puVar5 = (undefined8 *)FUN_00860984(0x30);
        lVar6 = FUN_00860984(0x60);
        free((void *)0x0);
        puVar5[2] = lVar6;
        puVar5[3] = lVar6 + 0x60;
        *puVar5 = 0;
        puVar5[1] = lVar6;
        *(undefined4 *)(puVar5 + 5) = 8;
        puVar5[4] = (long)puVar9 + ((lVar10 + lVar13 + ((ulong)uVar7 & 0x3ffffff) * 4) - lVar12);
        FUN_00515998(local_118,puVar5);
        local_88 = 0x11;
        local_90 = &PTR_LAB_0086f000;
        local_84 = 0x4000000001;
        FUN_00514cf4(local_118,&local_90,puVar5);
        if (((uVar7 ^ 0xffffffff) & 0x94000000) == 0) {
          uVar7 = 0xd63f0220;
        }
        else {
LAB_00514bf8:
          uVar7 = 0xd61f0220;
        }
LAB_00514c00:
        FUN_00513fcc(local_f8,uVar7);
      }
      else {
        if ((uVar7 & 0x3b000000) != 0x18000000) {
          if ((uVar7 & 0x9f000000) == 0x90000000) {
            uVar1 = uVar7 >> 3 & 0x1ffffc | uVar7 >> 0x1d & 3;
            uVar14 = 0;
            if (0xfffff < uVar1) {
              uVar14 = 0xfffffffe00000;
            }
            uVar14 = (long)puVar9 +
                     ((*(long *)(param_1 + 0x20) + (uVar14 | uVar1) * 0x1000) -
                     *(long *)(param_1 + 8));
            FUN_00513fcc(local_f8,((uint)uVar14 & 0xf000) << 5 | uVar7 & 0x1f | 0xd2800000);
            FUN_00513fcc(local_f8,uVar7 & 0x1f | ((uint)uVar14 >> 0x10) << 5 | 0xf2a00000);
            FUN_00513fcc(local_f8,((uint)(uVar14 >> 0x1b) & 0x1fffe0 | uVar7 & 0x1f) + 0xf2c00000);
            uVar1 = (uint)(uVar14 >> 0x20);
          }
          else {
            if ((uVar7 & 0x9f000000) != 0x10000000) {
              if (uVar7 >> 0x19 == 0x2a) {
                lVar12 = *(long *)(param_1 + 0x20);
                lVar13 = *(long *)(param_1 + 8);
                uVar14 = (ulong)(uVar7 >> 3) & 0x1ffffc;
                lVar10 = 0;
                if (0xfffff < (uint)uVar14) {
                  lVar10 = -0x200000;
                }
                puVar5 = (undefined8 *)FUN_00860984(0x30);
                lVar6 = FUN_00860984(0x60);
                free((void *)0x0);
                puVar5[2] = lVar6;
                puVar5[3] = lVar6 + 0x60;
                *puVar5 = 0;
                puVar5[1] = lVar6;
                *(undefined4 *)(puVar5 + 5) = 8;
                puVar5[4] = (long)puVar9 + ((lVar10 + lVar12 + uVar14) - lVar13);
                FUN_00515998(local_118,puVar5);
                FUN_00513fcc(local_f8,uVar7 & 0x5500001f ^ 0x61);
                local_a0 = 0x11;
                local_a8 = &PTR_LAB_0086f000;
                pppuVar8 = &local_a8;
                local_9c = 0x4000000001;
              }
              else if ((uVar7 & 0x7e000000) == 0x36000000) {
                lVar12 = *(long *)(param_1 + 0x20);
                lVar13 = *(long *)(param_1 + 8);
                lVar10 = 0;
                if ((uVar7 >> 3 & 0x8000) != 0) {
                  lVar10 = -0x10000;
                }
                puVar5 = (undefined8 *)FUN_00860984(0x30);
                lVar6 = FUN_00860984(0x60);
                free((void *)0x0);
                puVar5[2] = lVar6;
                puVar5[3] = lVar6 + 0x60;
                *puVar5 = 0;
                puVar5[1] = lVar6;
                *(undefined4 *)(puVar5 + 5) = 8;
                puVar5[4] = (long)puVar9 +
                            ((lVar10 + lVar12 + (ulong)(uVar7 >> 3 & 0xfffc)) - lVar13);
                FUN_00515998(local_118,puVar5);
                FUN_00513fcc(local_f8,uVar7 & 0xfff8001f ^ 0x1000060);
                local_d0 = 0x11;
                local_d8 = &PTR_LAB_0086f000;
                pppuVar8 = (undefined ***)(local_e8 + 2);
                local_cc = 0x4000000001;
              }
              else {
                if ((uVar7 & 0x7e000000) != 0x34000000) goto LAB_00514c00;
                lVar12 = *(long *)(param_1 + 0x20);
                lVar13 = *(long *)(param_1 + 8);
                lVar10 = 0;
                if ((uVar7 >> 3 & 0x100000) != 0) {
                  lVar10 = -0x200000;
                }
                puVar5 = (undefined8 *)FUN_00860984(0x30);
                lVar6 = FUN_00860984(0x60);
                free((void *)0x0);
                puVar5[2] = lVar6;
                puVar5[3] = lVar6 + 0x60;
                *puVar5 = 0;
                puVar5[1] = lVar6;
                *(undefined4 *)(puVar5 + 5) = 8;
                puVar5[4] = (long)puVar9 +
                            ((lVar10 + lVar12 + (ulong)(uVar7 >> 3 & 0x1ffffc)) - lVar13);
                FUN_00515998(local_118,puVar5);
                FUN_00513fcc(local_f8,uVar7 & 0xff00001f ^ 0x1000060);
                pppuVar8 = &local_c0;
                local_b8 = 0x11;
                local_c0 = &PTR_LAB_0086f000;
                local_b4 = 0x4000000001;
              }
              FUN_00514cf4(local_118,pppuVar8,puVar5);
              goto LAB_00514bf8;
            }
            uVar1 = uVar7 >> 3 & 0x1ffffc | uVar7 >> 0x1d;
            uVar14 = 0;
            if (0xfffff < uVar1) {
              uVar14 = 0xffffffffffe00000;
            }
            uVar14 = (long)puVar9 +
                     (((uVar14 | uVar1) + *(long *)(param_1 + 0x20)) - *(long *)(param_1 + 8));
            FUN_00513fcc(local_f8,uVar7 & 0x1f | ((uint)uVar14 & 0xffff) << 5 | 0xd2800000);
            FUN_00513fcc(local_f8,uVar7 & 0x1f | ((uint)uVar14 >> 0x10) << 5 | 0xf2a00000);
            FUN_00513fcc(local_f8,((uint)(uVar14 >> 0x1b) & 0x1fffe0 | uVar7 & 0x1f) + 0xf2c00000);
            uVar1 = (uint)(uVar14 >> 0x20);
          }
          uVar7 = uVar1 >> 0xb & 0x1fffe0 | uVar7 & 0x1f | 0xf2e00000;
          goto LAB_00514c00;
        }
        uVar4 = (ulong)(uVar7 >> 3) & 0x1ffffc;
        uVar14 = 0;
        if (0xfffff < (uint)uVar4) {
          uVar14 = 0xffffffffffe00000;
        }
        uVar14 = (long)puVar9 +
                 (((uVar14 | uVar4) + *(long *)(param_1 + 0x20)) - *(long *)(param_1 + 8));
        FUN_00513fcc(local_f8,((uint)uVar14 & 0xffff) * 0x20 + -0x2d7fffef);
        FUN_00513fcc(local_f8,((uint)uVar14 >> 0x10) * 0x20 + -0xd5fffef);
        FUN_00513fcc(local_f8,(uint)(uVar14 >> 0x1b) & 0x1fffe0 | 0xf2c00011);
        FUN_00513fcc(local_f8,((uint)(uVar14 >> 0x2b) & 0x1fffe0) + 0xf2e00011);
        if ((uVar7 >> 0x1e == 0) || (uVar7 >> 0x1e == 1)) {
          uVar7 = uVar7 & 0x1f | 0xf9400220;
          goto LAB_00514c00;
        }
      }
      lVar10 = *(long *)(param_1 + 8);
      uVar14 = *(long *)(param_1 + 0x10) + 4;
      *(ulong *)(param_1 + 0x10) = uVar14;
    } while (uVar14 < (ulong)(lVar10 + *(long *)(param_1 + 0x18)));
  }
  plVar11 = *(long **)(param_1 + 0x30);
  lVar10 = (long)((int)uVar14 - (int)lVar10);
  *plVar11 = plVar11[3];
  plVar11[1] = plVar11[3] + lVar10;
  plVar11[2] = lVar10;
  if ((param_2 & 1) != 0) {
    local_78[0] = local_118;
    FUN_00515ee8(local_78);
  }
  FUN_00515920(local_118);
  uVar3 = FUN_00515fb8(local_118);
  puVar5 = local_f8;
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  local_118[0] = &PTR_LAB_0086efc8;
  if (local_f8 != (undefined8 *)0x0) {
    *local_f8 = &PTR_FUN_0086ef90;
    free((void *)local_f8[1]);
    free(puVar5);
  }
  local_f8 = (undefined8 *)0x0;
  FUN_005158fc(local_118);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

