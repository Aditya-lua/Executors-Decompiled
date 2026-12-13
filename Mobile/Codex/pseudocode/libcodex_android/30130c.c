// function: FUN_0030130c
// address: 0x30130c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0030130c(long param_1,ulong *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  uint *puVar15;
  void *pvVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  uint uVar28;
  long *plVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  char cVar37;
  long lVar38;
  ulong uVar39;
  undefined4 *puVar40;
  int iVar41;
  uint uVar42;
  ulong uVar43;
  uint uVar44;
  byte bVar45;
  uint uVar46;
  uint uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 local_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a8;
  ushort local_a0;
  ulong local_90;
  uint7 uStack_88;
  byte bStack_81;
  uint7 local_80;
  byte bStack_79;
  uint local_78;
  byte local_74;
  byte local_73;
  undefined1 uStack_72;
  long local_70;
  
  lVar14 = tpidr_el0;
  local_70 = *(long *)(lVar14 + 0x28);
  lVar38 = *param_3;
  local_c8._0_1_ = *(undefined1 *)(lVar38 + 7);
  FUN_0081c200(param_2,&local_c8,1);
  local_c8._0_1_ = *(undefined1 *)(lVar38 + 5);
  FUN_0081c200(param_2,&local_c8,1);
  local_c8._0_1_ = *(undefined1 *)(lVar38 + 6);
  FUN_0081c200(param_2,&local_c8,1);
  local_c8._0_1_ = *(undefined1 *)(lVar38 + 4);
  FUN_0081c200(param_2,&local_c8,1);
  local_c8 = (ulong)local_c8._1_7_ << 8;
  FUN_0081c200(param_2,&local_c8,1);
  local_c8 = local_c8 & 0xffffffffffffff00;
  FUN_0081c200(param_2,&local_c8,1);
  uVar39 = param_3[2] - param_3[1] >> 2;
  do {
    bVar45 = 0x80;
    if (uVar39 < 0x80) {
      bVar45 = 0;
    }
    local_c8 = CONCAT71(local_c8._1_7_,bVar45 | (byte)uVar39 & 0x7f);
    FUN_0081c200(param_2,&local_c8,1);
    uVar39 = uVar39 >> 7;
  } while (uVar39 != 0);
  uVar19 = 0x4bee3988;
  uVar35 = 0xbbe22926;
  puVar7 = (undefined4 *)param_3[2];
  uVar47 = 0x1238e50e;
  uVar44 = 0xc25665ba;
  uVar20 = 0x93ad20e9;
  uVar42 = 0x7b03ee4a;
  uVar36 = 0x754a8186;
  uVar46 = 0xf4dac623;
  for (puVar40 = (undefined4 *)param_3[1]; puVar40 != puVar7; puVar40 = puVar40 + 1) {
    local_c8._4_4_ = (uint)(local_c8 >> 0x20);
    local_c8 = CONCAT44(local_c8._4_4_,*puVar40);
    FUN_0081c200(param_2,&local_c8,4);
  }
  uVar39 = (ulong)*(int *)(lVar38 + 0xa8);
  do {
    bVar45 = 0x80;
    if (uVar39 < 0x80) {
      bVar45 = 0;
    }
    local_c8 = CONCAT71(local_c8._1_7_,bVar45 | (byte)uVar39 & 0x7f);
    FUN_0081c200(param_2,&local_c8,1);
    uVar39 = uVar39 >> 7;
  } while (uVar39 != 0);
  if (0 < *(int *)(lVar38 + 0xa8)) {
    uVar39 = 0;
LAB_00302058:
    uVar24 = param_3[5];
    if (uVar24 != 0) {
      uVar26 = uVar24 - 1;
      if ((uVar24 & uVar26) == 0) {
        uVar22 = uVar24 + 0x7fffffff & uVar39;
        plVar29 = *(long **)(param_3[4] + uVar22 * 8);
      }
      else {
        uVar22 = uVar39;
        if (uVar24 <= uVar39) {
          uVar22 = 0;
          if (uVar24 != 0) {
            uVar22 = uVar39 / uVar24;
          }
          uVar22 = uVar39 - uVar22 * uVar24;
        }
        plVar29 = *(long **)(param_3[4] + uVar22 * 8);
      }
      if ((plVar29 != (long *)0x0) && (plVar29 = (long *)*plVar29, plVar29 != (long *)0x0)) {
        if ((uVar24 & uVar26) == 0) {
          do {
            if (plVar29[1] == uVar39) {
              if (uVar39 == *(uint *)(plVar29 + 2)) goto LAB_00302354;
            }
            else if ((plVar29[1] & uVar26) != uVar22) break;
            plVar29 = (long *)*plVar29;
          } while (plVar29 != (long *)0x0);
        }
        else {
          do {
            uVar26 = plVar29[1];
            if (uVar26 == uVar39) {
              if (uVar39 == *(uint *)(plVar29 + 2)) goto LAB_00302354;
            }
            else {
              if (uVar24 <= uVar26) {
                uVar43 = 0;
                if (uVar24 != 0) {
                  uVar43 = uVar26 / uVar24;
                }
                uVar26 = uVar26 - uVar43 * uVar24;
              }
              if (uVar26 != uVar22) break;
            }
            plVar29 = (long *)*plVar29;
          } while (plVar29 != (long *)0x0);
        }
      }
    }
    puVar3 = (ulong *)(*(long *)(lVar38 + 0x70) + uVar39 * 0x10);
    iVar21 = *(int *)((long)puVar3 + 0xc);
    if (iVar21 < 5) {
      if (2 < iVar21) {
        if (iVar21 == 3) {
          local_c8 = CONCAT71(local_c8._1_7_,2);
          FUN_0081c200(param_2,&local_c8,1);
          local_c8 = *puVar3;
          uVar18 = 8;
          goto LAB_00302040;
        }
        if (iVar21 != 4) goto LAB_00303014;
        local_c8 = CONCAT71(local_c8._1_7_,7);
        FUN_0081c200(param_2,&local_c8,1);
        local_c8._0_4_ = (int)*puVar3;
        FUN_0081c200(param_2,&local_c8,4);
        local_c8._0_4_ = *(int *)((long)puVar3 + 4);
        FUN_0081c200(param_2,&local_c8,4);
        local_c8._0_4_ = (int)puVar3[1];
        FUN_0081c200(param_2,&local_c8,4);
        local_c8 = (ulong)local_c8._4_4_ << 0x20;
        goto LAB_00302374;
      }
      if (iVar21 == 0) {
        local_c8 = (ulong)local_c8._1_7_ << 8;
      }
      else {
        if (iVar21 != 1) goto LAB_00303014;
        local_c8._0_1_ = 1;
        FUN_0081c200(param_2,&local_c8,1);
        local_c8 = CONCAT71(local_c8._1_7_,(int)*puVar3 != 0);
      }
      uVar18 = 1;
      goto LAB_00302040;
    }
    if (iVar21 < 7) {
      if (iVar21 == 5) {
        local_c8 = CONCAT71(local_c8._1_7_,3);
        FUN_0081c200(param_2,&local_c8,1);
        local_c8 = *puVar3;
        if (local_c8 == 0) {
          uVar24 = 0;
        }
        else {
          puVar15 = (uint *)FUN_00309f08(param_1 + 0x80,&local_c8);
          uVar24 = (ulong)*puVar15;
        }
        do {
          bVar45 = 0x80;
          if (uVar24 < 0x80) {
            bVar45 = 0;
          }
          local_c8 = CONCAT71(local_c8._1_7_,bVar45 | (byte)uVar24 & 0x7f);
          FUN_0081c200(param_2,&local_c8,1);
          uVar24 = uVar24 >> 7;
        } while (uVar24 != 0);
      }
      else {
        if (iVar21 != 6) goto LAB_00303014;
        FUN_00309b3c(param_2,lVar38,uVar39 & 0xffffffff,param_3 + 4);
      }
    }
    else if (iVar21 == 7) {
      if (*(char *)(*puVar3 + 3) != '\0') {
        uVar18 = FUN_0085b1e0(0x10);
        uVar31 = 0;
        uVar30 = 0x8d;
        uVar33 = 0x38a3d999;
        uVar34 = 0xc66789dd;
        iVar21 = 10;
        uVar32 = 0x61707865;
        uVar28 = 0x3320646e;
        uVar25 = 0x79622d32;
        uVar23 = 0x6b206574;
        uStack_72 = 0;
        do {
          uVar31 = uVar31 ^ uVar32 + uVar35;
          uVar34 = uVar34 ^ uVar28 + uVar19;
          uVar33 = uVar33 ^ uVar25 + uVar47;
          uVar10 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar30 = uVar30 ^ uVar23 + uVar20;
          uVar11 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar12 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar44 = uVar10 + uVar44;
          iVar21 = iVar21 + -1;
          uVar42 = uVar11 + uVar42;
          uVar36 = uVar12 + uVar36;
          uVar31 = uVar44 ^ uVar35;
          uVar34 = uVar42 ^ uVar19;
          uVar46 = uVar30 + uVar46;
          uVar33 = uVar36 ^ uVar47;
          uVar13 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar31 = uVar46 ^ uVar20;
          uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar32 = uVar13 + uVar32 + uVar35;
          uVar28 = uVar34 + uVar28 + uVar19;
          uVar25 = uVar33 + uVar25 + uVar47;
          uVar23 = uVar31 + uVar23 + uVar20;
          uVar10 = uVar32 ^ uVar10;
          uVar11 = uVar28 ^ uVar11;
          uVar12 = uVar25 ^ uVar12;
          uVar19 = uVar10 >> 0x18 | uVar10 << 8;
          uVar30 = uVar23 ^ uVar30;
          uVar47 = uVar11 >> 0x18 | uVar11 << 8;
          uVar35 = uVar12 >> 0x18 | uVar12 << 8;
          uVar20 = uVar30 >> 0x18 | uVar30 << 8;
          uVar44 = uVar19 + uVar44;
          uVar42 = uVar47 + uVar42;
          uVar36 = uVar35 + uVar36;
          uVar13 = uVar44 ^ uVar13;
          uVar34 = uVar42 ^ uVar34;
          uVar46 = uVar20 + uVar46;
          uVar33 = uVar36 ^ uVar33;
          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
          uVar31 = uVar46 ^ uVar31;
          uVar33 = uVar33 >> 0x19 | uVar33 << 7;
          uVar30 = uVar13 >> 0x19 | uVar13 << 7;
          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
          uVar32 = uVar34 + uVar32;
          uVar28 = uVar33 + uVar28;
          uVar25 = uVar31 + uVar25;
          uVar23 = uVar23 + uVar30;
          uVar20 = uVar20 ^ uVar32;
          uVar19 = uVar28 ^ uVar19;
          uVar47 = uVar25 ^ uVar47;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar35 = uVar23 ^ uVar35;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar36 = uVar20 + uVar36;
          uVar46 = uVar19 + uVar46;
          uVar44 = uVar47 + uVar44;
          uVar34 = uVar36 ^ uVar34;
          uVar42 = uVar35 + uVar42;
          uVar33 = uVar46 ^ uVar33;
          uVar31 = uVar44 ^ uVar31;
          uVar10 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar30 = uVar42 ^ uVar30;
          uVar11 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar12 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar13 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar32 = uVar10 + uVar32;
          uVar28 = uVar11 + uVar28;
          uVar25 = uVar12 + uVar25;
          uVar23 = uVar13 + uVar23;
          uVar20 = uVar32 ^ uVar20;
          uVar19 = uVar28 ^ uVar19;
          uVar47 = uVar25 ^ uVar47;
          uVar30 = uVar20 >> 0x18 | uVar20 << 8;
          uVar35 = uVar23 ^ uVar35;
          uVar31 = uVar19 >> 0x18 | uVar19 << 8;
          uVar34 = uVar47 >> 0x18 | uVar47 << 8;
          uVar33 = uVar35 >> 0x18 | uVar35 << 8;
          uVar36 = uVar30 + uVar36;
          uVar46 = uVar31 + uVar46;
          uVar44 = uVar34 + uVar44;
          uVar10 = uVar36 ^ uVar10;
          uVar42 = uVar33 + uVar42;
          uVar11 = uVar46 ^ uVar11;
          uVar12 = uVar44 ^ uVar12;
          uVar19 = uVar10 >> 0x19 | uVar10 << 7;
          uVar13 = uVar42 ^ uVar13;
          uVar47 = uVar11 >> 0x19 | uVar11 << 7;
          uVar20 = uVar12 >> 0x19 | uVar12 << 7;
          uVar35 = uVar13 >> 0x19 | uVar13 << 7;
        } while (iVar21 != 0);
        iVar21 = uVar28 + 0x3320646e;
        iVar41 = uVar47 + 0x1238e50e;
        iVar8 = uVar23 + 0x6b206574;
        uVar48 = (undefined1)iVar41;
        uVar49 = (undefined1)((uint)iVar41 >> 8);
        uVar50 = (undefined1)((uint)iVar41 >> 0x10);
        uVar51 = (undefined1)((uint)iVar41 >> 0x18);
        auVar52[4] = uVar48;
        auVar52._0_4_ = iVar41;
        auVar52[5] = uVar49;
        auVar52[6] = uVar50;
        auVar52[7] = uVar51;
        auVar52[8] = uVar48;
        auVar52[9] = uVar49;
        auVar52[10] = uVar50;
        auVar52[0xb] = uVar51;
        auVar52[0xc] = uVar48;
        auVar52[0xd] = uVar49;
        auVar52[0xe] = uVar50;
        auVar52[0xf] = uVar51;
        auVar52 = NEON_ushl(auVar52,ZEXT816(0xffffffe8fffffff0),4);
        iVar1 = uVar19 + 0x4bee3988;
        local_74 = (byte)(uVar20 + 0x93ad20e9) ^ 0x44;
        local_90 = CONCAT17((char)((uint)iVar21 >> 0x18),
                            CONCAT16((char)((uint)iVar21 >> 0x10),
                                     CONCAT15((char)((uint)iVar21 >> 8),
                                              CONCAT14((char)iVar21,uVar32 + 0x61707865)))) ^
                   0x33a656315d2a74b1;
        uStack_88 = CONCAT16((char)((uint)iVar8 >> 0x10),
                             CONCAT15((char)((uint)iVar8 >> 8),
                                      CONCAT14((char)iVar8,uVar25 + 0x79622d32))) ^ 0xd81a6ea69d7c13
        ;
        bStack_81 = (byte)((uint)iVar8 >> 0x18) ^ 0x49;
        local_80 = CONCAT16((char)((uint)iVar1 >> 0x10),
                            CONCAT15((char)((uint)iVar1 >> 8),
                                     CONCAT14((char)iVar1,uVar35 + 0xbbe22926))) ^ 0xd96af1a16f40d2;
        bStack_79 = (byte)((uint)iVar1 >> 0x18) ^ 0x46;
        local_73 = (byte)(uVar20 + 0x93ad20e9 >> 8) ^ 0xfa;
        local_78 = CONCAT13(auVar52[4],CONCAT12(auVar52[0],(short)iVar41)) ^ 0xa9ba8055;
                    /* try { // try from 00303004 to 0030300f has its CatchHandler @ 003032d4 */
        FUN_0081bd18(uVar18,&local_90);
        goto LAB_003032a4;
      }
      local_c8 = CONCAT71(local_c8._1_7_,6);
      FUN_0081c200(param_2,&local_c8,1);
      puVar15 = (uint *)FUN_00303370(param_1 + 0x18,*puVar3 + 0x18);
      uVar24 = (ulong)*puVar15;
      do {
        bVar45 = 0x80;
        if (uVar24 < 0x80) {
          bVar45 = 0;
        }
        local_c8 = CONCAT71(local_c8._1_7_,bVar45 | (byte)uVar24 & 0x7f);
        FUN_0081c200(param_2,&local_c8,1);
        uVar24 = uVar24 >> 7;
      } while (uVar24 != 0);
    }
    else {
      if (iVar21 != 0x7f) {
LAB_00303014:
        uVar18 = FUN_0085b1e0(0x10);
        uVar31 = 0;
        uVar30 = 0x8e;
        uVar33 = 0xe397e6c4;
        uVar34 = 0x4658330e;
        iVar21 = 10;
        uVar32 = 0x61707865;
        uVar28 = 0x3320646e;
        uVar25 = 0x79622d32;
        uVar23 = 0x6b206574;
        do {
          uVar31 = uVar31 ^ uVar32 + uVar35;
          uVar34 = uVar34 ^ uVar28 + uVar19;
          uVar33 = uVar33 ^ uVar25 + uVar47;
          uVar10 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar30 = uVar30 ^ uVar23 + uVar20;
          uVar11 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar12 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar44 = uVar10 + uVar44;
          iVar21 = iVar21 + -1;
          uVar42 = uVar11 + uVar42;
          uVar36 = uVar12 + uVar36;
          uVar31 = uVar44 ^ uVar35;
          uVar34 = uVar42 ^ uVar19;
          uVar46 = uVar30 + uVar46;
          uVar33 = uVar36 ^ uVar47;
          uVar13 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar31 = uVar46 ^ uVar20;
          uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar32 = uVar13 + uVar32 + uVar35;
          uVar28 = uVar34 + uVar28 + uVar19;
          uVar25 = uVar33 + uVar25 + uVar47;
          uVar23 = uVar31 + uVar23 + uVar20;
          uVar10 = uVar32 ^ uVar10;
          uVar11 = uVar28 ^ uVar11;
          uVar12 = uVar25 ^ uVar12;
          uVar19 = uVar10 >> 0x18 | uVar10 << 8;
          uVar30 = uVar23 ^ uVar30;
          uVar47 = uVar11 >> 0x18 | uVar11 << 8;
          uVar35 = uVar12 >> 0x18 | uVar12 << 8;
          uVar20 = uVar30 >> 0x18 | uVar30 << 8;
          uVar44 = uVar19 + uVar44;
          uVar42 = uVar47 + uVar42;
          uVar36 = uVar35 + uVar36;
          uVar13 = uVar44 ^ uVar13;
          uVar34 = uVar42 ^ uVar34;
          uVar46 = uVar20 + uVar46;
          uVar33 = uVar36 ^ uVar33;
          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
          uVar31 = uVar46 ^ uVar31;
          uVar33 = uVar33 >> 0x19 | uVar33 << 7;
          uVar30 = uVar13 >> 0x19 | uVar13 << 7;
          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
          uVar32 = uVar34 + uVar32;
          uVar28 = uVar33 + uVar28;
          uVar25 = uVar31 + uVar25;
          uVar23 = uVar23 + uVar30;
          uVar20 = uVar20 ^ uVar32;
          uVar19 = uVar28 ^ uVar19;
          uVar47 = uVar25 ^ uVar47;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar35 = uVar23 ^ uVar35;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar36 = uVar20 + uVar36;
          uVar46 = uVar19 + uVar46;
          uVar44 = uVar47 + uVar44;
          uVar34 = uVar36 ^ uVar34;
          uVar42 = uVar35 + uVar42;
          uVar33 = uVar46 ^ uVar33;
          uVar31 = uVar44 ^ uVar31;
          uVar10 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar30 = uVar42 ^ uVar30;
          uVar11 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar12 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar13 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar32 = uVar10 + uVar32;
          uVar28 = uVar11 + uVar28;
          uVar25 = uVar12 + uVar25;
          uVar23 = uVar13 + uVar23;
          uVar20 = uVar32 ^ uVar20;
          uVar19 = uVar28 ^ uVar19;
          uVar47 = uVar25 ^ uVar47;
          uVar30 = uVar20 >> 0x18 | uVar20 << 8;
          uVar35 = uVar23 ^ uVar35;
          uVar31 = uVar19 >> 0x18 | uVar19 << 8;
          uVar34 = uVar47 >> 0x18 | uVar47 << 8;
          uVar33 = uVar35 >> 0x18 | uVar35 << 8;
          uVar36 = uVar30 + uVar36;
          uVar46 = uVar31 + uVar46;
          uVar44 = uVar34 + uVar44;
          uVar10 = uVar36 ^ uVar10;
          uVar42 = uVar33 + uVar42;
          uVar11 = uVar46 ^ uVar11;
          uVar12 = uVar44 ^ uVar12;
          uVar19 = uVar10 >> 0x19 | uVar10 << 7;
          uVar13 = uVar42 ^ uVar13;
          uVar47 = uVar11 >> 0x19 | uVar11 << 7;
          uVar20 = uVar12 >> 0x19 | uVar12 << 7;
          uVar35 = uVar13 >> 0x19 | uVar13 << 7;
        } while (iVar21 != 0);
        iVar21 = uVar28 + 0x3320646e;
        iVar41 = uVar19 + 0x4bee3988;
        iVar8 = uVar47 + 0x1238e50e;
        iVar1 = uVar23 + 0x6b206574;
        iVar2 = uVar20 + 0x93ad20e9;
        auVar53._0_8_ =
             CONCAT17((char)((uint)iVar41 >> 0x18),
                      CONCAT16((char)((uint)iVar41 >> 0x10),
                               CONCAT15((char)((uint)iVar41 >> 8),
                                        CONCAT14((char)iVar41,uVar35 + 0xbbe22926)))) ^
             0x13dac27bee3c694c;
        auVar53[8] = (byte)iVar8 ^ 0xae;
        auVar53[9] = (byte)((uint)iVar8 >> 8) ^ 0xf;
        auVar53[10] = (byte)((uint)iVar8 >> 0x10) ^ 0x4c;
        auVar53[0xb] = (byte)((uint)iVar8 >> 0x18) ^ 0x9f;
        auVar53[0xc] = (byte)iVar2 ^ 0x6c;
        auVar53[0xd] = (byte)((uint)iVar2 >> 8) ^ 0x92;
        auVar53[0xe] = (byte)((uint)iVar2 >> 0x10) ^ 0xb2;
        auVar53[0xf] = (byte)((uint)iVar2 >> 0x18) ^ 0x2f;
        local_a0 = (ushort)(byte)((char)uVar44 + 0xbaU ^ 0x9a);
        uStack_b8 = CONCAT17((char)((uint)iVar1 >> 0x18),
                             CONCAT16((char)((uint)iVar1 >> 0x10),
                                      CONCAT15((char)((uint)iVar1 >> 8),
                                               CONCAT14((char)iVar1,uVar25 + 0x79622d32)))) ^
                    0x67ff95002647c30b;
        local_c0 = CONCAT17((char)((uint)iVar21 >> 0x18),
                            CONCAT16((char)((uint)iVar21 >> 0x10),
                                     CONCAT15((char)((uint)iVar21 >> 8),
                                              CONCAT14((char)iVar21,uVar32 + 0x61707865)))) ^
                   0xb01f05a08635a95;
        uStack_a8 = auVar53._8_8_;
                    /* try { // try from 00303298 to 003032a3 has its CatchHandler @ 003032d0 */
        uStack_b0 = auVar53._0_8_;
        FUN_0081bd18(uVar18,&local_c0);
LAB_003032a4:
        if (*(long *)(lVar14 + 0x28) == local_70) {
          uVar17 = FUN_0085b3c8(uVar18,&PTR_PTR_00873268,FUN_00841614);
                    /* catch() { ... } // from try @ 00303298 with catch @ 003032d0 */
                    /* catch() { ... } // from try @ 00303004 with catch @ 003032d4 */
          FUN_0085b2cc(uVar18);
          if (*(long *)(lVar14 + 0x28) == local_70) {
            FUN_0085cbfc(uVar17);
          }
        }
        goto LAB_003032fc;
      }
      local_c8._0_1_ = 9;
      FUN_0081c200(param_2,&local_c8,1);
      uVar26 = *puVar3;
      local_c8 = CONCAT71(local_c8._1_7_,(byte)(uVar26 >> 0x3f));
      FUN_0081c200(param_2,&local_c8,1);
      uVar24 = -uVar26;
      if (-1 < (long)uVar26) {
        uVar24 = uVar26;
      }
      do {
        bVar45 = 0x80;
        if (uVar24 < 0x80) {
          bVar45 = 0;
        }
        local_c8 = CONCAT71(local_c8._1_7_,bVar45 | (byte)uVar24 & 0x7f);
        FUN_0081c200(param_2,&local_c8,1);
        uVar24 = uVar24 >> 7;
      } while (uVar24 != 0);
    }
    goto LAB_00302044;
  }
