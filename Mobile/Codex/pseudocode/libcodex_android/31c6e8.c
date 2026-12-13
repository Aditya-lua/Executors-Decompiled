// function: FUN_0031c6e8
// address: 0x31c6e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_0031c6e8(long *param_1,undefined8 param_2)

{
  void *pvVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  bool bVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  undefined1 auVar44 [16];
  undefined8 local_c0;
  ulong local_b8;
  void *local_b0;
  uint local_a0;
  ushort local_9c;
  uint local_90;
  undefined1 local_8c;
  uint local_80;
  undefined1 local_7c;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  bVar12 = 0xef;
  uVar2 = param_1[1];
  uVar15 = param_1[2];
  if (uVar15 < uVar2) {
    do {
      if (0x20 < *(byte *)(*param_1 + uVar15) ||
          (1L << ((ulong)*(byte *)(*param_1 + uVar15) & 0x3f) & 0x100002600U) == 0)
      goto LAB_0031cbac;
      uVar15 = uVar15 + 1;
      param_1[2] = uVar15;
    } while (uVar2 != uVar15);
  }
  else {
LAB_0031cbac:
    if (uVar15 < uVar2) {
      lVar22 = *param_1;
      cVar3 = *(char *)(lVar22 + uVar15);
      if (cVar3 == '{') {
        param_1[2] = uVar15 + 1;
        FUN_00414cd8(param_2,0,0);
        uVar2 = param_1[1];
        uVar15 = param_1[2];
        if (uVar15 < uVar2) {
          do {
            if (0x20 < *(byte *)(*param_1 + uVar15) ||
                (1L << ((ulong)*(byte *)(*param_1 + uVar15) & 0x3f) & 0x100002600U) == 0)
            goto LAB_0031d988;
            uVar15 = uVar15 + 1;
            param_1[2] = uVar15;
          } while (uVar2 != uVar15);
        }
        else {
LAB_0031d988:
          if ((uVar15 < uVar2) && (*(char *)(*param_1 + uVar15) == '}')) {
LAB_0031d9a4:
            param_1[2] = uVar15 + 1;
            bVar12 = 1;
            goto LAB_0031e08c;
          }
        }
        do {
          uVar15 = param_1[2];
          if ((ulong)param_1[1] <= uVar15) goto LAB_0031e088;
          do {
            if (0x20 < *(byte *)(*param_1 + uVar15) ||
                (1L << ((ulong)*(byte *)(*param_1 + uVar15) & 0x3f) & 0x100002600U) == 0) break;
            uVar15 = uVar15 + 1;
            param_1[2] = uVar15;
          } while (param_1[1] != uVar15);
          local_c0 = (char *)0x0;
          local_b8 = 0;
          local_b0 = (void *)0x0;
                    /* try { // try from 0031da10 to 0031daa7 has its CatchHandler @ 0031e0c8 */
          uVar15 = FUN_0031e104(param_1,&local_c0);
          if ((uVar15 & 1) == 0) {
LAB_0031db20:
            bVar40 = false;
            bVar12 = 0;
          }
          else {
            uVar2 = param_1[1];
            uVar15 = param_1[2];
            if (uVar15 < uVar2) {
              do {
                if (0x20 < *(byte *)(*param_1 + uVar15) ||
                    (1L << ((ulong)*(byte *)(*param_1 + uVar15) & 0x3f) & 0x100002600U) == 0)
                goto LAB_0031da5c;
                uVar15 = uVar15 + 1;
                param_1[2] = uVar15;
              } while (uVar2 != uVar15);
              goto LAB_0031db20;
            }
LAB_0031da5c:
            if ((uVar2 <= uVar15) || (*(char *)(*param_1 + uVar15) != ':')) goto LAB_0031db20;
            param_1[2] = uVar15 + 1;
            uVar15 = FUN_0031c6e8(param_1,param_2);
            if ((uVar15 & 1) == 0) goto LAB_0031db20;
            pvVar1 = (void *)((ulong)&local_c0 | 1);
            if (((ulong)local_c0 & 1) != 0) {
              pvVar1 = local_b0;
            }
            FUN_004151c8(param_2,0xfffffffe,pvVar1);
            uVar2 = param_1[1];
            uVar15 = param_1[2];
            if (uVar15 < uVar2) {
              do {
                if (0x20 < *(byte *)(*param_1 + uVar15) ||
                    (1L << ((ulong)*(byte *)(*param_1 + uVar15) & 0x3f) & 0x100002600U) == 0)
                goto LAB_0031daec;
                uVar15 = uVar15 + 1;
                param_1[2] = uVar15;
              } while (uVar2 != uVar15);
              goto LAB_0031db20;
            }
LAB_0031daec:
            if (uVar2 <= uVar15) goto LAB_0031db20;
            if (*(char *)(*param_1 + uVar15) == ',') {
              bVar40 = true;
            }
            else {
              if (*(char *)(*param_1 + uVar15) != '}') goto LAB_0031db20;
              bVar40 = false;
              bVar12 = 1;
            }
            param_1[2] = uVar15 + 1;
          }
          if (((ulong)local_c0 & 1) != 0) {
            free(local_b0);
          }
        } while (bVar40);
        goto LAB_0031e08c;
      }
      if (cVar3 != '[') {
        if (cVar3 == '\"') {
          local_c0 = (char *)0x0;
          local_b8 = 0;
          local_b0 = (void *)0x0;
                    /* try { // try from 0031cbe0 to 0031cc17 has its CatchHandler @ 0031e0c4 */
          bVar12 = FUN_0031e104(param_1,&local_c0);
          if ((bVar12 & 1) != 0) {
            if (((ulong)local_c0 & 1) == 0) {
              uVar15 = (ulong)local_c0 >> 1 & 0x7f;
              pvVar1 = (void *)((long)&local_c0 + 1);
            }
            else {
              uVar15 = local_b8;
              pvVar1 = local_b0;
            }
            FUN_00413d90(param_2,pvVar1,uVar15);
          }
          if (((ulong)local_c0 & 1) != 0) {
            free(local_b0);
          }
        }
        else {
          uVar17 = 0x7b03ee4a;
          uVar21 = 0xbbe22926;
          uVar24 = 0x4bee3988;
          uVar26 = 0x1238e50e;
          uVar38 = 0x93ad20e9;
          uVar19 = 0xc25665ba;
          uVar42 = 0x79622d32;
          uVar43 = 0x3320646e;
          uVar41 = 0x754a8186;
          uVar39 = 0xf4dac623;
          if (uVar15 + 4 <= uVar2) {
            uVar29 = 0;
            uVar28 = 0xae;
            uVar30 = 0x3edc1d45;
            uVar31 = 0xa7a122f7;
            iVar14 = 10;
            uVar25 = 0x61707865;
            uVar23 = 0x3320646e;
            uVar20 = 0x79622d32;
            uVar16 = 0x6b206574;
            local_8c = 0;
            uVar36 = uVar21;
            uVar34 = uVar24;
            uVar32 = uVar19;
            uVar13 = uVar26;
            uVar35 = uVar41;
            uVar18 = uVar38;
            uVar37 = uVar39;
            uVar33 = uVar17;
            do {
              uVar29 = uVar29 ^ uVar25 + uVar36;
              uVar30 = uVar30 ^ uVar20 + uVar13;
              uVar31 = uVar31 ^ uVar23 + uVar34;
              uVar4 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar28 = uVar28 ^ uVar16 + uVar18;
              uVar5 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar6 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar32 = uVar4 + uVar32;
              iVar14 = iVar14 + -1;
              uVar35 = uVar5 + uVar35;
              uVar33 = uVar6 + uVar33;
              uVar29 = uVar32 ^ uVar36;
              uVar30 = uVar35 ^ uVar13;
              uVar37 = uVar28 + uVar37;
              uVar31 = uVar33 ^ uVar34;
              uVar7 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar29 = uVar37 ^ uVar18;
              uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar23 = uVar31 + uVar23 + uVar34;
              uVar25 = uVar7 + uVar25 + uVar36;
              uVar20 = uVar30 + uVar20 + uVar13;
              uVar16 = uVar29 + uVar16 + uVar18;
              uVar6 = uVar23 ^ uVar6;
              uVar5 = uVar20 ^ uVar5;
              uVar28 = uVar16 ^ uVar28;
              uVar4 = uVar25 ^ uVar4;
              uVar34 = uVar6 >> 0x18 | uVar6 << 8;
              uVar18 = uVar5 >> 0x18 | uVar5 << 8;
              uVar28 = uVar28 >> 0x18 | uVar28 << 8;
              uVar13 = uVar4 >> 0x18 | uVar4 << 8;
              uVar33 = uVar34 + uVar33;
              uVar35 = uVar18 + uVar35;
              uVar37 = uVar28 + uVar37;
              uVar32 = uVar13 + uVar32;
              uVar31 = uVar33 ^ uVar31;
              uVar30 = uVar35 ^ uVar30;
              uVar29 = uVar37 ^ uVar29;
              uVar7 = uVar32 ^ uVar7;
              uVar31 = uVar31 >> 0x19 | uVar31 << 7;
              uVar30 = uVar30 >> 0x19 | uVar30 << 7;
              uVar29 = uVar29 >> 0x19 | uVar29 << 7;
              uVar36 = uVar7 >> 0x19 | uVar7 << 7;
              uVar25 = uVar31 + uVar25;
              uVar23 = uVar30 + uVar23;
              uVar20 = uVar29 + uVar20;
              uVar16 = uVar16 + uVar36;
              uVar28 = uVar28 ^ uVar25;
              uVar13 = uVar23 ^ uVar13;
              uVar34 = uVar20 ^ uVar34;
              uVar6 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar18 = uVar16 ^ uVar18;
              uVar28 = uVar13 >> 0x10 | uVar13 << 0x10;
              uVar13 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar34 = uVar18 >> 0x10 | uVar18 << 0x10;
              uVar35 = uVar6 + uVar35;
              uVar37 = uVar28 + uVar37;
              uVar32 = uVar13 + uVar32;
              uVar31 = uVar35 ^ uVar31;
              uVar30 = uVar37 ^ uVar30;
              uVar29 = uVar32 ^ uVar29;
              uVar33 = uVar34 + uVar33;
              uVar18 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar36 = uVar33 ^ uVar36;
              uVar5 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar23 = uVar18 + uVar23;
              uVar25 = uVar5 + uVar25;
              uVar20 = uVar4 + uVar20;
              uVar28 = uVar23 ^ uVar28;
              uVar16 = uVar36 + uVar16;
              uVar6 = uVar25 ^ uVar6;
              uVar13 = uVar20 ^ uVar13;
              uVar34 = uVar16 ^ uVar34;
              uVar29 = uVar28 >> 0x18 | uVar28 << 8;
              uVar28 = uVar6 >> 0x18 | uVar6 << 8;
              uVar31 = uVar13 >> 0x18 | uVar13 << 8;
              uVar30 = uVar34 >> 0x18 | uVar34 << 8;
              uVar37 = uVar29 + uVar37;
              uVar35 = uVar28 + uVar35;
              uVar32 = uVar31 + uVar32;
              uVar18 = uVar37 ^ uVar18;
              uVar33 = uVar30 + uVar33;
              uVar5 = uVar35 ^ uVar5;
              uVar4 = uVar32 ^ uVar4;
              uVar13 = uVar18 >> 0x19 | uVar18 << 7;
              uVar36 = uVar33 ^ uVar36;
              uVar34 = uVar5 >> 0x19 | uVar5 << 7;
              uVar18 = uVar4 >> 0x19 | uVar4 << 7;
              uVar36 = uVar36 >> 0x19 | uVar36 << 7;
            } while (iVar14 != 0);
            iVar14 = uVar25 + 0x61707865;
            auVar44[4] = (char)iVar14;
            auVar44._0_4_ = iVar14;
            auVar44[5] = (char)((uint)iVar14 >> 8);
            auVar44[6] = (char)((uint)iVar14 >> 0x10);
            auVar44[7] = (char)((uint)iVar14 >> 0x18);
            auVar44._8_4_ = iVar14;
            auVar44._12_4_ = iVar14;
            auVar44 = NEON_ushl(auVar44,ZEXT816(0xffffffe8fffffff0),4);
            local_90 = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar14)) ^ 0x6d15c9fa;
            iVar14 = strncmp((char *)(lVar22 + uVar15),(char *)&local_90,4);
            if (iVar14 == 0) {
              param_1[2] = uVar15 + 4;
              bVar12 = 1;
              FUN_004143f4(param_2,1);
              goto LAB_0031e08c;
            }
          }
          if (uVar2 < uVar15 + 5) {
            lVar22 = param_1[2];
          }
          else {
            uVar29 = 0;
            uVar28 = 0xaf;
            uVar31 = 0xee7a54e1;
            uVar30 = 0x91ab1a31;
            iVar14 = 10;
            uVar25 = 0x61707865;
            uVar23 = 0x3320646e;
            uVar20 = 0x79622d32;
            uVar16 = 0x6b206574;
            uVar35 = uVar41;
            uVar18 = uVar38;
            uVar37 = uVar39;
            uVar36 = uVar21;
            uVar34 = uVar24;
            uVar13 = uVar26;
            uVar33 = uVar17;
            uVar32 = uVar19;
            do {
              uVar29 = uVar29 ^ uVar25 + uVar36;
              uVar30 = uVar30 ^ uVar23 + uVar34;
              uVar31 = uVar31 ^ uVar20 + uVar13;
              uVar6 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar28 = uVar28 ^ uVar16 + uVar18;
              uVar5 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar4 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar32 = uVar6 + uVar32;
              iVar14 = iVar14 + -1;
              uVar33 = uVar5 + uVar33;
              uVar35 = uVar4 + uVar35;
              uVar29 = uVar32 ^ uVar36;
              uVar37 = uVar28 + uVar37;
              uVar30 = uVar33 ^ uVar34;
              uVar31 = uVar35 ^ uVar13;
              uVar7 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar29 = uVar37 ^ uVar18;
              uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar25 = uVar7 + uVar25 + uVar36;
              uVar23 = uVar30 + uVar23 + uVar34;
              uVar20 = uVar31 + uVar20 + uVar13;
              uVar16 = uVar29 + uVar16 + uVar18;
              uVar6 = uVar25 ^ uVar6;
              uVar5 = uVar23 ^ uVar5;
              uVar4 = uVar20 ^ uVar4;
              uVar28 = uVar16 ^ uVar28;
              uVar13 = uVar6 >> 0x18 | uVar6 << 8;
              uVar34 = uVar5 >> 0x18 | uVar5 << 8;
              uVar18 = uVar4 >> 0x18 | uVar4 << 8;
              uVar28 = uVar28 >> 0x18 | uVar28 << 8;
              uVar32 = uVar13 + uVar32;
              uVar33 = uVar34 + uVar33;
              uVar35 = uVar18 + uVar35;
              uVar37 = uVar28 + uVar37;
              uVar7 = uVar32 ^ uVar7;
              uVar30 = uVar33 ^ uVar30;
              uVar31 = uVar35 ^ uVar31;
              uVar29 = uVar37 ^ uVar29;
              uVar30 = uVar30 >> 0x19 | uVar30 << 7;
              uVar31 = uVar31 >> 0x19 | uVar31 << 7;
              uVar29 = uVar29 >> 0x19 | uVar29 << 7;
              uVar36 = uVar7 >> 0x19 | uVar7 << 7;
              uVar25 = uVar30 + uVar25;
              uVar23 = uVar31 + uVar23;
              uVar20 = uVar29 + uVar20;
              uVar16 = uVar16 + uVar36;
              uVar28 = uVar28 ^ uVar25;
              uVar13 = uVar23 ^ uVar13;
              uVar34 = uVar20 ^ uVar34;
              uVar6 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar18 = uVar16 ^ uVar18;
              uVar28 = uVar13 >> 0x10 | uVar13 << 0x10;
              uVar13 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar34 = uVar18 >> 0x10 | uVar18 << 0x10;
              uVar35 = uVar6 + uVar35;
              uVar37 = uVar28 + uVar37;
              uVar32 = uVar13 + uVar32;
              uVar30 = uVar35 ^ uVar30;
              uVar31 = uVar37 ^ uVar31;
              uVar29 = uVar32 ^ uVar29;
              uVar33 = uVar34 + uVar33;
              uVar18 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar36 = uVar33 ^ uVar36;
              uVar5 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar23 = uVar18 + uVar23;
              uVar25 = uVar5 + uVar25;
              uVar20 = uVar4 + uVar20;
              uVar28 = uVar23 ^ uVar28;
              uVar16 = uVar36 + uVar16;
              uVar6 = uVar25 ^ uVar6;
              uVar13 = uVar20 ^ uVar13;
              uVar34 = uVar16 ^ uVar34;
              uVar29 = uVar28 >> 0x18 | uVar28 << 8;
              uVar28 = uVar6 >> 0x18 | uVar6 << 8;
              uVar30 = uVar13 >> 0x18 | uVar13 << 8;
              uVar31 = uVar34 >> 0x18 | uVar34 << 8;
              uVar37 = uVar29 + uVar37;
              uVar35 = uVar28 + uVar35;
              uVar32 = uVar30 + uVar32;
              uVar18 = uVar37 ^ uVar18;
              uVar33 = uVar31 + uVar33;
              uVar5 = uVar35 ^ uVar5;
              uVar4 = uVar32 ^ uVar4;
              uVar13 = uVar18 >> 0x19 | uVar18 << 7;
              uVar36 = uVar33 ^ uVar36;
              uVar34 = uVar5 >> 0x19 | uVar5 << 7;
              uVar18 = uVar4 >> 0x19 | uVar4 << 7;
              uVar36 = uVar36 >> 0x19 | uVar36 << 7;
            } while (iVar14 != 0);
            iVar14 = uVar25 + 0x61707865;
            auVar10[4] = (char)iVar14;
            auVar10._0_4_ = iVar14;
            auVar10[5] = (char)((uint)iVar14 >> 8);
            auVar10[6] = (char)((uint)iVar14 >> 0x10);
            auVar10[7] = (char)((uint)iVar14 >> 0x18);
            auVar10._8_4_ = iVar14;
            auVar10._12_4_ = iVar14;
            auVar44 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
            local_9c = (ushort)(byte)((char)uVar23 + 0x6eU ^ 0xc9);
            local_a0 = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar14)) ^ 0xef5fc373;
            iVar14 = strncmp((char *)(lVar22 + uVar15),(char *)&local_a0,5);
            lVar22 = param_1[2];
            if (iVar14 == 0) {
              param_1[2] = lVar22 + 5;
              FUN_004143f4(param_2,0);
              bVar12 = 1;
              goto LAB_0031e08c;
            }
          }
          uVar35 = 0x6b206574;
          lVar27 = *param_1;
          if (lVar22 + 4U <= (ulong)param_1[1]) {
            uVar32 = 0;
            uVar25 = 0xad;
            uVar23 = 0x76b80dec;
            uVar33 = 0xf431ea5;
            iVar14 = 10;
            uVar37 = 0x61707865;
            local_7c = 0;
            do {
              uVar32 = uVar32 ^ uVar37 + uVar21;
              uVar33 = uVar33 ^ uVar43 + uVar24;
              uVar23 = uVar23 ^ uVar42 + uVar26;
              uVar29 = uVar32 >> 0x10 | uVar32 << 0x10;
              uVar25 = uVar25 ^ uVar35 + uVar38;
              uVar20 = uVar33 >> 0x10 | uVar33 << 0x10;
              uVar16 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
              uVar19 = uVar29 + uVar19;
              iVar14 = iVar14 + -1;
              uVar17 = uVar20 + uVar17;
              uVar41 = uVar16 + uVar41;
              uVar32 = uVar19 ^ uVar21;
              uVar39 = uVar25 + uVar39;
              uVar33 = uVar17 ^ uVar24;
              uVar23 = uVar41 ^ uVar26;
              uVar30 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar32 = uVar39 ^ uVar38;
              uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar43 = uVar33 + uVar43 + uVar24;
              uVar37 = uVar30 + uVar37 + uVar21;
              uVar42 = uVar23 + uVar42 + uVar26;
              uVar35 = uVar32 + uVar35 + uVar38;
              uVar20 = uVar43 ^ uVar20;
              uVar16 = uVar42 ^ uVar16;
              uVar25 = uVar35 ^ uVar25;
              uVar29 = uVar37 ^ uVar29;
              uVar38 = uVar20 >> 0x18 | uVar20 << 8;
              uVar21 = uVar16 >> 0x18 | uVar16 << 8;
              uVar26 = uVar25 >> 0x18 | uVar25 << 8;
              uVar24 = uVar29 >> 0x18 | uVar29 << 8;
              uVar17 = uVar38 + uVar17;
              uVar41 = uVar21 + uVar41;
              uVar39 = uVar26 + uVar39;
              uVar19 = uVar24 + uVar19;
              uVar33 = uVar17 ^ uVar33;
              uVar23 = uVar41 ^ uVar23;
              uVar32 = uVar39 ^ uVar32;
              uVar30 = uVar19 ^ uVar30;
              uVar33 = uVar33 >> 0x19 | uVar33 << 7;
              uVar23 = uVar23 >> 0x19 | uVar23 << 7;
              uVar32 = uVar32 >> 0x19 | uVar32 << 7;
              uVar25 = uVar30 >> 0x19 | uVar30 << 7;
              uVar37 = uVar33 + uVar37;
              uVar43 = uVar23 + uVar43;
              uVar42 = uVar32 + uVar42;
              uVar35 = uVar35 + uVar25;
              uVar26 = uVar26 ^ uVar37;
              uVar24 = uVar43 ^ uVar24;
              uVar38 = uVar42 ^ uVar38;
              uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
              uVar21 = uVar35 ^ uVar21;
              uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
              uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
              uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
              uVar41 = uVar26 + uVar41;
              uVar39 = uVar24 + uVar39;
              uVar19 = uVar38 + uVar19;
              uVar33 = uVar41 ^ uVar33;
              uVar23 = uVar39 ^ uVar23;
              uVar32 = uVar19 ^ uVar32;
              uVar17 = uVar21 + uVar17;
              uVar20 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar16 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar25 = uVar17 ^ uVar25;
              uVar29 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar30 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar37 = uVar20 + uVar37;
              uVar43 = uVar16 + uVar43;
              uVar42 = uVar29 + uVar42;
              uVar26 = uVar37 ^ uVar26;
              uVar35 = uVar30 + uVar35;
              uVar24 = uVar43 ^ uVar24;
              uVar38 = uVar42 ^ uVar38;
              uVar25 = uVar26 >> 0x18 | uVar26 << 8;
              uVar21 = uVar35 ^ uVar21;
              uVar32 = uVar24 >> 0x18 | uVar24 << 8;
              uVar33 = uVar38 >> 0x18 | uVar38 << 8;
              uVar23 = uVar21 >> 0x18 | uVar21 << 8;
              uVar41 = uVar25 + uVar41;
              uVar39 = uVar32 + uVar39;
              uVar19 = uVar33 + uVar19;
              uVar20 = uVar41 ^ uVar20;
              uVar16 = uVar39 ^ uVar16;
              uVar29 = uVar19 ^ uVar29;
              uVar17 = uVar23 + uVar17;
              uVar24 = uVar20 >> 0x19 | uVar20 << 7;
              uVar30 = uVar17 ^ uVar30;
              uVar26 = uVar16 >> 0x19 | uVar16 << 7;
              uVar38 = uVar29 >> 0x19 | uVar29 << 7;
              uVar21 = uVar30 >> 0x19 | uVar30 << 7;
            } while (iVar14 != 0);
            iVar14 = uVar37 + 0x61707865;
            auVar9[4] = (char)iVar14;
            auVar9._0_4_ = iVar14;
            auVar9[5] = (char)((uint)iVar14 >> 8);
            auVar9[6] = (char)((uint)iVar14 >> 0x10);
            auVar9[7] = (char)((uint)iVar14 >> 0x18);
            auVar9._8_4_ = iVar14;
            auVar9._12_4_ = iVar14;
            auVar44 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
            local_80 = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar14)) ^ 0xb062dd40;
            iVar14 = strncmp((char *)(lVar27 + lVar22),(char *)&local_80,4);
            if (iVar14 == 0) {
              param_1[2] = lVar22 + 4U;
              FUN_0041393c(param_2);
              bVar12 = 1;
              goto LAB_0031e08c;
            }
            lVar27 = *param_1;
          }
          local_c0 = (char *)0x0;
          dVar11 = strtod((char *)(lVar27 + lVar22),(char **)&local_c0);
          bVar12 = local_c0 != (char *)(*param_1 + param_1[2]);
          if ((bool)bVar12) {
            param_1[2] = (long)local_c0 - *param_1;
            FUN_00413a34(SUB81(dVar11,0),param_2);
          }
        }
        goto LAB_0031e08c;
      }
      param_1[2] = uVar15 + 1;
      FUN_00414cd8(param_2,0,0);
      uVar2 = param_1[1];
      uVar15 = param_1[2];
      if (uVar15 < uVar2) {
        do {
          if (0x20 < *(byte *)(*param_1 + uVar15) ||
              (1L << ((ulong)*(byte *)(*param_1 + uVar15) & 0x3f) & 0x100002600U) == 0)
          goto LAB_0031d8cc;
          uVar15 = uVar15 + 1;
          bVar12 = 0;
          param_1[2] = uVar15;
        } while (uVar2 != uVar15);
        goto LAB_0031e08c;
      }
