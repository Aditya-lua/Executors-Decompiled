// function: FUN_00246624
// address: 0x246624
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00246624(undefined8 *param_1,ulong *param_2,void *param_3,ulong param_4,undefined8 param_5,
                 undefined8 param_6)

{
  size_t __n;
  void *pvVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  undefined1 *puVar36;
  int iVar37;
  ulong uVar38;
  size_t sVar39;
  undefined8 uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong *puVar43;
  byte *pbVar44;
  byte *pbVar45;
  ulong uVar46;
  long lVar47;
  void *pvVar48;
  byte local_108;
  undefined1 auStack_107 [7];
  ulong local_100;
  undefined1 *local_f8;
  ulong local_f0;
  ulong local_e8;
  void *local_e0;
  ulong local_d8;
  ulong uStack_d0;
  void *local_c8;
  undefined8 local_c0;
  ulong uStack_b8;
  void *local_b0;
  undefined8 local_a0;
  size_t sStack_98;
  byte *local_90;
  undefined8 local_80;
  size_t sStack_78;
  byte *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if ((*param_2 & 1) == 0) {
    local_a0 = *param_2;
    sStack_98 = param_2[1];
    local_90 = (byte *)param_2[2];
  }
  else {
    FUN_0024a7cc(&local_a0,param_2[2],param_2[1]);
  }
  uVar38 = local_a0;
  uVar41 = local_a0 >> 1 & 0x7f;
  if ((local_a0 & 1) == 0) {
    pbVar2 = (byte *)((long)&local_a0 + 1);
  }
  else {
    pbVar2 = local_90;
    uVar41 = sStack_98;
  }
  if (uVar41 != 0) {
    pbVar44 = pbVar2;
    if (7 < uVar41) {
      if (uVar41 < 0x20) {
        uVar42 = 0;
      }
      else {
        uVar42 = uVar41 & 0xffffffffffffffe0;
        pbVar44 = pbVar2 + 0x10;
        uVar46 = uVar41 & 0xffffffffffffffe0;
        do {
          bVar3 = pbVar44[-0x10];
          bVar5 = pbVar44[-0xf];
          bVar6 = pbVar44[-0xe];
          bVar7 = pbVar44[-0xd];
          bVar8 = pbVar44[-0xc];
          bVar9 = pbVar44[-0xb];
          bVar10 = pbVar44[-10];
          bVar11 = pbVar44[-9];
          bVar12 = pbVar44[-8];
          bVar13 = pbVar44[-7];
          bVar14 = pbVar44[-6];
          bVar15 = pbVar44[-5];
          bVar16 = pbVar44[-4];
          bVar17 = pbVar44[-3];
          bVar18 = pbVar44[-2];
          bVar19 = pbVar44[-1];
          bVar20 = *pbVar44;
          bVar21 = pbVar44[1];
          bVar22 = pbVar44[2];
          bVar23 = pbVar44[3];
          bVar24 = pbVar44[4];
          bVar25 = pbVar44[5];
          bVar26 = pbVar44[6];
          bVar27 = pbVar44[7];
          bVar28 = pbVar44[8];
          bVar29 = pbVar44[9];
          bVar30 = pbVar44[10];
          bVar31 = pbVar44[0xb];
          bVar32 = pbVar44[0xc];
          bVar33 = pbVar44[0xd];
          bVar34 = pbVar44[0xe];
          bVar35 = pbVar44[0xf];
          uVar46 = uVar46 - 0x20;
          pbVar44[-8] = bVar12 ^ (bVar12 ^ (bVar12 | 0x20)) & ~-((byte)(bVar12 + 0xa5) < 0xe6);
          pbVar44[-7] = bVar13 ^ (bVar13 ^ (bVar13 | 0x20)) & ~-((byte)(bVar13 + 0xa5) < 0xe6);
          pbVar44[-6] = bVar14 ^ (bVar14 ^ (bVar14 | 0x20)) & ~-((byte)(bVar14 + 0xa5) < 0xe6);
          pbVar44[-5] = bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) & ~-((byte)(bVar15 + 0xa5) < 0xe6);
          pbVar44[-4] = bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) & ~-((byte)(bVar16 + 0xa5) < 0xe6);
          pbVar44[-3] = bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) & ~-((byte)(bVar17 + 0xa5) < 0xe6);
          pbVar44[-2] = bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) & ~-((byte)(bVar18 + 0xa5) < 0xe6);
          pbVar44[-1] = bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) & ~-((byte)(bVar19 + 0xa5) < 0xe6);
          pbVar44[-0x10] = bVar3 ^ (bVar3 ^ (bVar3 | 0x20)) & ~-((byte)(bVar3 + 0xa5) < 0xe6);
          pbVar44[-0xf] = bVar5 ^ (bVar5 ^ (bVar5 | 0x20)) & ~-((byte)(bVar5 + 0xa5) < 0xe6);
          pbVar44[-0xe] = bVar6 ^ (bVar6 ^ (bVar6 | 0x20)) & ~-((byte)(bVar6 + 0xa5) < 0xe6);
          pbVar44[-0xd] = bVar7 ^ (bVar7 ^ (bVar7 | 0x20)) & ~-((byte)(bVar7 + 0xa5) < 0xe6);
          pbVar44[-0xc] = bVar8 ^ (bVar8 ^ (bVar8 | 0x20)) & ~-((byte)(bVar8 + 0xa5) < 0xe6);
          pbVar44[-0xb] = bVar9 ^ (bVar9 ^ (bVar9 | 0x20)) & ~-((byte)(bVar9 + 0xa5) < 0xe6);
          pbVar44[-10] = bVar10 ^ (bVar10 ^ (bVar10 | 0x20)) & ~-((byte)(bVar10 + 0xa5) < 0xe6);
          pbVar44[-9] = bVar11 ^ (bVar11 ^ (bVar11 | 0x20)) & ~-((byte)(bVar11 + 0xa5) < 0xe6);
          pbVar44[8] = bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) & ~-((byte)(bVar28 + 0xa5) < 0xe6);
          pbVar44[9] = bVar29 ^ (bVar29 ^ (bVar29 | 0x20)) & ~-((byte)(bVar29 + 0xa5) < 0xe6);
          pbVar44[10] = bVar30 ^ (bVar30 ^ (bVar30 | 0x20)) & ~-((byte)(bVar30 + 0xa5) < 0xe6);
          pbVar44[0xb] = bVar31 ^ (bVar31 ^ (bVar31 | 0x20)) & ~-((byte)(bVar31 + 0xa5) < 0xe6);
          pbVar44[0xc] = bVar32 ^ (bVar32 ^ (bVar32 | 0x20)) & ~-((byte)(bVar32 + 0xa5) < 0xe6);
          pbVar44[0xd] = bVar33 ^ (bVar33 ^ (bVar33 | 0x20)) & ~-((byte)(bVar33 + 0xa5) < 0xe6);
          pbVar44[0xe] = bVar34 ^ (bVar34 ^ (bVar34 | 0x20)) & ~-((byte)(bVar34 + 0xa5) < 0xe6);
          pbVar44[0xf] = bVar35 ^ (bVar35 ^ (bVar35 | 0x20)) & ~-((byte)(bVar35 + 0xa5) < 0xe6);
          *pbVar44 = bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) & ~-((byte)(bVar20 + 0xa5) < 0xe6);
          pbVar44[1] = bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) & ~-((byte)(bVar21 + 0xa5) < 0xe6);
          pbVar44[2] = bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) & ~-((byte)(bVar22 + 0xa5) < 0xe6);
          pbVar44[3] = bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) & ~-((byte)(bVar23 + 0xa5) < 0xe6);
          pbVar44[4] = bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) & ~-((byte)(bVar24 + 0xa5) < 0xe6);
          pbVar44[5] = bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) & ~-((byte)(bVar25 + 0xa5) < 0xe6);
          pbVar44[6] = bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) & ~-((byte)(bVar26 + 0xa5) < 0xe6);
          pbVar44[7] = bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) & ~-((byte)(bVar27 + 0xa5) < 0xe6);
          pbVar44 = pbVar44 + 0x20;
        } while (uVar46 != 0);
        if (uVar41 == uVar42) goto LAB_0024678c;
        if ((uVar41 & 0x18) == 0) {
          pbVar44 = pbVar2 + uVar42;
          goto LAB_00246768;
        }
      }
      uVar46 = uVar41 & 0xfffffffffffffff8;
      pbVar44 = pbVar2 + uVar46;
      lVar47 = uVar42 - uVar46;
      puVar43 = (ulong *)(pbVar2 + uVar42);
      do {
        uVar42 = *puVar43;
        lVar47 = lVar47 + 8;
        *puVar43 = uVar42 ^ (uVar42 ^ (uVar42 | 0x2020202020202020)) &
                            ~CONCAT17(-((byte)((char)(uVar42 >> 0x38) + 0xa5U) < 0xe6),
                                      CONCAT16(-((byte)((char)(uVar42 >> 0x30) + 0xa5U) < 0xe6),
                                               CONCAT15(-((byte)((char)(uVar42 >> 0x28) + 0xa5U) <
                                                         0xe6),CONCAT14(-((byte)((char)(uVar42 >>
                                                                                       0x20) + 0xa5U
                                                                                ) < 0xe6),
                                                                        CONCAT13(-((byte)((char)(
                                                  uVar42 >> 0x18) + 0xa5U) < 0xe6),
                                                  CONCAT12(-((byte)((char)(uVar42 >> 0x10) + 0xa5U)
                                                            < 0xe6),CONCAT11(-((byte)((char)(uVar42 
                                                  >> 8) + 0xa5U) < 0xe6),
                                                  -((byte)((char)uVar42 + 0xa5U) < 0xe6))))))));
        puVar43 = puVar43 + 1;
      } while (lVar47 != 0);
      if (uVar41 == uVar46) goto LAB_0024678c;
    }