LAB_003023b4:
  uVar39 = (ulong)*(int *)(lVar38 + 0xa4);
  do {
    bVar45 = 0x80;
    if (uVar39 < 0x80) {
      bVar45 = 0;
    }
    local_c8 = CONCAT71(local_c8._1_7_,bVar45 | (byte)uVar39 & 0x7f);
    FUN_0081c200(param_2,&local_c8,1);
    uVar39 = uVar39 >> 7;
  } while (uVar39 != 0);
  if (0 < *(int *)(lVar38 + 0xa4)) {
    lVar27 = 0;
    do {
      puVar15 = (uint *)FUN_00303370(param_1 + 0x18,*(long *)(lVar38 + 0x48) + lVar27 * 8);
      uVar39 = (ulong)*puVar15;
      do {
        uVar24 = *param_2;
        bVar45 = 0x80;
        if (uVar39 < 0x80) {
          bVar45 = 0;
        }
        bVar45 = bVar45 | (byte)uVar39 & 0x7f;
        uVar26 = 0x16;
        if ((*param_2 & 1) != 0) {
          uVar26 = (uVar24 & 0xfffffffffffffffe) - 1;
        }
        uVar22 = uVar24 >> 1 & 0x7f;
        if ((uVar24 & 1) != 0) {
          uVar22 = param_2[1];
        }
        if (uVar26 == uVar22) {
          pvVar4 = (void *)((long)param_2 + 1);
          if ((uVar24 & 1) != 0) {
            pvVar4 = (void *)param_2[2];
          }
          uVar24 = uVar26 + 1;
          if (uVar26 < 0x7ffffffffffffff3) {
            uVar43 = uVar24;
            if (uVar24 <= uVar26 * 2) {
              uVar43 = uVar26 * 2;
            }
            uVar5 = 0x19;
            if ((uVar43 | 7) != 0x17) {
              uVar5 = (uVar43 | 7) + 1;
            }
            uVar22 = 0x17;
            if (0x16 < uVar43) {
              uVar22 = uVar5;
            }
          }
          else {
            uVar22 = 0xfffffffffffffff7;
          }
          pvVar16 = (void *)FUN_00860984(uVar22);
          memmove(pvVar16,pvVar4,uVar26);
          *(byte *)((long)pvVar16 + uVar26) = bVar45;
          if (uVar24 != 0x17) {
            free(pvVar4);
          }
          param_2[1] = uVar24;
          param_2[2] = (ulong)pvVar16;
          *(undefined1 *)((long)pvVar16 + uVar24) = 0;
          *param_2 = uVar22 | 1;
        }
        else {
          pvVar4 = (void *)((long)param_2 + 1);
          if ((uVar24 & 1) != 0) {
            pvVar4 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar4 + uVar22) = bVar45;
          uVar22 = uVar22 + 1;
          if ((*param_2 & 1) == 0) {
            *(char *)param_2 = (char)((int)uVar22 << 1);
            *(undefined1 *)((long)pvVar4 + uVar22) = 0;
          }
          else {
            param_2[1] = uVar22;
            *(undefined1 *)((long)pvVar4 + uVar22) = 0;
          }
        }
        uVar39 = uVar39 >> 7;
      } while (uVar39 != 0);
      lVar27 = lVar27 + 1;
    } while (lVar27 < *(int *)(lVar38 + 0xa4));
  }
  uVar39 = (ulong)(*(uint *)(lVar38 + 0xb4) & ((int)*(uint *)(lVar38 + 0xb4) >> 0x1f ^ 0xffffffffU))
  ;
  do {
    bVar45 = 0x80;
    if (uVar39 < 0x80) {
      bVar45 = 0;
    }
    local_c8 = CONCAT71(local_c8._1_7_,bVar45 | (byte)uVar39 & 0x7f);
    FUN_0081c200(param_2,&local_c8,1);
    uVar39 = uVar39 >> 7;
  } while (uVar39 != 0);
  local_c8 = *(long *)(lVar38 + 0x40);
  if (local_c8 == 0) {
    uVar39 = 0;
  }
  else {
    puVar15 = (uint *)FUN_00309f08(param_1 + 0x80,&local_c8);
    uVar39 = (ulong)*puVar15;
  }
  do {
    bVar45 = 0x80;
    if (uVar39 < 0x80) {
      bVar45 = 0;
    }
    local_c8 = CONCAT71(local_c8._1_7_,bVar45 | (byte)uVar39 & 0x7f);
    FUN_0081c200(param_2,&local_c8,1);
    uVar39 = uVar39 >> 7;
  } while (uVar39 != 0);
  if ((*(int *)(lVar38 + 0xac) < 1) || (*(long *)(lVar38 + 0x60) == 0)) {
    local_c8 = (ulong)local_c8._1_7_ << 8;
    FUN_0081c200(param_2,&local_c8,1);
    if (*(int *)(lVar38 + 0xb8) < 1) goto LAB_00302714;
LAB_003026d4:
    local_c8 = CONCAT71(local_c8._1_7_,1);
    FUN_0081c200(param_2,&local_c8,1);
  }
  else {
    lVar27 = *(long *)(lVar38 + 0x38);
    local_c8 = CONCAT71(local_c8._1_7_,lVar27 != 0);
    FUN_0081c200(param_2,&local_c8,1);
    if (lVar27 != 0) {
      local_c8 = CONCAT71(local_c8._1_7_,(char)*(undefined4 *)(lVar38 + 0xa0));
      FUN_0081c200(param_2,&local_c8,1);
      iVar21 = *(int *)(lVar38 + 0xac);
      if (0 < iVar21) {
        lVar27 = 0;
        cVar37 = '\0';
        do {
          cVar9 = *(char *)(*(long *)(lVar38 + 0x60) + lVar27);
          local_c8 = CONCAT71(local_c8._1_7_,cVar9 - cVar37);
          FUN_0081c200(param_2,&local_c8,1);
          lVar27 = lVar27 + 1;
          iVar21 = *(int *)(lVar38 + 0xac);
          cVar37 = cVar9;
        } while (lVar27 < iVar21);
      }
      iVar21 = iVar21 + -1 >> (*(uint *)(lVar38 + 0xa0) & 0x1f);
      if (-1 < iVar21) {
        lVar27 = 0;
        iVar41 = 0;
        do {
          iVar8 = *(int *)(*(long *)(lVar38 + 0x38) + lVar27);
          local_c8 = CONCAT44(local_c8._4_4_,iVar8 - iVar41);
          FUN_0081c200(param_2,&local_c8,4);
          lVar27 = lVar27 + 4;
          iVar41 = iVar8;
        } while ((ulong)(iVar21 + 1) * 4 != lVar27);
      }
    }
    if (0 < *(int *)(lVar38 + 0xb8)) goto LAB_003026d4;
LAB_00302714:
    iVar21 = *(int *)(lVar38 + 0xb0);
    local_c8 = CONCAT71(local_c8._1_7_,0 < iVar21);
    FUN_0081c200(param_2,&local_c8,1);
    if (iVar21 < 1) goto LAB_00302d00;
  }
  uVar39 = (ulong)*(int *)(lVar38 + 0xb8);
  do {
    bVar45 = 0x80;
    if (uVar39 < 0x80) {
      bVar45 = 0;
    }
    local_c8 = CONCAT71(local_c8._1_7_,bVar45 | (byte)uVar39 & 0x7f);
    FUN_0081c200(param_2,&local_c8,1);
    uVar39 = uVar39 >> 7;
  } while (uVar39 != 0);
  if (0 < *(int *)(lVar38 + 0xb8)) {
    lVar27 = 0;
    do {
      plVar29 = (long *)(*(long *)(lVar38 + 0x58) + lVar27 * 0x18);
      local_c8 = *plVar29;
      if (local_c8 == 0) {
        uVar39 = 0;
      }
      else {
        puVar15 = (uint *)FUN_00309f08(param_1 + 0x80,&local_c8);
        uVar39 = (ulong)*puVar15;
      }
      do {
        uVar24 = *param_2;
        bVar45 = 0x80;
        if (uVar39 < 0x80) {
          bVar45 = 0;
        }
        bVar45 = bVar45 | (byte)uVar39 & 0x7f;
        uVar26 = 0x16;
        if ((*param_2 & 1) != 0) {
          uVar26 = (uVar24 & 0xfffffffffffffffe) - 1;
        }
        uVar22 = uVar24 >> 1 & 0x7f;
        if ((uVar24 & 1) != 0) {
          uVar22 = param_2[1];
        }
        if (uVar26 == uVar22) {
          pvVar4 = (void *)((long)param_2 + 1);
          if ((uVar24 & 1) != 0) {
            pvVar4 = (void *)param_2[2];
          }
          uVar24 = uVar26 + 1;
          if (uVar26 < 0x7ffffffffffffff3) {
            uVar43 = uVar24;
            if (uVar24 <= uVar26 * 2) {
              uVar43 = uVar26 * 2;
            }
            uVar5 = 0x19;
            if ((uVar43 | 7) != 0x17) {
              uVar5 = (uVar43 | 7) + 1;
            }
            uVar22 = 0x17;
            if (0x16 < uVar43) {
              uVar22 = uVar5;
            }
          }
          else {
            uVar22 = 0xfffffffffffffff7;
          }
          pvVar16 = (void *)FUN_00860984(uVar22);
          memmove(pvVar16,pvVar4,uVar26);
          *(byte *)((long)pvVar16 + uVar26) = bVar45;
          if (uVar24 != 0x17) {
            free(pvVar4);
          }
          param_2[1] = uVar24;
          param_2[2] = (ulong)pvVar16;
          *(undefined1 *)((long)pvVar16 + uVar24) = 0;
          *param_2 = uVar22 | 1;
        }
        else {
          pvVar4 = (void *)((long)param_2 + 1);
          if ((uVar24 & 1) != 0) {
            pvVar4 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar4 + uVar22) = bVar45;
          uVar22 = uVar22 + 1;
          if ((*param_2 & 1) == 0) {
            *(char *)param_2 = (char)((int)uVar22 << 1);
            *(undefined1 *)((long)pvVar4 + uVar22) = 0;
          }
          else {
            param_2[1] = uVar22;
            *(undefined1 *)((long)pvVar4 + uVar22) = 0;
          }
        }
        uVar39 = uVar39 >> 7;
      } while (uVar39 != 0);
      uVar39 = (ulong)(int)plVar29[1];
      do {
        uVar24 = *param_2;
        bVar45 = 0x80;
        if (uVar39 < 0x80) {
          bVar45 = 0;
        }
        bVar45 = bVar45 | (byte)uVar39 & 0x7f;
        uVar26 = 0x16;
        if ((*param_2 & 1) != 0) {
          uVar26 = (uVar24 & 0xfffffffffffffffe) - 1;
        }
        uVar22 = uVar24 >> 1 & 0x7f;
        if ((uVar24 & 1) != 0) {
          uVar22 = param_2[1];
        }
        if (uVar26 == uVar22) {
          pvVar4 = (void *)((long)param_2 + 1);
          if ((uVar24 & 1) != 0) {
            pvVar4 = (void *)param_2[2];
          }
          uVar24 = uVar26 + 1;
          if (uVar26 < 0x7ffffffffffffff3) {
            uVar43 = uVar24;
            if (uVar24 <= uVar26 * 2) {
              uVar43 = uVar26 * 2;
            }
            uVar5 = 0x19;
            if ((uVar43 | 7) != 0x17) {
              uVar5 = (uVar43 | 7) + 1;
            }
            uVar22 = 0x17;
            if (0x16 < uVar43) {
              uVar22 = uVar5;
            }
          }
          else {
            uVar22 = 0xfffffffffffffff7;
          }
          pvVar16 = (void *)FUN_00860984(uVar22);
          memmove(pvVar16,pvVar4,uVar26);
          *(byte *)((long)pvVar16 + uVar26) = bVar45;
          if (uVar24 != 0x17) {
            free(pvVar4);
          }
          param_2[1] = uVar24;
          param_2[2] = (ulong)pvVar16;
          *(undefined1 *)((long)pvVar16 + uVar24) = 0;
          *param_2 = uVar22 | 1;
        }
        else {
          pvVar4 = (void *)((long)param_2 + 1);
          if ((uVar24 & 1) != 0) {
            pvVar4 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar4 + uVar22) = bVar45;
          uVar22 = uVar22 + 1;
          if ((*param_2 & 1) == 0) {
            *(char *)param_2 = (char)((int)uVar22 << 1);
            *(undefined1 *)((long)pvVar4 + uVar22) = 0;
          }
          else {
            param_2[1] = uVar22;
            *(undefined1 *)((long)pvVar4 + uVar22) = 0;
          }
        }
        uVar39 = uVar39 >> 7;
      } while (uVar39 != 0);
      uVar39 = (ulong)*(int *)((long)plVar29 + 0xc);
      do {
        uVar24 = *param_2;
        bVar45 = 0x80;
        if (uVar39 < 0x80) {
          bVar45 = 0;
        }
        bVar45 = bVar45 | (byte)uVar39 & 0x7f;
        uVar26 = 0x16;
        if ((*param_2 & 1) != 0) {
          uVar26 = (uVar24 & 0xfffffffffffffffe) - 1;
        }
        uVar22 = uVar24 >> 1 & 0x7f;
        if ((uVar24 & 1) != 0) {
          uVar22 = param_2[1];
        }
        if (uVar26 == uVar22) {
          pvVar4 = (void *)((long)param_2 + 1);
          if ((uVar24 & 1) != 0) {
            pvVar4 = (void *)param_2[2];
          }
          uVar24 = uVar26 + 1;
          if (uVar26 < 0x7ffffffffffffff3) {
            uVar43 = uVar24;
            if (uVar24 <= uVar26 * 2) {
              uVar43 = uVar26 * 2;
            }
            uVar5 = 0x19;
            if ((uVar43 | 7) != 0x17) {
              uVar5 = (uVar43 | 7) + 1;
            }
            uVar22 = 0x17;
            if (0x16 < uVar43) {
              uVar22 = uVar5;
            }
          }
          else {
            uVar22 = 0xfffffffffffffff7;
          }
          pvVar16 = (void *)FUN_00860984(uVar22);
          memmove(pvVar16,pvVar4,uVar26);
          *(byte *)((long)pvVar16 + uVar26) = bVar45;
          if (uVar24 != 0x17) {
            free(pvVar4);
          }
          param_2[1] = uVar24;
          param_2[2] = (ulong)pvVar16;
          *(undefined1 *)((long)pvVar16 + uVar24) = 0;
          *param_2 = uVar22 | 1;
        }
        else {
          pvVar4 = (void *)((long)param_2 + 1);
          if ((uVar24 & 1) != 0) {
            pvVar4 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar4 + uVar22) = bVar45;
          uVar22 = uVar22 + 1;
          if ((*param_2 & 1) == 0) {
            *(char *)param_2 = (char)((int)uVar22 << 1);
            *(undefined1 *)((long)pvVar4 + uVar22) = 0;
          }
          else {
            param_2[1] = uVar22;
            *(undefined1 *)((long)pvVar4 + uVar22) = 0;
          }
        }
        uVar39 = uVar39 >> 7;
      } while (uVar39 != 0);
      local_c8 = CONCAT71(local_c8._1_7_,(char)plVar29[2]);
      FUN_0081c200(param_2,&local_c8,1);
      lVar27 = lVar27 + 1;
    } while (lVar27 < *(int *)(lVar38 + 0xb8));
  }
  uVar39 = (ulong)*(byte *)(lVar38 + 6);
  do {
    local_c8 = CONCAT71(local_c8._1_7_,(char)uVar39);
    FUN_0081c200(param_2,&local_c8,1);
    uVar39 = uVar39 >> 7;
  } while (uVar39 != 0);
  if (*(char *)(lVar38 + 6) != '\0') {
    uVar39 = 0;
    do {
      if ((long)uVar39 < (long)*(int *)(lVar38 + 0xb0)) {
        local_c8 = *(ulong *)(*(long *)(lVar38 + 0x68) + uVar39 * 8);
        if (local_c8 == 0) {
          uVar24 = 0;
        }
        else {
          puVar15 = (uint *)FUN_00309f08(param_1 + 0x80,&local_c8);
          uVar24 = (ulong)*puVar15;
        }
      }
      else {
        uVar24 = 0;
      }
      do {
        uVar26 = *param_2;
        bVar45 = 0x80;
        if (uVar24 < 0x80) {
          bVar45 = 0;
        }
        bVar45 = bVar45 | (byte)uVar24 & 0x7f;
        uVar22 = 0x16;
        if ((*param_2 & 1) != 0) {
          uVar22 = (uVar26 & 0xfffffffffffffffe) - 1;
        }
        uVar43 = uVar26 >> 1 & 0x7f;
        if ((uVar26 & 1) != 0) {
          uVar43 = param_2[1];
        }
        if (uVar22 == uVar43) {
          pvVar4 = (void *)((long)param_2 + 1);
          if ((uVar26 & 1) != 0) {
            pvVar4 = (void *)param_2[2];
          }
          uVar26 = uVar22 + 1;
          if (uVar22 < 0x7ffffffffffffff3) {
            uVar5 = uVar26;
            if (uVar26 <= uVar22 * 2) {
              uVar5 = uVar22 * 2;
            }
            uVar6 = 0x19;
            if ((uVar5 | 7) != 0x17) {
              uVar6 = (uVar5 | 7) + 1;
            }
            uVar43 = 0x17;
            if (0x16 < uVar5) {
              uVar43 = uVar6;
            }
          }
          else {
            uVar43 = 0xfffffffffffffff7;
          }
          pvVar16 = (void *)FUN_00860984(uVar43);
          memmove(pvVar16,pvVar4,uVar22);
          *(byte *)((long)pvVar16 + uVar22) = bVar45;
          if (uVar26 != 0x17) {
            free(pvVar4);
          }
          param_2[1] = uVar26;
          param_2[2] = (ulong)pvVar16;
          *(undefined1 *)((long)pvVar16 + uVar26) = 0;
          *param_2 = uVar43 | 1;
        }
        else {
          pvVar4 = (void *)((long)param_2 + 1);
          if ((uVar26 & 1) != 0) {
            pvVar4 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar4 + uVar43) = bVar45;
          uVar43 = uVar43 + 1;
          if ((*param_2 & 1) == 0) {
            *(char *)param_2 = (char)((int)uVar43 << 1);
            *(undefined1 *)((long)pvVar4 + uVar43) = 0;
          }
          else {
            param_2[1] = uVar43;
            *(undefined1 *)((long)pvVar4 + uVar43) = 0;
          }
        }
        uVar24 = uVar24 >> 7;
      } while (uVar24 != 0);
      uVar39 = uVar39 + 1;
    } while (uVar39 < *(byte *)(lVar38 + 6));
  }
LAB_00302d00:
  local_c8 = local_c8 & 0xffffffffffffff00;
  FUN_0081c200(param_2,&local_c8,1);
  if (*(long *)(lVar14 + 0x28) == local_70) {
    return;
  }
LAB_003032fc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00302354:
  local_c8 = CONCAT71(local_c8._1_7_,4);
  FUN_0081c200(param_2,&local_c8,1);
  local_c8 = CONCAT44(local_c8._4_4_,*(undefined4 *)((long)plVar29 + 0x14));
LAB_00302374:
  uVar18 = 4;
LAB_00302040:
  FUN_0081c200(param_2,&local_c8,uVar18);
LAB_00302044:
  uVar39 = uVar39 + 1;
  if ((long)*(int *)(lVar38 + 0xa8) <= (long)uVar39) goto LAB_003023b4;
  goto LAB_00302058;
}

