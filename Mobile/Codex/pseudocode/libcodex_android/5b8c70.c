// function: FUN_005b8c70
// address: 0x5b8c70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005b8c70(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  size_t sVar8;
  uint *puVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  char *pcVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined8 *puVar43;
  ulong uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  uint local_d0;
  ushort local_cc;
  uint local_c0;
  undefined1 local_bc;
  uint local_b0;
  ushort local_ac;
  uint local_a0;
  byte local_9c;
  byte local_9b;
  undefined1 uStack_9a;
  uint local_90;
  ushort local_8c;
  ulong local_80 [2];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  iVar25 = *(int *)(param_2 + 8);
  if (iVar25 == DAT_00880f88) {
    if (*(char *)(param_2 + 0x28) == '\x01') {
      pcVar37 = *(char **)(param_2 + 0x20);
      if ((pcVar37 == (char *)0x0) || (*pcVar37 == '\0')) {
        pcVar37 = "_";
      }
      sVar8 = strlen(pcVar37);
      FUN_005b61c0(param_1,pcVar37,sVar8);
      FUN_005b61c0(param_1,&DAT_0014e194,1);
    }
    pcVar37 = *(char **)(param_2 + 0x50);
    if ((pcVar37 == (char *)0x0) || (*pcVar37 == '\0')) {
      pcVar37 = "any";
    }
    sVar8 = strlen(pcVar37);
    FUN_005b61c0(param_1,pcVar37,sVar8);
    if (*(char *)(param_2 + 0x1c) != '\x01') goto LAB_005ba698;
    FUN_005b61c0(param_1,&DAT_00174a0e,1);
    if (*(long *)(param_2 + 0x70) != 0) {
      lVar11 = **(long **)(param_2 + 0x68);
      if (lVar11 == 0) {
        FUN_005bb01c(param_1,(*(long **)(param_2 + 0x68))[1],1);
        uVar23 = *(ulong *)(param_2 + 0x70);
      }
      else {
        FUN_005b8b44(param_1,lVar11,0);
        uVar23 = *(ulong *)(param_2 + 0x70);
      }
      if (1 < uVar23) {
        lVar11 = 0;
        uVar23 = 1;
        do {
          while( true ) {
            FUN_005b61c0(param_1,&DAT_0014cf5b,2);
            lVar24 = *(long *)(param_2 + 0x68) + lVar11;
            lVar12 = *(long *)(lVar24 + 0x10);
            if (lVar12 == 0) break;
            FUN_005b8b44(param_1,lVar12,0);
            uVar23 = uVar23 + 1;
            lVar11 = lVar11 + 0x10;
            if (*(ulong *)(param_2 + 0x70) <= uVar23) goto LAB_005ba610;
          }
          FUN_005bb01c(param_1,*(undefined8 *)(lVar24 + 0x18),1);
          uVar23 = uVar23 + 1;
          lVar11 = lVar11 + 0x10;
        } while (uVar23 < *(ulong *)(param_2 + 0x70));
      }
    }
LAB_005ba610:
    puVar13 = (uint *)&DAT_00174a10;
LAB_005ba690:
    sVar8 = 1;
  }
  else {
    uVar42 = 0x93ad20e9;
    uVar36 = 0xbbe22926;
    uVar41 = 0x4bee3988;
    uVar38 = 0x1238e50e;
    uVar35 = 0xc25665ba;
    uVar34 = 0x7b03ee4a;
    uVar19 = 0x754a8186;
    lVar11 = param_2;
    if (iVar25 != DAT_00880f98) {
      lVar11 = 0;
    }
    uVar21 = 0xf4dac623;
    if (iVar25 == DAT_00880f98) {
      FUN_005b61c0(param_1,&DAT_00158fe4,1);
      uVar23 = 0;
      bVar6 = false;
      while( true ) {
        uVar27 = 0;
        uVar28 = 0x14;
        uVar29 = 0x1e2667b2;
        uVar30 = 0xfd8c0743;
        iVar25 = 10;
        uVar40 = 0x61707865;
        uVar31 = 0x3320646e;
        uVar22 = 0x79622d32;
        uVar17 = 0x6b206574;
        uVar18 = uVar34;
        uVar7 = uVar19;
        uVar14 = uVar21;
        uVar10 = uVar36;
        uVar32 = uVar35;
        uVar33 = uVar41;
        uVar15 = uVar38;
        uVar20 = uVar42;
        do {
          uVar27 = uVar27 ^ uVar40 + uVar10;
          uVar30 = uVar30 ^ uVar31 + uVar33;
          uVar29 = uVar29 ^ uVar22 + uVar15;
          uVar39 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar28 = uVar28 ^ uVar17 + uVar20;
          uVar16 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar1 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar32 = uVar39 + uVar32;
          iVar25 = iVar25 + -1;
          uVar18 = uVar16 + uVar18;
          uVar7 = uVar1 + uVar7;
          uVar27 = uVar32 ^ uVar10;
          uVar30 = uVar18 ^ uVar33;
          uVar14 = uVar28 + uVar14;
          uVar29 = uVar7 ^ uVar15;
          uVar2 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar27 = uVar14 ^ uVar20;
          uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar40 = uVar2 + uVar40 + uVar10;
          uVar31 = uVar30 + uVar31 + uVar33;
          uVar22 = uVar29 + uVar22 + uVar15;
          uVar17 = uVar27 + uVar17 + uVar20;
          uVar39 = uVar40 ^ uVar39;
          uVar16 = uVar31 ^ uVar16;
          uVar1 = uVar22 ^ uVar1;
          uVar33 = uVar39 >> 0x18 | uVar39 << 8;
          uVar28 = uVar17 ^ uVar28;
          uVar15 = uVar16 >> 0x18 | uVar16 << 8;
          uVar20 = uVar1 >> 0x18 | uVar1 << 8;
          uVar28 = uVar28 >> 0x18 | uVar28 << 8;
          uVar32 = uVar33 + uVar32;
          uVar18 = uVar15 + uVar18;
          uVar7 = uVar20 + uVar7;
          uVar2 = uVar32 ^ uVar2;
          uVar30 = uVar18 ^ uVar30;
          uVar14 = uVar28 + uVar14;
          uVar29 = uVar7 ^ uVar29;
          uVar30 = uVar30 >> 0x19 | uVar30 << 7;
          uVar27 = uVar14 ^ uVar27;
          uVar29 = uVar29 >> 0x19 | uVar29 << 7;
          uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          uVar10 = uVar2 >> 0x19 | uVar2 << 7;
          uVar40 = uVar30 + uVar40;
          uVar31 = uVar29 + uVar31;
          uVar22 = uVar27 + uVar22;
          uVar17 = uVar17 + uVar10;
          uVar28 = uVar28 ^ uVar40;
          uVar33 = uVar31 ^ uVar33;
          uVar15 = uVar22 ^ uVar15;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar20 = uVar17 ^ uVar20;
          uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar7 = uVar28 + uVar7;
          uVar14 = uVar33 + uVar14;
          uVar32 = uVar15 + uVar32;
          uVar30 = uVar7 ^ uVar30;
          uVar29 = uVar14 ^ uVar29;
          uVar27 = uVar32 ^ uVar27;
          uVar18 = uVar20 + uVar18;
          uVar39 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar10 = uVar18 ^ uVar10;
          uVar16 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar1 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
          uVar40 = uVar39 + uVar40;
          uVar31 = uVar16 + uVar31;
          uVar22 = uVar1 + uVar22;
          uVar17 = uVar10 + uVar17;
          uVar28 = uVar40 ^ uVar28;
          uVar33 = uVar31 ^ uVar33;
          uVar15 = uVar22 ^ uVar15;
          uVar28 = uVar28 >> 0x18 | uVar28 << 8;
          uVar20 = uVar17 ^ uVar20;
          uVar27 = uVar33 >> 0x18 | uVar33 << 8;
          uVar30 = uVar15 >> 0x18 | uVar15 << 8;
          uVar29 = uVar20 >> 0x18 | uVar20 << 8;
          uVar7 = uVar28 + uVar7;
          uVar14 = uVar27 + uVar14;
          uVar32 = uVar30 + uVar32;
          uVar39 = uVar7 ^ uVar39;
          uVar18 = uVar29 + uVar18;
          uVar16 = uVar14 ^ uVar16;
          uVar1 = uVar32 ^ uVar1;
          uVar33 = uVar39 >> 0x19 | uVar39 << 7;
          uVar10 = uVar18 ^ uVar10;
          uVar15 = uVar16 >> 0x19 | uVar16 << 7;
          uVar20 = uVar1 >> 0x19 | uVar1 << 7;
          uVar10 = uVar10 >> 0x19 | uVar10 << 7;
        } while (iVar25 != 0);
        iVar25 = uVar40 + 0x61707865;
        auVar48._4_4_ = iVar25;
        auVar48._0_4_ = iVar25;
        auVar48._8_4_ = iVar25;
        auVar48._12_4_ = iVar25;
        local_8c = (ushort)(byte)((char)uVar31 + 0x6eU ^ 0xfe);
        auVar48 = NEON_ushl(auVar48,ZEXT816(0xffffffe8fffffff0),4);
        uVar27 = 0;
        uVar28 = 0x15;
        uVar29 = 0x5e900fd0;
        uVar30 = 0x8075280d;
        iVar26 = 10;
        uVar40 = 0x61707865;
        uVar31 = 0x3320646e;
        uVar22 = 0x79622d32;
        uVar17 = 0x6b206574;
        uStack_9a = 0;
        local_90 = CONCAT13(auVar48[4],CONCAT12(auVar48[0],(short)iVar25)) ^ 0x3754cca5;
        uVar15 = uVar38;
        uVar7 = uVar19;
        uVar10 = uVar36;
        uVar32 = uVar35;
        uVar33 = uVar41;
        uVar20 = uVar42;
        uVar18 = uVar34;
        uVar14 = uVar21;
        do {
          uVar27 = uVar27 ^ uVar40 + uVar10;
          uVar30 = uVar30 ^ uVar31 + uVar33;
          uVar29 = uVar29 ^ uVar22 + uVar15;
          uVar39 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar28 = uVar28 ^ uVar17 + uVar20;
          uVar16 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar1 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar32 = uVar39 + uVar32;
          iVar26 = iVar26 + -1;
          uVar18 = uVar16 + uVar18;
          uVar7 = uVar1 + uVar7;
          uVar27 = uVar32 ^ uVar10;
          uVar30 = uVar18 ^ uVar33;
          uVar29 = uVar7 ^ uVar15;
          uVar14 = uVar28 + uVar14;
          uVar2 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar27 = uVar14 ^ uVar20;
          uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar40 = uVar2 + uVar40 + uVar10;
          uVar31 = uVar30 + uVar31 + uVar33;
          uVar22 = uVar29 + uVar22 + uVar15;
          uVar17 = uVar27 + uVar17 + uVar20;
          uVar39 = uVar40 ^ uVar39;
          uVar16 = uVar31 ^ uVar16;
          uVar1 = uVar22 ^ uVar1;
          uVar33 = uVar39 >> 0x18 | uVar39 << 8;
          uVar28 = uVar17 ^ uVar28;
          uVar15 = uVar16 >> 0x18 | uVar16 << 8;
          uVar20 = uVar1 >> 0x18 | uVar1 << 8;
          uVar28 = uVar28 >> 0x18 | uVar28 << 8;
          uVar32 = uVar33 + uVar32;
          uVar18 = uVar15 + uVar18;
          uVar7 = uVar20 + uVar7;
          uVar2 = uVar32 ^ uVar2;
          uVar30 = uVar18 ^ uVar30;
          uVar14 = uVar28 + uVar14;
          uVar29 = uVar7 ^ uVar29;
          uVar30 = uVar30 >> 0x19 | uVar30 << 7;
          uVar27 = uVar14 ^ uVar27;
          uVar29 = uVar29 >> 0x19 | uVar29 << 7;
          uVar10 = uVar2 >> 0x19 | uVar2 << 7;
          uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          uVar40 = uVar30 + uVar40;
          uVar31 = uVar29 + uVar31;
          uVar22 = uVar27 + uVar22;
          uVar17 = uVar17 + uVar10;
          uVar28 = uVar28 ^ uVar40;
          uVar33 = uVar31 ^ uVar33;
          uVar15 = uVar22 ^ uVar15;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar20 = uVar17 ^ uVar20;
          uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar7 = uVar28 + uVar7;
          uVar14 = uVar33 + uVar14;
          uVar32 = uVar15 + uVar32;
          uVar30 = uVar7 ^ uVar30;
          uVar18 = uVar20 + uVar18;
          uVar29 = uVar14 ^ uVar29;
          uVar27 = uVar32 ^ uVar27;
          uVar39 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar10 = uVar18 ^ uVar10;
          uVar16 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar1 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
          uVar40 = uVar39 + uVar40;
          uVar31 = uVar16 + uVar31;
          uVar22 = uVar1 + uVar22;
          uVar17 = uVar10 + uVar17;
          uVar28 = uVar40 ^ uVar28;
          uVar33 = uVar31 ^ uVar33;
          uVar15 = uVar22 ^ uVar15;
          uVar28 = uVar28 >> 0x18 | uVar28 << 8;
          uVar20 = uVar17 ^ uVar20;
          uVar27 = uVar33 >> 0x18 | uVar33 << 8;
          uVar30 = uVar15 >> 0x18 | uVar15 << 8;
          uVar29 = uVar20 >> 0x18 | uVar20 << 8;
          uVar7 = uVar28 + uVar7;
          uVar14 = uVar27 + uVar14;
          uVar32 = uVar30 + uVar32;
          uVar39 = uVar7 ^ uVar39;
          uVar18 = uVar29 + uVar18;
          uVar16 = uVar14 ^ uVar16;
          uVar1 = uVar32 ^ uVar1;
          uVar33 = uVar39 >> 0x19 | uVar39 << 7;
          uVar10 = uVar18 ^ uVar10;
          uVar15 = uVar16 >> 0x19 | uVar16 << 7;
          uVar20 = uVar1 >> 0x19 | uVar1 << 7;
          uVar10 = uVar10 >> 0x19 | uVar10 << 7;
        } while (iVar26 != 0);
        iVar25 = uVar40 + 0x61707865;
        auVar45._4_4_ = iVar25;
        auVar45._0_4_ = iVar25;
        auVar45._8_4_ = iVar25;
        auVar45._12_4_ = iVar25;
        auVar48 = NEON_ushl(auVar45,ZEXT816(0xffffffe8fffffff0),4);
        local_9c = (byte)(uVar31 + 0x646e) ^ 0xc1;
        local_9b = (byte)(uVar31 + 0x646e >> 8) ^ 0x57;
        local_a0 = CONCAT13(auVar48[4],CONCAT12(auVar48[0],(short)iVar25)) ^ 0x6ed56fc9;
        if (*(ulong *)(param_2 + 0x28) <= uVar23) break;
        if (bVar6) {
          FUN_005b61c0(param_1,&DAT_0014cf5b,2);
        }
        puVar43 = (undefined8 *)(*(long *)(param_2 + 0x20) + uVar23 * 0x38);
        if (*(int *)(puVar43 + 4) == 1) {
          puVar13 = &local_90;
          puVar9 = &local_90;
LAB_005ba064:
          sVar8 = strlen((char *)puVar13);
          FUN_005b61c0(param_1,puVar9,sVar8);
        }
        else if (*(int *)(puVar43 + 4) == 2) {
          puVar13 = &local_a0;
          puVar9 = &local_a0;
          goto LAB_005ba064;
        }
        pcVar37 = (char *)*puVar43;
        if ((pcVar37 == (char *)0x0) || (*pcVar37 == '\0')) {
          pcVar37 = "_";
        }
        sVar8 = strlen(pcVar37);
        FUN_005b61c0(param_1,pcVar37,sVar8);
        FUN_005b61c0(param_1,&DAT_001581b9,2);
        FUN_005b8b44(param_1,puVar43[3],0);
        uVar23 = uVar23 + 1;
        bVar6 = true;
      }
      lVar24 = *(long *)(lVar11 + 0x30);
      if (lVar24 != 0) {
        if (bVar6) {
          FUN_005b61c0(param_1,&DAT_0014cf5b,2);
          lVar24 = *(long *)(lVar11 + 0x30);
        }
        puVar13 = &local_90;
        if (*(int *)(lVar24 + 0x20) == 1) {
          puVar9 = &local_90;
LAB_005ba620:
          sVar8 = strlen((char *)puVar9);
          FUN_005b61c0(param_1,puVar13,sVar8);
        }
        else if (*(int *)(lVar24 + 0x20) == 2) {
          puVar9 = &local_a0;
          puVar13 = &local_a0;
          goto LAB_005ba620;
        }
        FUN_005b61c0(param_1,&DAT_0014f685,1);
        FUN_005b8b44(param_1,**(undefined8 **)(lVar11 + 0x30),0);
        FUN_005b61c0(param_1,&DAT_00150dcf,3);
        FUN_005b8b44(param_1,*(undefined8 *)(*(long *)(lVar11 + 0x30) + 8),0);
      }
      puVar13 = (uint *)&DAT_0014b180;
      goto LAB_005ba690;
    }
    if (iVar25 == DAT_00880fa8) {
      FUN_005bb12c(param_1,param_2 + 0x30,param_2 + 0x40);
      FUN_005b61c0(param_1,&DAT_00151d81,1);
      if (*(long *)(param_2 + 0x58) == 0) {
        lVar11 = *(long *)(param_2 + 0x60);
        if (lVar11 != 0) goto LAB_005ba708;
      }
      else {
        if ((*(long *)(param_2 + 0x70) != 0) &&
           (*(char *)(*(undefined8 **)(param_2 + 0x68) + 3) == '\x01')) {
          pcVar37 = (char *)**(undefined8 **)(param_2 + 0x68);
          if ((pcVar37 == (char *)0x0) || (*pcVar37 == '\0')) {
            pcVar37 = "_";
          }
          sVar8 = strlen(pcVar37);
          FUN_005b61c0(param_1,pcVar37,sVar8);
          FUN_005b61c0(param_1,&DAT_001581b9,2);
        }
        FUN_005b8b44(param_1,**(undefined8 **)(param_2 + 0x50),0);
        uVar23 = *(ulong *)(param_2 + 0x58);
        if (1 < uVar23) {
          lVar11 = 0;
          uVar44 = 1;
          do {
            FUN_005b61c0(param_1,&DAT_0014cf5b,2);
            if ((uVar44 < *(ulong *)(param_2 + 0x70)) &&
               (lVar24 = *(long *)(param_2 + 0x68) + lVar11, *(char *)(lVar24 + 0x38) == '\x01')) {
              pcVar37 = *(char **)(lVar24 + 0x20);
              if ((pcVar37 == (char *)0x0) || (*pcVar37 == '\0')) {
                pcVar37 = "_";
              }
              sVar8 = strlen(pcVar37);
              FUN_005b61c0(param_1,pcVar37,sVar8);
              FUN_005b61c0(param_1,&DAT_001581b9,2);
            }
            FUN_005b8b44(param_1,*(undefined8 *)(*(long *)(param_2 + 0x50) + uVar44 * 8),0);
            uVar23 = *(ulong *)(param_2 + 0x58);
            uVar44 = uVar44 + 1;
            lVar11 = lVar11 + 0x20;
          } while (uVar44 < uVar23);
        }
        lVar11 = *(long *)(param_2 + 0x60);
        if (lVar11 != 0) {
          if (uVar23 != 0) {
            FUN_005b61c0(param_1,&DAT_0014cf5b,2);
            lVar11 = *(long *)(param_2 + 0x60);
          }
LAB_005ba708:
          FUN_005bb01c(param_1,lVar11,1);
        }
      }
      uVar40 = 0;
      uVar32 = 0x79622d32;
      uVar18 = 0x6b206574;
      uVar14 = 0x3320646e;
      uVar17 = 0x16;
      uVar22 = 0x1a7539d2;
      uVar31 = 0xc2a76bb3;
      iVar25 = 10;
      uVar7 = 0x61707865;
      do {
        uVar40 = uVar40 ^ uVar7 + uVar36;
        uVar31 = uVar31 ^ uVar14 + uVar41;
        uVar22 = uVar22 ^ uVar32 + uVar38;
        uVar27 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar17 = uVar17 ^ uVar18 + uVar42;
        uVar30 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar29 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar35 = uVar27 + uVar35;
        iVar25 = iVar25 + -1;
        uVar34 = uVar30 + uVar34;
        uVar19 = uVar29 + uVar19;
        uVar40 = uVar35 ^ uVar36;
        uVar31 = uVar34 ^ uVar41;
        uVar22 = uVar19 ^ uVar38;
        uVar21 = uVar17 + uVar21;
        uVar28 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar40 = uVar21 ^ uVar42;
        uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar7 = uVar28 + uVar7 + uVar36;
        uVar14 = uVar31 + uVar14 + uVar41;
        uVar32 = uVar22 + uVar32 + uVar38;
        uVar18 = uVar40 + uVar18 + uVar42;
        uVar27 = uVar7 ^ uVar27;
        uVar30 = uVar14 ^ uVar30;
        uVar29 = uVar32 ^ uVar29;
        uVar38 = uVar27 >> 0x18 | uVar27 << 8;
        uVar17 = uVar18 ^ uVar17;
        uVar42 = uVar30 >> 0x18 | uVar30 << 8;
        uVar36 = uVar29 >> 0x18 | uVar29 << 8;
        uVar41 = uVar17 >> 0x18 | uVar17 << 8;
        uVar35 = uVar38 + uVar35;
        uVar34 = uVar42 + uVar34;
        uVar19 = uVar36 + uVar19;
        uVar28 = uVar35 ^ uVar28;
        uVar31 = uVar34 ^ uVar31;
        uVar22 = uVar19 ^ uVar22;
        uVar21 = uVar41 + uVar21;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar40 = uVar21 ^ uVar40;
        uVar17 = uVar28 >> 0x19 | uVar28 << 7;
        uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        uVar7 = uVar31 + uVar7;
        uVar14 = uVar22 + uVar14;
        uVar32 = uVar40 + uVar32;
        uVar18 = uVar18 + uVar17;
        uVar41 = uVar41 ^ uVar7;
        uVar38 = uVar14 ^ uVar38;
        uVar42 = uVar32 ^ uVar42;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar36 = uVar18 ^ uVar36;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar19 = uVar41 + uVar19;
        uVar21 = uVar38 + uVar21;
        uVar35 = uVar42 + uVar35;
        uVar31 = uVar19 ^ uVar31;
        uVar22 = uVar21 ^ uVar22;
        uVar34 = uVar36 + uVar34;
        uVar40 = uVar35 ^ uVar40;
        uVar27 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar17 = uVar34 ^ uVar17;
        uVar30 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar29 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar28 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar7 = uVar27 + uVar7;
        uVar14 = uVar30 + uVar14;
        uVar32 = uVar29 + uVar32;
        uVar18 = uVar28 + uVar18;
        uVar41 = uVar7 ^ uVar41;
        uVar38 = uVar14 ^ uVar38;
        uVar42 = uVar32 ^ uVar42;
        uVar17 = uVar41 >> 0x18 | uVar41 << 8;
        uVar36 = uVar18 ^ uVar36;
        uVar40 = uVar38 >> 0x18 | uVar38 << 8;
        uVar31 = uVar42 >> 0x18 | uVar42 << 8;
        uVar22 = uVar36 >> 0x18 | uVar36 << 8;
        uVar19 = uVar17 + uVar19;
        uVar21 = uVar40 + uVar21;
        uVar35 = uVar31 + uVar35;
        uVar27 = uVar19 ^ uVar27;
        uVar34 = uVar22 + uVar34;
        uVar30 = uVar21 ^ uVar30;
        uVar29 = uVar35 ^ uVar29;
        uVar41 = uVar27 >> 0x19 | uVar27 << 7;
        uVar28 = uVar34 ^ uVar28;
        uVar38 = uVar30 >> 0x19 | uVar30 << 7;
        uVar42 = uVar29 >> 0x19 | uVar29 << 7;
        uVar36 = uVar28 >> 0x19 | uVar28 << 7;
      } while (iVar25 != 0);
      iVar25 = uVar7 + 0x61707865;
      auVar47._4_4_ = iVar25;
      auVar47._0_4_ = iVar25;
      auVar47._8_4_ = iVar25;
      auVar47._12_4_ = iVar25;
      auVar48 = NEON_ushl(auVar47,ZEXT816(0xffffffe8fffffff0),4);
      local_ac = (ushort)(byte)((char)uVar14 + 0x6eU ^ 0x54);
      local_b0 = CONCAT13(auVar48[4],CONCAT12(auVar48[0],(short)iVar25)) ^ 0x4686a17b;
      sVar8 = strlen((char *)&local_b0);
      FUN_005b61c0(param_1,&local_b0,sVar8);
      lVar11 = *(long *)(param_2 + 0x78);
      if ((lVar11 == 0) || (*(int *)(lVar11 + 8) != DAT_00881058)) {
        FUN_005bb01c(param_1,lVar11,0);
      }
      else {
        lVar24 = *(long *)(lVar11 + 0x28);
        if (*(long *)(lVar11 + 0x30) != 0) {
          lVar24 = lVar24 + 1;
        }
        FUN_005bc458(param_1,lVar11 + 0x20,lVar24 != 1);
      }
      goto LAB_005ba698;
    }
    if (iVar25 == DAT_00880fb8) {
      uVar40 = 0;
      uVar32 = 0x79622d32;
      uVar18 = 0x6b206574;
      uVar17 = 0x17;
      uVar22 = 0xf9f10b5c;
      uVar31 = 0xb0da4ad1;
      iVar25 = 10;
      uVar7 = 0x61707865;
      uVar14 = 0x3320646e;
      do {
        uVar40 = uVar40 ^ uVar7 + uVar36;
        uVar31 = uVar31 ^ uVar14 + uVar41;
        uVar22 = uVar22 ^ uVar32 + uVar38;
        uVar27 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar17 = uVar17 ^ uVar18 + uVar42;
        uVar30 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar29 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar35 = uVar27 + uVar35;
        iVar25 = iVar25 + -1;
        uVar34 = uVar30 + uVar34;
        uVar19 = uVar29 + uVar19;
        uVar40 = uVar35 ^ uVar36;
        uVar31 = uVar34 ^ uVar41;
        uVar21 = uVar17 + uVar21;
        uVar22 = uVar19 ^ uVar38;
        uVar28 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar40 = uVar21 ^ uVar42;
        uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar7 = uVar28 + uVar7 + uVar36;
        uVar14 = uVar31 + uVar14 + uVar41;
        uVar32 = uVar22 + uVar32 + uVar38;
        uVar18 = uVar40 + uVar18 + uVar42;
        uVar27 = uVar7 ^ uVar27;
        uVar30 = uVar14 ^ uVar30;
        uVar29 = uVar32 ^ uVar29;
        uVar38 = uVar27 >> 0x18 | uVar27 << 8;
        uVar17 = uVar18 ^ uVar17;
        uVar42 = uVar30 >> 0x18 | uVar30 << 8;
        uVar36 = uVar29 >> 0x18 | uVar29 << 8;
        uVar41 = uVar17 >> 0x18 | uVar17 << 8;
        uVar35 = uVar38 + uVar35;
        uVar34 = uVar42 + uVar34;
        uVar19 = uVar36 + uVar19;
        uVar28 = uVar35 ^ uVar28;
        uVar31 = uVar34 ^ uVar31;
        uVar21 = uVar41 + uVar21;
        uVar22 = uVar19 ^ uVar22;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
        uVar40 = uVar21 ^ uVar40;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar17 = uVar28 >> 0x19 | uVar28 << 7;
        uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        uVar7 = uVar31 + uVar7;
        uVar14 = uVar22 + uVar14;
        uVar32 = uVar40 + uVar32;
        uVar18 = uVar18 + uVar17;
        uVar41 = uVar41 ^ uVar7;
        uVar38 = uVar14 ^ uVar38;
        uVar42 = uVar32 ^ uVar42;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar36 = uVar18 ^ uVar36;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar19 = uVar41 + uVar19;
        uVar21 = uVar38 + uVar21;
        uVar35 = uVar42 + uVar35;
        uVar31 = uVar19 ^ uVar31;
        uVar34 = uVar36 + uVar34;
        uVar22 = uVar21 ^ uVar22;
        uVar40 = uVar35 ^ uVar40;
        uVar27 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar17 = uVar34 ^ uVar17;
        uVar30 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar29 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar28 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar7 = uVar27 + uVar7;
        uVar14 = uVar30 + uVar14;
        uVar32 = uVar29 + uVar32;
        uVar18 = uVar28 + uVar18;
        uVar41 = uVar7 ^ uVar41;
        uVar38 = uVar14 ^ uVar38;
        uVar42 = uVar32 ^ uVar42;
        uVar17 = uVar41 >> 0x18 | uVar41 << 8;
        uVar36 = uVar18 ^ uVar36;
        uVar40 = uVar38 >> 0x18 | uVar38 << 8;
        uVar31 = uVar42 >> 0x18 | uVar42 << 8;
        uVar22 = uVar36 >> 0x18 | uVar36 << 8;
        uVar19 = uVar17 + uVar19;
        uVar21 = uVar40 + uVar21;
        uVar35 = uVar31 + uVar35;
        uVar27 = uVar19 ^ uVar27;
        uVar34 = uVar22 + uVar34;
        uVar30 = uVar21 ^ uVar30;
        uVar29 = uVar35 ^ uVar29;
        uVar41 = uVar27 >> 0x19 | uVar27 << 7;
        uVar28 = uVar34 ^ uVar28;
        uVar38 = uVar30 >> 0x19 | uVar30 << 7;
        uVar42 = uVar29 >> 0x19 | uVar29 << 7;
        uVar36 = uVar28 >> 0x19 | uVar28 << 7;
      } while (iVar25 != 0);
      iVar25 = uVar7 + 0x61707865;
      auVar46._4_4_ = iVar25;
      auVar46._0_4_ = iVar25;
      auVar46._8_4_ = iVar25;
      auVar46._12_4_ = iVar25;
      auVar48 = NEON_ushl(auVar46,ZEXT816(0xffffffe8fffffff0),4);
      local_80[0] = (ulong)(CONCAT34((int3)uVar14 + 0x20646e,
                                     CONCAT13(auVar48[4],CONCAT12(auVar48[0],(short)iVar25))) ^
                           0xe800000000) ^ 0xacf9007b6ae7d7;
      sVar8 = strlen((char *)local_80);
      FUN_005b61c0(param_1,local_80,sVar8);
      lVar11 = *(long *)(param_2 + 0x20);
      if ((((lVar11 == 0) || (*(int *)(lVar11 + 8) != DAT_00880d08)) ||
          (lVar24 = *(long *)(lVar11 + 0x20), lVar24 == 0)) ||
         ((*(int *)(lVar24 + 8) != DAT_00880d88 && (*(int *)(lVar24 + 8) != DAT_00880d78)))) {
        lVar24 = lVar11;
      }
      FUN_005b6a58(param_1,lVar24,0,0);
LAB_005ba540:
      puVar13 = (uint *)&DAT_0014fd04;
      goto LAB_005ba690;
    }
    if (iVar25 == DAT_00880fc8) {
LAB_005ba568:
      puVar13 = (uint *)&DAT_0014a6c1;
LAB_005ba570:
      sVar8 = 3;
    }
    else {
      if (iVar25 == DAT_00880fd8) {
        if (*(long *)(param_2 + 0x28) != 0) {
          uVar23 = 0;
          bVar6 = false;
          do {
            while ((lVar11 = *(long *)(*(long *)(param_2 + 0x20) + uVar23 * 8), lVar11 != 0 &&
                   (*(int *)(lVar11 + 8) == DAT_00880fc8))) {
              FUN_005b61c0(param_1,&DAT_0014be31,1);
              uVar23 = uVar23 + 1;
              if (*(ulong *)(param_2 + 0x28) <= uVar23) {
                if (!bVar6) goto LAB_005ba568;
                goto LAB_005ba698;
              }
            }
            if (bVar6) {
              FUN_005b61c0(param_1,&DAT_00154d82,3);
            }
            FUN_005b8b44(param_1,lVar11,2);
            uVar23 = uVar23 + 1;
            bVar6 = true;
          } while (uVar23 < *(ulong *)(param_2 + 0x28));
          goto LAB_005ba698;
        }
        goto LAB_005ba568;
      }
      if (iVar25 == DAT_00880fe8) {
        if ((*(long *)(param_2 + 0x28) != 0) &&
           (FUN_005b8b44(param_1,**(undefined8 **)(param_2 + 0x20),3),
           1 < *(ulong *)(param_2 + 0x28))) {
          uVar23 = 1;
          do {
            FUN_005b61c0(param_1,&DAT_0014aa73,3);
            FUN_005b8b44(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + uVar23 * 8),3);
            uVar23 = uVar23 + 1;
          } while (uVar23 < *(ulong *)(param_2 + 0x28));
        }
        goto LAB_005ba698;
      }
      if (iVar25 != DAT_00881028) {
        if (iVar25 == DAT_00881038) {
          FUN_005b61c0(param_1,&DAT_00154d86,1);
          FUN_005bb370(param_1,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28),0);
          puVar13 = (uint *)&DAT_00154d86;
          goto LAB_005ba690;
        }
        if (iVar25 == DAT_00881048) {
          FUN_005b61c0(param_1,&DAT_00151d81,1);
          FUN_005b8b44(param_1,*(undefined8 *)(param_2 + 0x20),0);
          goto LAB_005ba540;
        }
        puVar13 = (uint *)&DAT_0014efe2;
        goto LAB_005ba570;
      }
      uVar29 = 0;
      uVar30 = 0x79622d32;
      uVar27 = 0x3320646e;
      uVar15 = 0x18;
      uVar33 = 0x62862731;
      uVar28 = 0xff62b21d;
      iVar25 = 10;
      uVar40 = 0x61707865;
      uVar31 = 0x3320646e;
      uVar22 = 0x79622d32;
      uVar17 = 0x6b206574;
      local_bc = 0;
      uVar14 = uVar21;
      uVar18 = uVar34;
      uVar16 = uVar36;
      uVar32 = uVar35;
      uVar20 = uVar41;
      uVar10 = uVar38;
      uVar39 = uVar42;
      uVar7 = uVar19;
      do {
        uVar29 = uVar29 ^ uVar40 + uVar16;
        uVar28 = uVar28 ^ uVar31 + uVar20;
        uVar33 = uVar33 ^ uVar22 + uVar10;
        uVar1 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar15 = uVar15 ^ uVar17 + uVar39;
        uVar2 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar3 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar32 = uVar1 + uVar32;
        iVar25 = iVar25 + -1;
        uVar18 = uVar2 + uVar18;
        uVar7 = uVar3 + uVar7;
        uVar29 = uVar32 ^ uVar16;
        uVar14 = uVar15 + uVar14;
        uVar28 = uVar18 ^ uVar20;
        uVar33 = uVar7 ^ uVar10;
        uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar29 = uVar14 ^ uVar39;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar40 = uVar4 + uVar40 + uVar16;
        uVar31 = uVar28 + uVar31 + uVar20;
        uVar22 = uVar33 + uVar22 + uVar10;
        uVar17 = uVar29 + uVar17 + uVar39;
        uVar1 = uVar40 ^ uVar1;
        uVar2 = uVar31 ^ uVar2;
        uVar3 = uVar22 ^ uVar3;
        uVar20 = uVar1 >> 0x18 | uVar1 << 8;
        uVar15 = uVar17 ^ uVar15;
        uVar10 = uVar2 >> 0x18 | uVar2 << 8;
        uVar39 = uVar3 >> 0x18 | uVar3 << 8;
        uVar15 = uVar15 >> 0x18 | uVar15 << 8;
        uVar32 = uVar20 + uVar32;
        uVar18 = uVar10 + uVar18;
        uVar7 = uVar39 + uVar7;
        uVar4 = uVar32 ^ uVar4;
        uVar14 = uVar15 + uVar14;
        uVar28 = uVar18 ^ uVar28;
        uVar33 = uVar7 ^ uVar33;
        uVar29 = uVar14 ^ uVar29;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar16 = uVar4 >> 0x19 | uVar4 << 7;
        uVar40 = uVar28 + uVar40;
        uVar31 = uVar33 + uVar31;
        uVar22 = uVar29 + uVar22;
        uVar17 = uVar17 + uVar16;
        uVar15 = uVar15 ^ uVar40;
        uVar20 = uVar31 ^ uVar20;
        uVar10 = uVar22 ^ uVar10;
        uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar39 = uVar17 ^ uVar39;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar7 = uVar15 + uVar7;
        uVar14 = uVar20 + uVar14;
        uVar32 = uVar10 + uVar32;
        uVar28 = uVar7 ^ uVar28;
        uVar33 = uVar14 ^ uVar33;
        uVar29 = uVar32 ^ uVar29;
        uVar18 = uVar39 + uVar18;
        uVar1 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar16 = uVar18 ^ uVar16;
        uVar2 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar3 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar40 = uVar1 + uVar40;
        uVar31 = uVar2 + uVar31;
        uVar22 = uVar3 + uVar22;
        uVar17 = uVar16 + uVar17;
        uVar15 = uVar40 ^ uVar15;
        uVar20 = uVar31 ^ uVar20;
        uVar10 = uVar22 ^ uVar10;
        uVar15 = uVar15 >> 0x18 | uVar15 << 8;
        uVar39 = uVar17 ^ uVar39;
        uVar29 = uVar20 >> 0x18 | uVar20 << 8;
        uVar28 = uVar10 >> 0x18 | uVar10 << 8;
        uVar33 = uVar39 >> 0x18 | uVar39 << 8;
        uVar7 = uVar15 + uVar7;
        uVar14 = uVar29 + uVar14;
        uVar32 = uVar28 + uVar32;
        uVar1 = uVar7 ^ uVar1;
        uVar18 = uVar33 + uVar18;
        uVar2 = uVar14 ^ uVar2;
        uVar3 = uVar32 ^ uVar3;
        uVar20 = uVar1 >> 0x19 | uVar1 << 7;
        uVar16 = uVar18 ^ uVar16;
        uVar10 = uVar2 >> 0x19 | uVar2 << 7;
        uVar39 = uVar3 >> 0x19 | uVar3 << 7;
        uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      } while (iVar25 != 0);
      iVar25 = uVar40 + 0x61707865;
      auVar49._4_4_ = iVar25;
      auVar49._0_4_ = iVar25;
      auVar49._8_4_ = iVar25;
      auVar49._12_4_ = iVar25;
      auVar48 = NEON_ushl(auVar49,ZEXT816(0xffffffe8fffffff0),4);
      uVar32 = 0;
      uVar31 = 0x19;
      uVar40 = 0xe1242f7c;
      uVar18 = 0xdef72cef;
      iVar26 = 10;
      uVar7 = 0x61707865;
      uVar14 = 0x6b206574;
      local_c0 = CONCAT13(auVar48[4],CONCAT12(auVar48[0],(short)iVar25)) ^ 0x8bdc2253;
      do {
        uVar32 = uVar32 ^ uVar7 + uVar36;
        uVar18 = uVar18 ^ uVar27 + uVar41;
        uVar40 = uVar40 ^ uVar30 + uVar38;
        uVar22 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar31 = uVar31 ^ uVar14 + uVar42;
        uVar17 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar29 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar35 = uVar22 + uVar35;
        iVar26 = iVar26 + -1;
        uVar34 = uVar17 + uVar34;
        uVar19 = uVar29 + uVar19;
        uVar32 = uVar35 ^ uVar36;
        uVar18 = uVar34 ^ uVar41;
        uVar40 = uVar19 ^ uVar38;
        uVar21 = uVar31 + uVar21;
        uVar28 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar32 = uVar21 ^ uVar42;
        uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar7 = uVar28 + uVar7 + uVar36;
        uVar27 = uVar18 + uVar27 + uVar41;
        uVar30 = uVar40 + uVar30 + uVar38;
        uVar14 = uVar32 + uVar14 + uVar42;
        uVar22 = uVar7 ^ uVar22;
        uVar17 = uVar27 ^ uVar17;
        uVar29 = uVar30 ^ uVar29;
        uVar38 = uVar22 >> 0x18 | uVar22 << 8;
        uVar31 = uVar14 ^ uVar31;
        uVar42 = uVar17 >> 0x18 | uVar17 << 8;
        uVar36 = uVar29 >> 0x18 | uVar29 << 8;
        uVar41 = uVar31 >> 0x18 | uVar31 << 8;
        uVar35 = uVar38 + uVar35;
        uVar34 = uVar42 + uVar34;
        uVar19 = uVar36 + uVar19;
        uVar28 = uVar35 ^ uVar28;
        uVar18 = uVar34 ^ uVar18;
        uVar40 = uVar19 ^ uVar40;
        uVar21 = uVar41 + uVar21;
        uVar18 = uVar18 >> 0x19 | uVar18 << 7;
        uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        uVar32 = uVar21 ^ uVar32;
        uVar31 = uVar28 >> 0x19 | uVar28 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar7 = uVar18 + uVar7;
        uVar27 = uVar40 + uVar27;
        uVar30 = uVar32 + uVar30;
        uVar14 = uVar14 + uVar31;
        uVar41 = uVar41 ^ uVar7;
        uVar38 = uVar27 ^ uVar38;
        uVar42 = uVar30 ^ uVar42;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar36 = uVar14 ^ uVar36;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar19 = uVar41 + uVar19;
        uVar21 = uVar38 + uVar21;
        uVar35 = uVar42 + uVar35;
        uVar18 = uVar19 ^ uVar18;
        uVar40 = uVar21 ^ uVar40;
        uVar34 = uVar36 + uVar34;
        uVar32 = uVar35 ^ uVar32;
        uVar22 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar31 = uVar34 ^ uVar31;
        uVar17 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar29 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar28 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar7 = uVar22 + uVar7;
        uVar27 = uVar17 + uVar27;
        uVar30 = uVar29 + uVar30;
        uVar14 = uVar28 + uVar14;
        uVar41 = uVar7 ^ uVar41;
        uVar38 = uVar27 ^ uVar38;
        uVar42 = uVar30 ^ uVar42;
        uVar31 = uVar41 >> 0x18 | uVar41 << 8;
        uVar36 = uVar14 ^ uVar36;
        uVar32 = uVar38 >> 0x18 | uVar38 << 8;
        uVar18 = uVar42 >> 0x18 | uVar42 << 8;
        uVar40 = uVar36 >> 0x18 | uVar36 << 8;
        uVar19 = uVar31 + uVar19;
        uVar21 = uVar32 + uVar21;
        uVar35 = uVar18 + uVar35;
        uVar22 = uVar19 ^ uVar22;
        uVar34 = uVar40 + uVar34;
        uVar17 = uVar21 ^ uVar17;
        uVar29 = uVar35 ^ uVar29;
        uVar41 = uVar22 >> 0x19 | uVar22 << 7;
        uVar28 = uVar34 ^ uVar28;
        uVar38 = uVar17 >> 0x19 | uVar17 << 7;
        uVar42 = uVar29 >> 0x19 | uVar29 << 7;
        uVar36 = uVar28 >> 0x19 | uVar28 << 7;
      } while (iVar26 != 0);
      iVar25 = uVar7 + 0x61707865;
      auVar50._4_4_ = iVar25;
      auVar50._0_4_ = iVar25;
      auVar50._8_4_ = iVar25;
      auVar50._12_4_ = iVar25;
      puVar13 = &local_c0;
      if (*(char *)(param_2 + 0x1c) == '\0') {
        puVar13 = &local_d0;
      }
      auVar48 = NEON_ushl(auVar50,ZEXT816(0xffffffe8fffffff0),4);
      local_cc = (ushort)(byte)((char)uVar27 + 0x6eU ^ 0x26);
      local_d0 = CONCAT13(auVar48[4],CONCAT12(auVar48[0],(short)iVar25)) ^ 0xc01d5cb5;
      sVar8 = strlen((char *)puVar13);
    }
  }
  FUN_005b61c0(param_1,puVar13,sVar8);
LAB_005ba698:
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