LAB_00246768:
    do {
      bVar3 = *pbVar44;
      if (0xffffffe5 < bVar3 - 0x5b) {
        bVar3 = bVar3 | 0x20;
      }
      pbVar45 = pbVar44 + 1;
      *pbVar44 = bVar3;
      pbVar44 = pbVar45;
    } while (pbVar45 != pbVar2 + uVar41);
  }
LAB_0024678c:
  local_70 = local_90;
  sStack_78 = sStack_98;
  sStack_98 = 0;
  local_90 = (byte *)0x0;
  local_a0 = 0;
  local_80 = uVar38;
                    /* try { // try from 002467a4 to 002467ab has its CatchHandler @ 00246dc4 */
  uVar38 = FUN_00244840(&local_80);
  uVar41 = local_80;
  if ((uVar38 & 1) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    __n = local_80 >> 1 & 0x7f;
    if ((local_80 & 1) != 0) {
      __n = sStack_78;
    }
    sVar39 = strlen(&DAT_0087bbeb);
    if (__n == sVar39) {
      pbVar2 = local_70;
      if ((uVar41 & 1) == 0) {
        pbVar2 = (byte *)((long)&local_80 + 1);
      }
      iVar37 = memcmp(pbVar2,&DAT_0087bbeb,__n);
      if (iVar37 != 0) goto LAB_002467fc;
LAB_00246938:
      uVar41 = 0x80;
    }
    else {
LAB_002467fc:
      sVar39 = strlen(&DAT_0087bbf2);
      if (__n == sVar39) {
        pbVar2 = local_70;
        if ((uVar41 & 1) == 0) {
          pbVar2 = (byte *)((long)&local_80 + 1);
        }
        iVar37 = memcmp(pbVar2,&DAT_0087bbf2,__n);
        if (iVar37 == 0) goto LAB_00246938;
      }
      sVar39 = strlen(&DAT_0087bbf9);
      if (__n == sVar39) {
        pbVar2 = local_70;
        if ((uVar41 & 1) == 0) {
          pbVar2 = (byte *)((long)&local_80 + 1);
        }
        iVar37 = memcmp(pbVar2,&DAT_0087bbf9,__n);
        if (iVar37 == 0) {
          uVar41 = 0x90;
          goto LAB_0024695c;
        }
      }
      sVar39 = strlen(&DAT_0087bc02);
      if (__n == sVar39) {
        pbVar2 = local_70;
        if ((uVar41 & 1) == 0) {
          pbVar2 = (byte *)((long)&local_80 + 1);
        }
        iVar37 = memcmp(pbVar2,&DAT_0087bc02,__n);
        if (iVar37 == 0) {
          uVar41 = 0x88;
          goto LAB_0024695c;
        }
      }
      sVar39 = strlen(&DAT_0087bc0b);
      if (__n == sVar39) {
        pbVar2 = local_70;
        if ((uVar41 & 1) == 0) {
          pbVar2 = (byte *)((long)&local_80 + 1);
        }
        iVar37 = memcmp(pbVar2,&DAT_0087bc0b,__n);
        if (iVar37 == 0) {
          uVar41 = 0x68;
          goto LAB_0024695c;
        }
      }
      sVar39 = strlen(&DAT_0087bc14);
      if (__n == sVar39) {
        pbVar2 = local_70;
        if ((uVar41 & 1) == 0) {
          pbVar2 = (byte *)((long)&local_80 + 1);
        }
        iVar37 = memcmp(pbVar2,&DAT_0087bc14,__n);
        uVar41 = 0x48;
        if (iVar37 != 0) {
          uVar41 = 0x40;
        }
      }
      else {
        uVar41 = 0x40;
      }
    }
LAB_0024695c:
    if (0xfffffffffffffff7 < param_4) {
      if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* try { // try from 00246cb0 to 00246cb7 has its CatchHandler @ 00246d68 */
        uVar40 = FUN_001f3b50(&local_c0);
                    /* catch() { ... } // from try @ 00246a64 with catch @ 00246cb8 */
        if ((local_c0 & 1) == 0) goto LAB_00246cfc;
LAB_00246da8:
        free(local_b0);
        if ((local_80 & 1) == 0) goto LAB_00246d04;
        while (free(local_70), *(long *)(lVar4 + 0x28) == local_68) {
          while( true ) {
            FUN_0085cbfc(uVar40);
            free(local_f8);
            if ((local_f0 & 1) != 0) {
              free(local_e0);
            }
            if ((local_d8 & 1) != 0) {
              free(local_c8);
            }
            if ((local_c0 & 1) != 0) goto LAB_00246da8;
LAB_00246cfc:
            if ((local_80 & 1) != 0) break;
LAB_00246d04:
            if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00246df0;
          }
        }
      }
      goto LAB_00246df0;
    }
    if (param_4 < 0x17) {
      pvVar48 = (void *)((ulong)&local_c0 | 1);
      local_c0 = CONCAT71(local_c0._1_7_,(char)((int)param_4 << 1));
      if (param_4 != 0) goto LAB_002469ac;
    }
    else {
      uVar38 = 0x19;
      if ((param_4 | 7) != 0x17) {
        uVar38 = (param_4 | 7) + 1;
      }
                    /* try { // try from 00246994 to 0024699b has its CatchHandler @ 00246d68 */
      pvVar48 = (void *)FUN_00860984(uVar38);
      local_c0 = uVar38 | 1;
      uStack_b8 = param_4;
      local_b0 = pvVar48;
LAB_002469ac:
      memcpy(pvVar48,param_3,param_4);
    }
    *(undefined1 *)((long)pvVar48 + param_4) = 0;
    uVar38 = (ulong)((byte)local_c0 >> 1);
    if ((local_c0 & 1) != 0) {
      uVar38 = uStack_b8;
    }
    if (uVar41 < uVar38) {
      pvVar48 = local_b0;
      if ((local_c0 & 1) == 0) {
        pvVar48 = (void *)((long)&local_c0 + 1);
      }
                    /* try { // try from 002469ec to 002469f7 has its CatchHandler @ 00246cc8 */
      FUN_00244c48(&local_d8,&local_80,pvVar48);
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      uStack_b8 = uStack_d0;
      local_c0 = local_d8;
      uVar46 = local_c0;
      local_c0._0_1_ = (byte)local_d8;
      local_b0 = local_c8;
      uVar38 = (ulong)((byte)local_c0 >> 1);
      if ((local_d8 & 1) != 0) {
        uVar38 = uStack_d0;
      }
      lVar47 = uVar41 - uVar38;
      bVar3 = (byte)local_c0;
      local_c0 = uVar46;
      if (!(uVar41 < uVar38 || lVar47 == 0)) goto LAB_00246a64;
LAB_00246a3c:
      if ((bVar3 & 1) == 0) {
        local_c0 = CONCAT71(local_c0._1_7_,(char)((int)uVar41 << 1));
        pvVar48 = (void *)((ulong)&local_c0 | 1);
      }
      else {
        pvVar48 = local_b0;
        uStack_b8 = uVar41;
      }
      *(undefined1 *)((long)pvVar48 + uVar41) = 0;
    }
    else {
      uVar38 = (ulong)((byte)local_c0 >> 1);
      if ((local_c0 & 1) != 0) {
        uVar38 = uStack_b8;
      }
      lVar47 = uVar41 - uVar38;
      bVar3 = (byte)local_c0;
      if (!(uVar38 <= uVar41 && lVar47 != 0)) goto LAB_00246a3c;
LAB_00246a64:
                    /* try { // try from 00246a64 to 00246a6f has its CatchHandler @ 00246cb8 */
      FUN_0081c478(&local_c0,lVar47,0);
    }
                    /* try { // try from 00246a84 to 00246a8b has its CatchHandler @ 00246d58 */
    pvVar48 = (void *)FUN_00860984(uVar41 + 8);
    uVar38 = uVar41 + 8 | 1;
    local_d8 = uVar38;
    uStack_d0 = uVar41;
    local_c8 = pvVar48;
    memset(pvVar48,0,uVar41);
    *(undefined1 *)((long)pvVar48 + uVar41) = 0;
                    /* try { // try from 00246aac to 00246ab3 has its CatchHandler @ 00246d48 */
    pvVar48 = (void *)FUN_00860984(uVar41 + 8);
    local_f0 = uVar38;
    local_e8 = uVar41;
    local_e0 = pvVar48;
    memset(pvVar48,0,uVar41);
    uVar38 = 0;
    *(undefined1 *)((long)pvVar48 + uVar41) = 0;
    do {
      pvVar48 = (void *)((ulong)&local_c0 | 1);
      if ((local_c0 & 1) != 0) {
        pvVar48 = local_b0;
      }
      pvVar1 = (void *)((ulong)&local_d8 | 1);
      if ((local_d8 & 1) != 0) {
        pvVar1 = local_c8;
      }
      *(byte *)((long)pvVar1 + uVar38) = *(byte *)((long)pvVar48 + uVar38) ^ 0x36;
      pvVar48 = (void *)((ulong)&local_c0 | 1);
      if ((local_c0 & 1) != 0) {
        pvVar48 = local_b0;
      }
      pvVar1 = (void *)((ulong)&local_f0 | 1);
      if ((local_f0 & 1) != 0) {
        pvVar1 = local_e0;
      }
      *(byte *)((long)pvVar1 + uVar38) = *(byte *)((long)pvVar48 + uVar38) ^ 0x5c;
      uVar38 = uVar38 + 1;
    } while (uVar41 != uVar38);
                    /* try { // try from 00246b58 to 00246b67 has its CatchHandler @ 00246d6c */
    FUN_0081c200(&local_d8,param_5,param_6);
    uVar41 = local_d8 >> 1 & 0x7f;
    pvVar48 = (void *)((ulong)&local_d8 | 1);
    if ((local_d8 & 1) != 0) {
      uVar41 = uStack_d0;
      pvVar48 = local_c8;
    }
                    /* try { // try from 00246b80 to 00246b8f has its CatchHandler @ 00246d38 */
    FUN_00244c48(&local_108,&local_80,pvVar48,uVar41);
    if ((local_108 & 1) == 0) {
      local_100 = (ulong)(local_108 >> 1);
      puVar36 = auStack_107;
    }
    else {
      puVar36 = local_f8;
    }
                    /* try { // try from 00246ba8 to 00246baf has its CatchHandler @ 00246cd8 */
    FUN_0081c200(&local_f0,puVar36,local_100);
    if ((local_108 & 1) != 0) {
      free(local_f8);
    }
    uVar41 = local_f0 >> 1 & 0x7f;
    pvVar48 = (void *)((ulong)&local_f0 | 1);
    if ((local_f0 & 1) != 0) {
      uVar41 = local_e8;
      pvVar48 = local_e0;
    }
                    /* try { // try from 00246be0 to 00246beb has its CatchHandler @ 00246d6c */
    FUN_00244c48(param_1,&local_80,pvVar48,uVar41);
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
    if ((local_d8 & 1) != 0) {
      free(local_c8);
    }
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_00246df0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