LAB_0031d8cc:
      if (uVar15 < uVar2) {
        if (*(char *)(*param_1 + uVar15) != ']') {
          iVar14 = 1;
          do {
            uVar15 = FUN_0031c6e8(param_1,param_2);
            if ((uVar15 & 1) == 0) goto LAB_0031e088;
            FUN_004154a8(param_2,0xfffffffe,iVar14);
            uVar2 = param_1[1];
            uVar15 = param_1[2];
            if (uVar15 < uVar2) {
              while (*(byte *)(*param_1 + uVar15) < 0x21 &&
                     (1L << ((ulong)*(byte *)(*param_1 + uVar15) & 0x3f) & 0x100002600U) != 0) {
                uVar15 = uVar15 + 1;
                bVar12 = 0;
                param_1[2] = uVar15;
                if (uVar2 == uVar15) goto LAB_0031e08c;
              }
            }
            if (uVar2 <= uVar15) goto LAB_0031e088;
            if (*(char *)(*param_1 + uVar15) != ',') {
              if (*(char *)(*param_1 + uVar15) == ']') goto LAB_0031d9a4;
              goto LAB_0031e088;
            }
            bVar12 = 0;
            iVar14 = iVar14 + 1;
            param_1[2] = uVar15 + 1;
          } while (uVar15 + 1 < uVar2);
          goto LAB_0031e08c;
        }
        goto LAB_0031d9a4;
      }
    }
  }
LAB_0031e088:
  bVar12 = 0;
LAB_0031e08c:
  if (*(long *)(lVar8 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar12 & 1;
}

