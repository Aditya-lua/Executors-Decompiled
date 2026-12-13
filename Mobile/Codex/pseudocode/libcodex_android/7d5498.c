// function: FUN_007d5498
// address: 0x7d5498
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007d5498(ulong *param_1,long *param_2,uint param_3,undefined8 param_4)

{
  uint *__s;
  ulong uVar1;
  ulong uVar2;
  void *__src;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  size_t sVar11;
  undefined1 (*pauVar12) [16];
  ulong *puVar13;
  undefined8 *puVar14;
  long lVar15;
  void *pvVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  long lVar23;
  byte *pbVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  uint uVar28;
  undefined4 *puVar29;
  char *pcVar30;
  ulong uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  byte *pbVar44;
  byte *pbVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  double dVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  ulong auStack_200 [2];
  void *pvStack_1f0;
  void *pvStack_1e8;
  void *pvStack_1e0;
  undefined8 uStack_1d8;
  byte *pbStack_1d0;
  byte *pbStack_1c8;
  undefined8 uStack_1c0;
  byte bStack_1b8;
  undefined1 auStack_1b7 [7];
  ulong uStack_1b0;
  undefined1 *puStack_1a8;
  byte bStack_1a0;
  undefined1 auStack_19f [7];
  ulong uStack_198;
  undefined1 *puStack_190;
  byte abStack_188 [16];
  void *pvStack_178;
  ulong uStack_170;
  undefined8 uStack_168;
  void *pvStack_160;
  ulong uStack_150;
  ulong uStack_148;
  void *pvStack_140;
  ulong uStack_130;
  undefined8 uStack_128;
  void *pvStack_120;
  undefined8 uStack_110;
  ulong uStack_108;
  void *pvStack_100;
  undefined8 uStack_f0;
  byte *pbStack_e8;
  void *pvStack_e0;
  byte abStack_d0 [16];
  void *pvStack_c0;
  char cStack_b8;
  uint uStack_b0;
  ushort uStack_ac;
  uint uStack_a0;
  undefined1 uStack_9c;
  uint7 uStack_90;
  byte bStack_89;
  uint uStack_88;
  byte bStack_84;
  byte bStack_83;
  undefined1 uStack_82;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  lVar23 = *(long *)(param_2[2] + 0x80);
  if ((ulong)param_3 < (ulong)((*(long *)(param_2[2] + 0x88) - lVar23 >> 4) * -0x71c71c71c71c71c7))
  {
    puVar29 = (undefined4 *)(lVar23 + (ulong)param_3 * 0x90);
    uVar49 = 0x1238e50e;
    uVar46 = 0x7b03ee4a;
    uVar47 = 0xbbe22926;
    uVar21 = 0x4bee3988;
    uVar51 = 0x93ad20e9;
    uVar50 = 0xc25665ba;
    uVar43 = 0x754a8186;
    uVar48 = 0xf4dac623;
    switch(*puVar29) {
    case 1:
      uVar36 = 0;
      uVar38 = 0x40;
      uVar40 = 0xdd633d77;
      uVar41 = 0x4c464285;
      iVar22 = 10;
      uVar26 = 0x61707865;
      uVar35 = 0x3320646e;
      uVar33 = 0x79622d32;
      uVar28 = 0x6b206574;
      uStack_9c = 0;
      uVar19 = uVar47;
      uVar39 = uVar50;
      uVar18 = uVar21;
      uVar25 = uVar46;
      uVar20 = uVar49;
      uVar37 = uVar43;
      uVar42 = uVar51;
      uVar32 = uVar48;
      do {
        uVar36 = uVar36 ^ uVar26 + uVar19;
        uVar41 = uVar41 ^ uVar35 + uVar18;
        uVar40 = uVar40 ^ uVar33 + uVar20;
        uVar3 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar38 = uVar38 ^ uVar28 + uVar42;
        uVar4 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar5 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar39 = uVar3 + uVar39;
        iVar22 = iVar22 + -1;
        uVar25 = uVar4 + uVar25;
        uVar37 = uVar5 + uVar37;
        uVar36 = uVar39 ^ uVar19;
        uVar41 = uVar25 ^ uVar18;
        uVar32 = uVar38 + uVar32;
        uVar40 = uVar37 ^ uVar20;
        uVar6 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar36 = uVar32 ^ uVar42;
        uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar26 = uVar6 + uVar26 + uVar19;
        uVar35 = uVar41 + uVar35 + uVar18;
        uVar33 = uVar40 + uVar33 + uVar20;
        uVar28 = uVar36 + uVar28 + uVar42;
        uVar3 = uVar26 ^ uVar3;
        uVar4 = uVar35 ^ uVar4;
        uVar5 = uVar33 ^ uVar5;
        uVar38 = uVar28 ^ uVar38;
        uVar20 = uVar4 >> 0x18 | uVar4 << 8;
        uVar18 = uVar3 >> 0x18 | uVar3 << 8;
        uVar42 = uVar5 >> 0x18 | uVar5 << 8;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar25 = uVar20 + uVar25;
        uVar39 = uVar18 + uVar39;
        uVar37 = uVar42 + uVar37;
        uVar41 = uVar25 ^ uVar41;
        uVar32 = uVar38 + uVar32;
        uVar40 = uVar37 ^ uVar40;
        uVar41 = uVar41 >> 0x19 | uVar41 << 7;
        uVar36 = uVar32 ^ uVar36;
        uVar6 = uVar39 ^ uVar6;
        uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar19 = uVar6 >> 0x19 | uVar6 << 7;
        uVar26 = uVar41 + uVar26;
        uVar35 = uVar40 + uVar35;
        uVar33 = uVar36 + uVar33;
        uVar28 = uVar28 + uVar19;
        uVar38 = uVar38 ^ uVar26;
        uVar18 = uVar35 ^ uVar18;
        uVar20 = uVar33 ^ uVar20;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar42 = uVar28 ^ uVar42;
        uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar37 = uVar38 + uVar37;
        uVar32 = uVar18 + uVar32;
        uVar39 = uVar20 + uVar39;
        uVar41 = uVar37 ^ uVar41;
        uVar40 = uVar32 ^ uVar40;
        uVar36 = uVar39 ^ uVar36;
        uVar25 = uVar42 + uVar25;
        uVar3 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar19 = uVar25 ^ uVar19;
        uVar4 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar5 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar26 = uVar3 + uVar26;
        uVar35 = uVar4 + uVar35;
        uVar33 = uVar5 + uVar33;
        uVar38 = uVar26 ^ uVar38;
        uVar28 = uVar19 + uVar28;
        uVar18 = uVar35 ^ uVar18;
        uVar20 = uVar33 ^ uVar20;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar42 = uVar28 ^ uVar42;
        uVar36 = uVar18 >> 0x18 | uVar18 << 8;
        uVar41 = uVar20 >> 0x18 | uVar20 << 8;
        uVar40 = uVar42 >> 0x18 | uVar42 << 8;
        uVar37 = uVar38 + uVar37;
        uVar32 = uVar36 + uVar32;
        uVar39 = uVar41 + uVar39;
        uVar3 = uVar37 ^ uVar3;
        uVar25 = uVar40 + uVar25;
        uVar4 = uVar32 ^ uVar4;
        uVar5 = uVar39 ^ uVar5;
        uVar18 = uVar3 >> 0x19 | uVar3 << 7;
        uVar19 = uVar25 ^ uVar19;
        uVar20 = uVar4 >> 0x19 | uVar4 << 7;
        uVar42 = uVar5 >> 0x19 | uVar5 << 7;
        uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      } while (iVar22 != 0);
      iVar22 = uVar26 + 0x61707865;
      auVar58._4_4_ = iVar22;
      auVar58._0_4_ = iVar22;
      auVar58._8_4_ = iVar22;
      auVar58._12_4_ = iVar22;
      uVar26 = 0;
      auVar57 = NEON_ushl(auVar58,ZEXT816(0xffffffe8fffffff0),4);
      uVar28 = 0x41;
      uVar33 = 0x92d9ed5a;
      uVar35 = 0x7717eed7;
      iVar34 = 10;
      uVar37 = 0x61707865;
      uVar25 = 0x6b206574;
      uVar32 = 0x3320646e;
      uVar39 = 0x79622d32;
      uStack_a0 = CONCAT13(auVar57[4],CONCAT12(auVar57[0],(short)iVar22)) ^ 0x187055d1;
      do {
        uVar26 = uVar26 ^ uVar37 + uVar47;
        uVar35 = uVar35 ^ uVar32 + uVar21;
        uVar33 = uVar33 ^ uVar39 + uVar49;
        uVar36 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar28 = uVar28 ^ uVar25 + uVar51;
        uVar41 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar40 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar50 = uVar36 + uVar50;
        iVar34 = iVar34 + -1;
        uVar46 = uVar41 + uVar46;
        uVar43 = uVar40 + uVar43;
        uVar26 = uVar50 ^ uVar47;
        uVar48 = uVar28 + uVar48;
        uVar35 = uVar46 ^ uVar21;
        uVar33 = uVar43 ^ uVar49;
        uVar38 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar26 = uVar48 ^ uVar51;
        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar37 = uVar38 + uVar37 + uVar47;
        uVar32 = uVar35 + uVar32 + uVar21;
        uVar39 = uVar33 + uVar39 + uVar49;
        uVar25 = uVar26 + uVar25 + uVar51;
        uVar36 = uVar37 ^ uVar36;
        uVar41 = uVar32 ^ uVar41;
        uVar40 = uVar39 ^ uVar40;
        uVar49 = uVar36 >> 0x18 | uVar36 << 8;
        uVar28 = uVar25 ^ uVar28;
        uVar51 = uVar41 >> 0x18 | uVar41 << 8;
        uVar47 = uVar40 >> 0x18 | uVar40 << 8;
        uVar21 = uVar28 >> 0x18 | uVar28 << 8;
        uVar50 = uVar49 + uVar50;
        uVar46 = uVar51 + uVar46;
        uVar43 = uVar47 + uVar43;
        uVar38 = uVar50 ^ uVar38;
        uVar48 = uVar21 + uVar48;
        uVar35 = uVar46 ^ uVar35;
        uVar33 = uVar43 ^ uVar33;
        uVar26 = uVar48 ^ uVar26;
        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar28 = uVar38 >> 0x19 | uVar38 << 7;
        uVar37 = uVar35 + uVar37;
        uVar32 = uVar33 + uVar32;
        uVar39 = uVar26 + uVar39;
        uVar25 = uVar25 + uVar28;
        uVar21 = uVar21 ^ uVar37;
        uVar49 = uVar32 ^ uVar49;
        uVar51 = uVar39 ^ uVar51;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar47 = uVar25 ^ uVar47;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar43 = uVar21 + uVar43;
        uVar48 = uVar49 + uVar48;
        uVar50 = uVar51 + uVar50;
        uVar35 = uVar43 ^ uVar35;
        uVar33 = uVar48 ^ uVar33;
        uVar26 = uVar50 ^ uVar26;
        uVar46 = uVar47 + uVar46;
        uVar36 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar28 = uVar46 ^ uVar28;
        uVar41 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar40 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar38 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar37 = uVar36 + uVar37;
        uVar32 = uVar41 + uVar32;
        uVar39 = uVar40 + uVar39;
        uVar25 = uVar38 + uVar25;
        uVar21 = uVar37 ^ uVar21;
        uVar49 = uVar32 ^ uVar49;
        uVar51 = uVar39 ^ uVar51;
        uVar28 = uVar21 >> 0x18 | uVar21 << 8;
        uVar47 = uVar25 ^ uVar47;
        uVar26 = uVar49 >> 0x18 | uVar49 << 8;
        uVar35 = uVar51 >> 0x18 | uVar51 << 8;
        uVar33 = uVar47 >> 0x18 | uVar47 << 8;
        uVar43 = uVar28 + uVar43;
        uVar48 = uVar26 + uVar48;
        uVar50 = uVar35 + uVar50;
        uVar36 = uVar43 ^ uVar36;
        uVar46 = uVar33 + uVar46;
        uVar41 = uVar48 ^ uVar41;
        uVar40 = uVar50 ^ uVar40;
        uVar21 = uVar36 >> 0x19 | uVar36 << 7;
        uVar38 = uVar46 ^ uVar38;
        uVar49 = uVar41 >> 0x19 | uVar41 << 7;
        uVar51 = uVar40 >> 0x19 | uVar40 << 7;
        uVar47 = uVar38 >> 0x19 | uVar38 << 7;
      } while (iVar34 != 0);
      iVar22 = uVar37 + 0x61707865;
      auVar59._4_4_ = iVar22;
      auVar59._0_4_ = iVar22;
      auVar59._8_4_ = iVar22;
      auVar59._12_4_ = iVar22;
      __s = &uStack_a0;
      if (*(char *)(puVar29 + 1) == '\0') {
        __s = &uStack_b0;
      }
      auVar57 = NEON_ushl(auVar59,ZEXT816(0xffffffe8fffffff0),4);
      uStack_ac = (ushort)(byte)((char)uVar32 + 0x6eU ^ 0xf8);
      uStack_b0 = CONCAT13(auVar57[4],CONCAT12(auVar57[0],(short)iVar22)) ^ 0xbafa88bd;
      sVar11 = strlen((char *)__s);
      if (0xfffffffffffffff7 < sVar11) {
LAB_007d71e4:
        if (*(long *)(lVar8 + 0x28) != local_78) goto LAB_007d7444;
        FUN_001f3b50(param_1);
code_r0x007d7200:
        uVar17 = FUN_0085b1e0(1);
        if (*(long *)(lVar8 + 0x28) == local_78) {
          uVar17 = FUN_0085b3c8(uVar17,&PTR_PTR_0086f068,0);
          FUN_00525af0(auStack_200);
          if ((cStack_b8 == '\x01') && ((abStack_d0[0] & 1) != 0)) {
            free(pvStack_c0);
          }
          FUN_0075e038(&uStack_f0);
          if (*(long *)(lVar8 + 0x28) == local_78) {
            FUN_0085cbfc(uVar17);
          }
        }
        goto LAB_007d7444;
      }
      if (sVar11 < 0x17) {
        pvVar16 = (void *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)sVar11 << 1);
        if (sVar11 != 0) goto code_r0x007d70ac;
      }
      else {
        uVar2 = 0x19;
        if ((sVar11 | 7) != 0x17) {
          uVar2 = (sVar11 | 7) + 1;
        }
        pvVar16 = (void *)FUN_00860984(uVar2);
        param_1[1] = sVar11;
        param_1[2] = (ulong)pvVar16;
        *param_1 = uVar2 | 1;
code_r0x007d70ac:
        memcpy(pvVar16,__s,sVar11);
      }
      *(undefined1 *)((long)pvVar16 + sVar11) = 0;
      break;
    case 2:
      auVar56._0_8_ = *(ulong *)(puVar29 + 2);
      auVar56._8_8_ = 0;
      FUN_007d97fc(auVar56,param_1);
      break;
    case 3:
      lVar23 = *(long *)(param_2[1] + 8);
      if ((ulong)(uint)puVar29[0xe] <
          (ulong)((*(long *)(param_2[1] + 0x10) - lVar23 >> 3) * -0x5555555555555555)) {
        lVar15 = *param_2;
        lVar10 = param_2[4];
        pbVar24 = (byte *)(lVar23 + (ulong)(uint)puVar29[0xe] * 0x18);
        pcVar30 = *(char **)(*(long *)(lVar15 + 8) + 0x80);
        uVar2 = (ulong)(*pbVar24 >> 1);
        if ((*pbVar24 & 1) != 0) {
          uVar2 = *(ulong *)(pbVar24 + 8);
        }
        if (((pcVar30 == (char *)0x0) ||
            (sVar7 = *(short *)(lVar15 + 0xda) + -1, *(short *)(lVar15 + 0xda) = sVar7, sVar7 != 0))
           || (*(undefined2 *)(lVar15 + 0xda) = 0x100, *pcVar30 != '\x01')) {
          if ((*(byte *)(lVar15 + 0xd8) & 1) == 0) {
            uVar31 = *(ulong *)(*(long *)(lVar15 + 8) + 0x60);
            uVar27 = *(ulong *)(lVar15 + 0xd0);
            uVar1 = 0;
            if (uVar27 <= uVar31) {
              uVar1 = uVar31 - uVar27;
            }
            if (uVar2 <= uVar1) {
              *(ulong *)(lVar15 + 0xd0) = uVar27 + uVar2;
              uVar2 = *(ulong *)(pbVar24 + 8);
              pbVar45 = *(byte **)(pbVar24 + 0x10);
              if ((*pbVar24 & 1) == 0) {
                pbVar45 = pbVar24 + 1;
                uVar2 = (ulong)(*pbVar24 >> 1);
              }
              FUN_007ee148(param_1,pbVar45,uVar2);
              break;
            }
            FUN_005e8014(lVar15,(int)lVar10);
          }
          FUN_0029a058(param_1,&DAT_0014a6c1);
          break;
        }
        goto code_r0x007d7200;
      }
    case 0:
code_r0x007d6e64:
      *(undefined1 *)param_1 = 6;
      *(undefined4 *)((long)param_1 + 1) = 0x6c696e;
      break;
    case 4:
      FUN_007d7668(param_1,param_2,puVar29[0xe]);
      break;
    case 5:
      lVar23 = *(long *)(puVar29 + 0x10);
      if (lVar23 == *(long *)(puVar29 + 0x12)) goto LAB_007d6800;
      do {
        if (-1 < *(int *)(lVar23 + 4)) {
          FUN_007da9fc(param_1,param_2,param_3,param_4);
          goto LAB_007d6780;
        }
        lVar23 = lVar23 + 8;
      } while (lVar23 != *(long *)(puVar29 + 0x12));
      FUN_0029a058(param_1,&DAT_0014c7e4);
      break;
    case 6:
      if ((ulong)((*(long *)(param_2[1] + 0x328) - *(long *)(param_2[1] + 800) >> 3) *
                 -0x5075075075075075) <= (ulong)(uint)puVar29[0xe]) goto code_r0x007d6e64;
      uStack_f0 = (byte *)0x0;
      pbStack_e8 = (byte *)0x0;
      pvStack_e0 = (void *)0x0;
      abStack_d0[0] = 0;
      cStack_b8 = '\0';
      auStack_200[1] = 0;
      auStack_200[0] = 0;
      pvStack_1e8 = (void *)0x0;
      pvStack_1f0 = (void *)0x0;
      uStack_1d8 = 0;
      pvStack_1e0 = (void *)0x0;
      pbStack_1c8 = (byte *)0x0;
      pbStack_1d0 = (byte *)0x0;
      uStack_1c0 = 0;
      FUN_0060c020(param_1,*param_2,(ulong)(uint)puVar29[0xe],&uStack_f0,abStack_d0,0,auStack_200);
      pbVar24 = pbStack_1d0;
      if (pbStack_1d0 != (byte *)0x0) {
        if (pbStack_1d0 != pbStack_1c8) {
          pbVar45 = pbStack_1c8;
          do {
            pbVar44 = pbVar45 + -0x18;
            if ((*pbVar44 & 1) != 0) {
              free(*(void **)(pbVar45 + -8));
            }
            pbVar45 = pbVar44;
          } while (pbVar44 != pbVar24);
        }
        pbStack_1c8 = pbVar24;
        free(pbStack_1d0);
      }
      if (pvStack_1e8 != (void *)0x0) {
        pvStack_1e0 = pvStack_1e8;
        free(pvStack_1e8);
      }
      if ((auStack_200[0] & 1) != 0) {
        free(pvStack_1f0);
      }
      if ((cStack_b8 == '\x01') && ((abStack_d0[0] & 1) != 0)) {
        free(pvStack_c0);
      }
      pbVar24 = uStack_f0;
      if (uStack_f0 != (byte *)0x0) {
        if (uStack_f0 != pbStack_e8) {
          pbVar45 = pbStack_e8;
          do {
            pbVar44 = pbVar45 + -0x20;
            if ((*pbVar44 & 1) != 0) {
              free(*(void **)(pbVar45 + -0x10));
            }
            pbVar45 = pbVar44;
          } while (pbVar44 != pbVar24);
        }
        pbStack_e8 = pbVar24;
        free(uStack_f0);
      }
      break;
    case 7:
    case 10:
      auVar57._0_8_ = *(ulong *)(puVar29 + 6);
      auVar57._8_8_ = 0;
      FUN_007d97fc(auVar57,abStack_188);
      uVar26 = 0;
      uVar28 = 0x56;
      uVar33 = 0xaa3a87cf;
      uStack_82 = 0;
      uVar35 = 0x977d9192;
      iVar22 = 10;
      uVar37 = 0x61707865;
      uVar32 = 0x3320646e;
      uVar39 = 0x79622d32;
      uVar25 = 0x6b206574;
      do {
        uVar26 = uVar26 ^ uVar37 + uVar47;
        uVar35 = uVar35 ^ uVar32 + uVar21;
        uVar33 = uVar33 ^ uVar39 + uVar49;
        uVar36 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar28 = uVar28 ^ uVar25 + uVar51;
        uVar41 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar40 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar50 = uVar36 + uVar50;
        iVar22 = iVar22 + -1;
        uVar46 = uVar41 + uVar46;
        uVar43 = uVar40 + uVar43;
        uVar26 = uVar50 ^ uVar47;
        uVar35 = uVar46 ^ uVar21;
        uVar48 = uVar28 + uVar48;
        uVar33 = uVar43 ^ uVar49;
        uVar38 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar26 = uVar48 ^ uVar51;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar37 = uVar38 + uVar37 + uVar47;
        uVar32 = uVar35 + uVar32 + uVar21;
        uVar39 = uVar33 + uVar39 + uVar49;
        uVar25 = uVar26 + uVar25 + uVar51;
        uVar36 = uVar37 ^ uVar36;
        uVar41 = uVar32 ^ uVar41;
        uVar40 = uVar39 ^ uVar40;
        uVar49 = uVar36 >> 0x18 | uVar36 << 8;
        uVar28 = uVar25 ^ uVar28;
        uVar51 = uVar41 >> 0x18 | uVar41 << 8;
        uVar47 = uVar40 >> 0x18 | uVar40 << 8;
        uVar21 = uVar28 >> 0x18 | uVar28 << 8;
        uVar50 = uVar49 + uVar50;
        uVar46 = uVar51 + uVar46;
        uVar43 = uVar47 + uVar43;
        uVar38 = uVar50 ^ uVar38;
        uVar35 = uVar46 ^ uVar35;
        uVar48 = uVar21 + uVar48;
        uVar33 = uVar43 ^ uVar33;
        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
        uVar26 = uVar48 ^ uVar26;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        uVar28 = uVar38 >> 0x19 | uVar38 << 7;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar37 = uVar35 + uVar37;
        uVar32 = uVar33 + uVar32;
        uVar39 = uVar26 + uVar39;
        uVar25 = uVar25 + uVar28;
        uVar21 = uVar21 ^ uVar37;
        uVar49 = uVar32 ^ uVar49;
        uVar51 = uVar39 ^ uVar51;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar47 = uVar25 ^ uVar47;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar43 = uVar21 + uVar43;
        uVar48 = uVar49 + uVar48;
        uVar50 = uVar51 + uVar50;
        uVar35 = uVar43 ^ uVar35;
        uVar46 = uVar47 + uVar46;
        uVar33 = uVar48 ^ uVar33;
        uVar26 = uVar50 ^ uVar26;
        uVar36 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar28 = uVar46 ^ uVar28;
        uVar41 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar40 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar38 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar37 = uVar36 + uVar37;
        uVar32 = uVar41 + uVar32;
        uVar39 = uVar40 + uVar39;
        uVar25 = uVar38 + uVar25;
        uVar21 = uVar37 ^ uVar21;
        uVar49 = uVar32 ^ uVar49;
        uVar51 = uVar39 ^ uVar51;
        uVar28 = uVar21 >> 0x18 | uVar21 << 8;
        uVar47 = uVar25 ^ uVar47;
        uVar26 = uVar49 >> 0x18 | uVar49 << 8;
        uVar35 = uVar51 >> 0x18 | uVar51 << 8;
        uVar33 = uVar47 >> 0x18 | uVar47 << 8;
        uVar43 = uVar28 + uVar43;
        uVar48 = uVar26 + uVar48;
        uVar50 = uVar35 + uVar50;
        uVar36 = uVar43 ^ uVar36;
        uVar46 = uVar33 + uVar46;
        uVar41 = uVar48 ^ uVar41;
        uVar40 = uVar50 ^ uVar40;
        uVar21 = uVar36 >> 0x19 | uVar36 << 7;
        uVar38 = uVar46 ^ uVar38;
        uVar49 = uVar41 >> 0x19 | uVar41 << 7;
        uVar51 = uVar40 >> 0x19 | uVar40 << 7;
        uVar47 = uVar38 >> 0x19 | uVar38 << 7;
      } while (iVar22 != 0);
      iVar22 = uVar39 + 0x79622d32;
      auVar53._4_4_ = iVar22;
      auVar53._0_4_ = iVar22;
      auVar53._8_4_ = iVar22;
      auVar53._12_4_ = iVar22;
      auVar57 = NEON_ushl(auVar53,ZEXT816(0xffffffe8fffffff0),4);
      iVar34 = uVar32 + 0x3320646e;
      bStack_84 = (byte)(uVar25 + 0x6574) ^ 0xa4;
      uStack_88 = CONCAT13(auVar57[4],CONCAT12(auVar57[0],(short)iVar22)) ^ 0xba94c7c;
      uStack_90 = CONCAT16((char)((uint)iVar34 >> 0x10),
                           CONCAT15((char)((uint)iVar34 >> 8),
                                    CONCAT14((char)iVar34,uVar37 + 0x61707865))) ^ 0x58560841024a01;
      bStack_89 = (byte)((uint)iVar34 >> 0x18) ^ 0xd4;
      bStack_83 = (byte)(uVar25 + 0x6574 >> 8) ^ 0x2d;
      sVar11 = strlen((char *)&uStack_90);
      pauVar12 = (undefined1 (*) [16])FUN_0081bf60(abStack_188,0,&uStack_90,sVar11);
      pvStack_160 = *(void **)pauVar12[1];
      uStack_168 = SUB168(*pauVar12,8);
      uStack_170 = SUB168(*pauVar12,0);
      *(undefined8 *)(*pauVar12 + 8) = 0;
      *(undefined8 *)pauVar12[1] = 0;
      *(undefined8 *)*pauVar12 = 0;
      puVar13 = (ulong *)FUN_0081c200(&uStack_170,&DAT_0014cf5b,2);
      pvStack_140 = (void *)puVar13[2];
      uStack_150 = *puVar13;
      uStack_148 = puVar13[1];
      puVar13[1] = 0;
      puVar13[2] = 0;
      *puVar13 = 0;
      auVar54._0_8_ = *(ulong *)(puVar29 + 8);
      auVar54._8_8_ = 0;
      FUN_007d97fc(auVar54,&bStack_1a0);
      if ((bStack_1a0 & 1) == 0) {
        uStack_198 = (ulong)(bStack_1a0 >> 1);
        puVar9 = auStack_19f;
      }
      else {
        puVar9 = puStack_190;
      }
      pauVar12 = (undefined1 (*) [16])FUN_0081c200(&uStack_150,puVar9,uStack_198);
      pvStack_120 = *(void **)pauVar12[1];
      uStack_128 = SUB168(*pauVar12,8);
      uStack_130 = SUB168(*pauVar12,0);
      *(undefined8 *)(*pauVar12 + 8) = 0;
      *(undefined8 *)pauVar12[1] = 0;
      *(undefined8 *)*pauVar12 = 0;
      puVar13 = (ulong *)FUN_0081c200(&uStack_130,&DAT_0014cf5b,2);
      pvStack_100 = (void *)puVar13[2];
      uStack_110 = *puVar13;
      uStack_108 = puVar13[1];
      puVar13[1] = 0;
      puVar13[2] = 0;
      *puVar13 = 0;
      auVar55._0_8_ = *(ulong *)(puVar29 + 10);
      auVar55._8_8_ = 0;
      FUN_007d97fc(auVar55,&bStack_1b8);
      if ((bStack_1b8 & 1) == 0) {
        uStack_1b0 = (ulong)(bStack_1b8 >> 1);
        puVar9 = auStack_1b7;
      }
      else {
        puVar9 = puStack_1a8;
      }
      puVar14 = (undefined8 *)FUN_0081c200(&uStack_110,puVar9,uStack_1b0);
      pvStack_e0 = (void *)puVar14[2];
      uStack_f0 = (byte *)*puVar14;
      pbStack_e8 = (byte *)puVar14[1];
      puVar14[1] = 0;
      puVar14[2] = 0;
      *puVar14 = 0;
      if ((bStack_1b8 & 1) == 0) {
        if ((uStack_110 & 1) == 0) goto LAB_007d6734;
LAB_007d6eac:
        free(pvStack_100);
        if ((uStack_130 & 1) != 0) goto LAB_007d6ec4;
LAB_007d673c:
        if ((bStack_1a0 & 1) == 0) goto LAB_007d6744;
LAB_007d6edc:
        free(puStack_190);
        if ((uStack_150 & 1) != 0) goto LAB_007d6ef4;
LAB_007d674c:
        if ((uStack_170 & 1) == 0) goto LAB_007d6754;
LAB_007d6f0c:
        free(pvStack_160);
        if ((abStack_188[0] & 1) != 0) goto LAB_007d6f24;
LAB_007d675c:
        dVar52 = *(double *)(puVar29 + 0xc);
        if (dVar52 == 0.0) goto LAB_007d6f40;
LAB_007d6f48:
        FUN_007d97fc(&uStack_130);
        pauVar12 = (undefined1 (*) [16])FUN_0081bf60(&uStack_130,0,&DAT_0014cf5b,2);
        pvStack_100 = *(void **)pauVar12[1];
        auVar57 = *pauVar12;
        uStack_108 = auVar57._8_8_;
        *(undefined8 *)(*pauVar12 + 8) = 0;
        *(undefined8 *)pauVar12[1] = 0;
        *(undefined8 *)*pauVar12 = 0;
        uStack_110._0_1_ = auVar57[0];
        if (((byte)uStack_110 & 1) == 0) {
          uVar2 = (ulong)((byte)uStack_110 >> 1);
          pvVar16 = (void *)((long)&uStack_110 + 1);
        }
        else {
          uVar2 = uStack_108;
          pvVar16 = pvStack_100;
        }
        uStack_110 = auVar57._0_8_;
        FUN_0081c200(&uStack_f0,pvVar16,uVar2);
        if ((uStack_110 & 1) != 0) {
          free(pvStack_100);
        }
        if ((uStack_130 & 1) != 0) {
          free(pvStack_120);
        }
      }
      else {
        free(puStack_1a8);
        if ((uStack_110 & 1) != 0) goto LAB_007d6eac;
LAB_007d6734:
        if ((uStack_130 & 1) == 0) goto LAB_007d673c;
LAB_007d6ec4:
        free(pvStack_120);
        if ((bStack_1a0 & 1) != 0) goto LAB_007d6edc;
LAB_007d6744:
        if ((uStack_150 & 1) == 0) goto LAB_007d674c;
LAB_007d6ef4:
        free(pvStack_140);
        if ((uStack_170 & 1) != 0) goto LAB_007d6f0c;
LAB_007d6754:
        if ((abStack_188[0] & 1) == 0) goto LAB_007d675c;
LAB_007d6f24:
        free(pvStack_178);
        dVar52 = *(double *)(puVar29 + 0xc);
        if (dVar52 != 0.0) goto LAB_007d6f48;
LAB_007d6f40:
        if ((long)dVar52 < 0) goto LAB_007d6f48;
      }
      pbVar45 = uStack_f0;
      pbVar24 = (byte *)((ulong)uStack_f0 >> 1 & 0x7f);
      if (((ulong)uStack_f0 & 1) != 0) {
        pbVar24 = pbStack_e8;
      }
      pbVar44 = pbVar24 + 1;
      if ((byte *)0xfffffffffffffff7 < pbVar44) {
        if (*(long *)(lVar8 + 0x28) != local_78) goto LAB_007d7444;
        FUN_001f3b50(param_1);
        goto LAB_007d71e4;
      }
      if (&DAT_00000016 < pbVar44) {
        uVar2 = 0x19;
        if (((ulong)pbVar44 | 7) != 0x17) {
          uVar2 = ((ulong)pbVar44 | 7) + 1;
        }
        pvVar16 = (void *)FUN_00860984(uVar2);
        param_1[1] = (ulong)pbVar44;
        param_1[2] = (ulong)pvVar16;
        *param_1 = uVar2 | 1;
LAB_007d7048:
        __src = pvStack_e0;
        if (((ulong)pbVar45 & 1) == 0) {
          __src = (void *)((long)&uStack_f0 + 1);
        }
        memmove(pvVar16,__src,(size_t)pbVar24);
      }
      else {
        pvVar16 = (void *)((long)param_1 + 1);
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        *(char *)param_1 = (char)((int)pbVar44 << 1);
        if (pbVar24 != (byte *)0x0) goto LAB_007d7048;
      }
      ((byte *)((long)pvVar16 + (long)pbVar24))[0] = 0x29;
      ((byte *)((long)pvVar16 + (long)pbVar24))[1] = 0;
      if (((ulong)pbVar45 & 1) != 0) {
        free(pvStack_e0);
      }
      break;
    case 8:
      FUN_007f1ab4(param_1,*(undefined8 *)(puVar29 + 4));
      break;
    default:
LAB_007d6800:
      *(undefined1 *)param_1 = 4;
      *(undefined2 *)((long)param_1 + 1) = 0x7d7b;
      *(undefined1 *)((long)param_1 + 3) = 0;
    }
  }
  else {
    *(undefined1 *)param_1 = 6;
    *(undefined4 *)((long)param_1 + 1) = 0x6c696e;
  }
LAB_007d6780:
  if (*(long *)(lVar8 + 0x28) == local_78) {
    return;
  }
LAB_007d7444:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

