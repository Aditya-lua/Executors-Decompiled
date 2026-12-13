// function: FUN_002fd4fc
// address: 0x2fd4fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002fd4fc(ulong *param_1,long *param_2,undefined8 param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong uVar5;
  long *plVar6;
  ulong *puVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  uint *puVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  void *pvVar15;
  ulong uVar16;
  ulong uVar17;
  void *pvVar18;
  long lVar19;
  byte bVar20;
  ulong *puVar21;
  ulong local_d0;
  ulong local_c8;
  undefined1 *local_c0;
  undefined8 local_b8;
  ulong local_b0;
  void *pvStack_a8;
  void *local_a0;
  ulong local_98;
  void *local_90;
  ulong local_88;
  void *local_80;
  ulong uStack_78;
  undefined4 local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  lVar13 = *param_2;
  local_b8 = param_3;
  for (lVar19 = param_2[1]; lVar13 != lVar19; lVar19 = lVar19 + -0x48) {
    puVar10 = *(void **)(lVar19 + -0x18);
    while (puVar10 != (void *)0x0) {
      pvVar15 = (void *)*puVar10;
      free(puVar10);
      puVar10 = pvVar15;
    }
    pvVar15 = *(void **)(lVar19 + -0x28);
    *(undefined8 *)(lVar19 + -0x28) = 0;
    if (pvVar15 != (void *)0x0) {
      free(pvVar15);
    }
    pvVar15 = *(void **)(lVar19 + -0x40);
    if (pvVar15 != (void *)0x0) {
      *(void **)(lVar19 + -0x38) = pvVar15;
      free(pvVar15);
    }
  }
  param_2[1] = lVar13;
  if (param_2[6] != 0) {
    puVar10 = (void *)param_2[5];
    while (puVar10 != (void *)0x0) {
      pvVar15 = (void *)*puVar10;
      free(puVar10);
      puVar10 = pvVar15;
    }
    param_2[5] = 0;
    if (param_2[4] != 0) {
      memset((void *)param_2[3],0,param_2[4] << 3);
    }
    param_2[6] = 0;
  }
  if (param_2[0xb] != 0) {
    puVar10 = (void *)param_2[10];
    while (puVar10 != (void *)0x0) {
      pvVar15 = (void *)*puVar10;
      free(puVar10);
      puVar10 = pvVar15;
    }
    param_2[10] = 0;
    if (param_2[9] != 0) {
      memset((void *)param_2[8],0,param_2[9] << 3);
    }
    param_2[0xb] = 0;
  }
  param_2[0xe] = param_2[0xd];
  if (param_2[0x13] != 0) {
    puVar10 = (void *)param_2[0x12];
    while (puVar10 != (void *)0x0) {
      pvVar15 = (void *)*puVar10;
      free(puVar10);
      puVar10 = pvVar15;
    }
    param_2[0x12] = 0;
    if (param_2[0x11] != 0) {
      memset((void *)param_2[0x10],0,param_2[0x11] << 3);
    }
    param_2[0x13] = 0;
  }
  FUN_002ffa9c(param_2,param_3,0);
  FUN_00300e24(param_2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_b0._0_1_ = 0xe;
                    /* try { // try from 002fd648 to 002fd66f has its CatchHandler @ 002fdc34 */
  FUN_0081c200(param_1,&local_b0,1);
  local_b0 = CONCAT71(local_b0._1_7_,3);
  FUN_0081c200(param_1,&local_b0,1);
  uVar16 = param_2[0xe] - param_2[0xd] >> 3;
  do {
    bVar20 = 0x80;
    if (uVar16 < 0x80) {
      bVar20 = 0;
    }
    local_b0 = CONCAT71(local_b0._1_7_,bVar20 | (byte)uVar16 & 0x7f);
                    /* try { // try from 002fd690 to 002fd69f has its CatchHandler @ 002fdc6c */
    FUN_0081c200(param_1,&local_b0,1);
    uVar16 = uVar16 >> 7;
  } while (uVar16 != 0);
  plVar12 = (long *)param_2[0xd];
  plVar6 = (long *)param_2[0xe];
  if (plVar12 != plVar6) {
    do {
      lVar13 = *plVar12;
      uVar14 = (uint)(byte)*param_1;
      uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
      uVar16 = *param_1;
      do {
        while( true ) {
          bVar20 = 0x80;
          if (uVar17 < 0x80) {
            bVar20 = 0;
          }
          uVar2 = 0x16;
          if ((uVar14 & 1) != 0) {
            uVar2 = (uVar16 & 0xfffffffffffffffe) - 1;
          }
          bVar20 = bVar20 | (byte)uVar17 & 0x7f;
          uVar1 = uVar16 >> 1 & 0x7f;
          if ((uVar16 & 1) != 0) {
            uVar1 = param_1[1];
          }
          if (uVar2 != uVar1) break;
          pbVar4 = (byte *)((long)param_1 + 1);
          if ((uVar16 & 1) != 0) {
            pbVar4 = (byte *)param_1[2];
          }
          uVar1 = uVar2 + 1;
          if (uVar2 < 0x7ffffffffffffff3) {
            uVar3 = uVar1;
            if (uVar1 <= uVar2 * 2) {
              uVar3 = uVar2 * 2;
            }
            uVar5 = 0x19;
            if ((uVar3 | 7) != 0x17) {
              uVar5 = (uVar3 | 7) + 1;
            }
            uVar16 = 0x17;
            if (0x16 < uVar3) {
              uVar16 = uVar5;
            }
          }
          else {
            uVar16 = 0xfffffffffffffff7;
          }
                    /* try { // try from 002fd7c0 to 002fd7c7 has its CatchHandler @ 002fdcd4 */
          pvVar15 = (void *)FUN_00860984(uVar16);
          memmove(pvVar15,pbVar4,uVar2);
          *(byte *)((long)pvVar15 + uVar2) = bVar20;
          if (uVar1 != 0x17) {
            free(pbVar4);
          }
          uVar16 = uVar16 | 1;
          param_1[1] = uVar1;
          param_1[2] = (ulong)pvVar15;
          uVar14 = (uint)uVar16 & 0xff;
          *(undefined1 *)((long)pvVar15 + uVar1) = 0;
          *param_1 = uVar16;
joined_r0x002fd7b4:
          uVar17 = uVar17 >> 7;
          if (uVar17 == 0) goto LAB_002fd80c;
        }
        pbVar4 = (byte *)((long)param_1 + 1);
        if ((uVar16 & 1) != 0) {
          pbVar4 = (byte *)param_1[2];
        }
        pbVar4[uVar1] = bVar20;
        uVar1 = uVar1 + 1;
        if ((*param_1 & 1) == 0) {
          *(byte *)param_1 = (byte)((int)uVar1 << 1);
          pbVar4[uVar1] = 0;
          uVar14 = (uint)(byte)*param_1;
          uVar16 = *param_1;
          goto joined_r0x002fd7b4;
        }
        param_1[1] = uVar1;
        pbVar4[uVar1] = 0;
        uVar14 = (uint)(byte)*param_1;
        uVar16 = *param_1;
        uVar17 = uVar17 >> 7;
      } while (uVar17 != 0);
LAB_002fd80c:
                    /* try { // try from 002fd814 to 002fd81f has its CatchHandler @ 002fdc44 */
      FUN_0081c200(param_1,lVar13 + 0x18,*(undefined4 *)(lVar13 + 0x14));
      plVar12 = plVar12 + 1;
    } while (plVar12 != plVar6);
  }
  local_b0 = local_b0 & 0xffffffffffffff00;
                    /* try { // try from 002fd838 to 002fd847 has its CatchHandler @ 002fdc34 */
  FUN_0081c200(param_1,&local_b0,1);
  uVar16 = (param_2[1] - *param_2 >> 3) * -0x71c71c71c71c71c7;
  do {
    bVar20 = 0x80;
    if (uVar16 < 0x80) {
      bVar20 = 0;
    }
    local_b0 = CONCAT71(local_b0._1_7_,bVar20 | (byte)uVar16 & 0x7f);
                    /* try { // try from 002fd880 to 002fd88f has its CatchHandler @ 002fdc5c */
    FUN_0081c200(param_1,&local_b0,1);
    uVar16 = uVar16 >> 7;
  } while (uVar16 != 0);
  puVar21 = (ulong *)*param_2;
  puVar7 = (ulong *)param_2[1];
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = (undefined1 *)0x0;
  if (puVar21 != puVar7) {
    do {
      pvStack_a8 = (void *)puVar21[1];
      local_b0 = *puVar21;
      local_98 = puVar21[3];
      local_a0 = (void *)puVar21[2];
      local_90 = (void *)puVar21[4];
      local_88 = puVar21[5];
      uStack_78 = puVar21[7];
      local_70 = (undefined4)puVar21[8];
      puVar21[1] = 0;
      puVar21[2] = 0;
      puVar21[3] = 0;
      puVar21[4] = 0;
      local_80 = (void *)puVar21[6];
      puVar21[5] = 0;
      if (uStack_78 != 0) {
        uVar16 = *(ulong *)((long)local_80 + 8);
        if ((local_88 & local_88 - 1) == 0) {
          uVar16 = local_88 - 1 & uVar16;
        }
        else if (local_88 <= uVar16) {
          uVar17 = 0;
          if (local_88 != 0) {
            uVar17 = uVar16 / local_88;
          }
          uVar16 = uVar16 - uVar17 * local_88;
        }
        *(void ***)((long)local_90 + uVar16 * 8) = &local_80;
        puVar21[6] = 0;
        puVar21[7] = 0;
      }
      if ((local_d0 & 1) == 0) {
        local_d0 = local_d0 & 0xffffffffffff0000;
      }
      else {
        *local_c0 = 0;
        local_c8 = 0;
      }
                    /* try { // try from 002fd9d0 to 002fd9df has its CatchHandler @ 002fdc7c */
      FUN_0030130c(param_2,&local_d0,&local_b0);
      uVar14 = (uint)(byte)*param_1;
      uVar17 = *param_1;
      uVar16 = local_d0 >> 1 & 0x7f;
      if ((local_d0 & 1) != 0) {
        uVar16 = local_c8;
      }
      do {
        while( true ) {
          bVar20 = 0x80;
          if (uVar16 < 0x80) {
            bVar20 = 0;
          }
          uVar2 = 0x16;
          if ((uVar14 & 1) != 0) {
            uVar2 = (uVar17 & 0xfffffffffffffffe) - 1;
          }
          bVar20 = bVar20 | (byte)uVar16 & 0x7f;
          uVar1 = uVar17 >> 1 & 0x7f;
          if ((uVar17 & 1) != 0) {
            uVar1 = param_1[1];
          }
          if (uVar2 != uVar1) break;
          pbVar4 = (byte *)((long)param_1 + 1);
          if ((uVar17 & 1) != 0) {
            pbVar4 = (byte *)param_1[2];
          }
          uVar1 = uVar2 + 1;
          if (uVar2 < 0x7ffffffffffffff3) {
            uVar3 = uVar1;
            if (uVar1 <= uVar2 * 2) {
              uVar3 = uVar2 * 2;
            }
            uVar5 = 0x19;
            if ((uVar3 | 7) != 0x17) {
              uVar5 = (uVar3 | 7) + 1;
            }
            uVar17 = 0x17;
            if (0x16 < uVar3) {
              uVar17 = uVar5;
            }
          }
          else {
            uVar17 = 0xfffffffffffffff7;
          }
                    /* try { // try from 002fdae4 to 002fdaeb has its CatchHandler @ 002fdc80 */
          pvVar15 = (void *)FUN_00860984(uVar17);
          memmove(pvVar15,pbVar4,uVar2);
          *(byte *)((long)pvVar15 + uVar2) = bVar20;
          if (uVar1 != 0x17) {
            free(pbVar4);
          }
          uVar17 = uVar17 | 1;
          param_1[1] = uVar1;
          param_1[2] = (ulong)pvVar15;
          uVar14 = (uint)uVar17 & 0xff;
          *(undefined1 *)((long)pvVar15 + uVar1) = 0;
          *param_1 = uVar17;
joined_r0x002fdad8:
          uVar16 = uVar16 >> 7;
          if (uVar16 == 0) goto LAB_002fdb30;
        }
        pbVar4 = (byte *)((long)param_1 + 1);
        if ((uVar17 & 1) != 0) {
          pbVar4 = (byte *)param_1[2];
        }
        pbVar4[uVar1] = bVar20;
        uVar1 = uVar1 + 1;
        if ((*param_1 & 1) == 0) {
          *(byte *)param_1 = (byte)((int)uVar1 << 1);
          pbVar4[uVar1] = 0;
          uVar14 = (uint)(byte)*param_1;
          uVar17 = *param_1;
          goto joined_r0x002fdad8;
        }
        param_1[1] = uVar1;
        pbVar4[uVar1] = 0;
        uVar14 = (uint)(byte)*param_1;
        uVar17 = *param_1;
        uVar16 = uVar16 >> 7;
      } while (uVar16 != 0);
LAB_002fdb30:
      uVar16 = local_d0 >> 1 & 0x7f;
      puVar9 = (undefined1 *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        uVar16 = local_c8;
        puVar9 = local_c0;
      }
                    /* try { // try from 002fdb4c to 002fdb53 has its CatchHandler @ 002fdc7c */
      FUN_0081c200(param_1,puVar9,uVar16);
      pvVar15 = local_90;
      puVar10 = local_80;
      while (puVar10 != (void *)0x0) {
        pvVar18 = (void *)*puVar10;
        local_90 = pvVar15;
        free(puVar10);
        pvVar15 = local_90;
        puVar10 = pvVar18;
      }
      local_90 = (void *)0x0;
      if (pvVar15 != (void *)0x0) {
        free(pvVar15);
      }
      if (pvStack_a8 != (void *)0x0) {
        local_a0 = pvStack_a8;
        free(pvStack_a8);
      }
      puVar21 = puVar21 + 9;
    } while (puVar21 != puVar7);
  }
                    /* try { // try from 002fdba8 to 002fdbb3 has its CatchHandler @ 002fdc30 */
  puVar11 = (uint *)FUN_00303370(param_2 + 3,&local_b8);
  uVar16 = (ulong)*puVar11;
  do {
    bVar20 = 0x80;
    if (uVar16 < 0x80) {
      bVar20 = 0;
    }
    local_b0 = CONCAT71(local_b0._1_7_,bVar20 | (byte)uVar16 & 0x7f);
                    /* try { // try from 002fdbcc to 002fdbdb has its CatchHandler @ 002fdc54 */
    FUN_0081c200(param_1,&local_b0,1);
    uVar16 = uVar16 >> 7;
  } while (uVar16 != 0);
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

