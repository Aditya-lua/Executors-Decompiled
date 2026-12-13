// function: FUN_0047ed20
// address: 0x47ed20
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0047ed20(undefined8 *param_1,long param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  void *pvVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  long lVar15;
  char *pcVar16;
  long lVar17;
  int iVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  char *pcVar23;
  char *pcVar24;
  long lVar25;
  ulong uVar26;
  void *pvVar27;
  uint uVar28;
  size_t sVar29;
  size_t sVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  long lVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  long lVar57;
  long lVar58;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  long lVar59;
  byte bVar63;
  byte bVar66;
  byte bVar67;
  undefined8 uVar64;
  long lVar65;
  byte bVar68;
  byte bVar70;
  undefined8 uVar69;
  byte bVar71;
  byte bVar73;
  undefined8 uVar72;
  byte bVar74;
  undefined8 local_c0;
  ulong local_b8;
  void *local_b0;
  long local_a8;
  
  lVar6 = tpidr_el0;
  local_a8 = *(long *)(lVar6 + 0x28);
  if (*(long *)(param_2 + 0x28) == 0) {
    lVar12 = 0;
  }
  else {
    puVar19 = *(undefined8 **)(param_2 + 0x20);
    lVar12 = 0;
    puVar2 = puVar19 + *(long *)(param_2 + 0x28) * 2;
    do {
      uVar22 = puVar19[1];
      if (uVar22 == 0) {
        lVar25 = 0;
      }
      else {
        pcVar23 = (char *)*puVar19;
        if (uVar22 < 8) {
          lVar25 = 0;
          pcVar16 = pcVar23;
        }
        else {
          if (uVar22 < 0x20) {
            lVar25 = 0;
            uVar26 = 0;
          }
          else {
            lVar57 = 0;
            lVar58 = 0;
            lVar35 = 0;
            lVar36 = 0;
            uVar26 = uVar22 & 0xffffffffffffffe0;
            lVar25 = 0;
            lVar20 = 0;
            lVar41 = 0;
            lVar42 = 0;
            pcVar16 = pcVar23 + 0x10;
            lVar31 = 0;
            lVar32 = 0;
            lVar33 = 0;
            lVar34 = 0;
            lVar17 = 0;
            lVar15 = 0;
            lVar49 = 0;
            lVar50 = 0;
            lVar39 = 0;
            lVar40 = 0;
            lVar51 = 0;
            lVar52 = 0;
            lVar37 = 0;
            lVar38 = 0;
            lVar53 = 0;
            lVar54 = 0;
            lVar45 = 0;
            lVar46 = 0;
            lVar47 = 0;
            lVar48 = 0;
            lVar43 = 0;
            lVar44 = 0;
            lVar55 = 0;
            lVar56 = 0;
            uVar13 = uVar26;
            do {
              uVar64 = *(undefined8 *)(pcVar16 + -8);
              uVar11 = *(undefined8 *)(pcVar16 + -0x10);
              uVar72 = *(undefined8 *)(pcVar16 + 8);
              uVar69 = *(undefined8 *)pcVar16;
              uVar13 = uVar13 - 0x20;
              pcVar16 = pcVar16 + 0x20;
              bVar60 = -((char)((ulong)uVar11 >> 8) == '%');
              bVar61 = -((char)((ulong)uVar11 >> 0x18) == '%');
              bVar62 = -((char)((ulong)uVar11 >> 0x28) == '%');
              bVar63 = -((char)((ulong)uVar11 >> 0x38) == '%');
              bVar66 = -((char)((ulong)uVar64 >> 8) == '%');
              bVar67 = -((char)((ulong)uVar64 >> 0x28) == '%');
              bVar68 = -((char)((ulong)uVar64 >> 0x38) == '%');
              bVar70 = -((char)((ulong)uVar69 >> 0x18) == '%');
              bVar71 = -((char)((ulong)uVar69 >> 0x38) == '%');
              bVar73 = -((char)((ulong)uVar72 >> 0x18) == '%');
              bVar74 = -((char)((ulong)uVar72 >> 0x38) == '%');
              lVar49 = lVar49 + ((ulong)CONCAT14(bVar68,(uint)(byte)-((char)((ulong)uVar64 >> 0x30)
                                                                     == '%')) & 0xffffff01);
              lVar50 = lVar50 + ((ulong)bVar68 & 0xffffff01);
              lVar17 = lVar17 + ((ulong)((uint6)CONCAT14(bVar67,(uint)CONCAT12(bVar67,(ushort)(byte)
                                                  -((char)((ulong)uVar64 >> 0x20) == '%'))) &
                                        0xffff0000ffff) & 0xffffff01);
              lVar15 = lVar15 + ((ulong)bVar67 & 0xffffff01);
              lVar33 = lVar33 + (ulong)(-((char)((ulong)uVar64 >> 0x10) == '%') & 1);
              lVar34 = lVar34 + (ulong)(-((char)((ulong)uVar64 >> 0x18) == '%') & 1);
              lVar41 = lVar41 + ((ulong)CONCAT14(bVar63,(uint)(byte)-((char)((ulong)uVar11 >> 0x30)
                                                                     == '%')) & 0xffffff01);
              lVar42 = lVar42 + ((ulong)bVar63 & 0xffffff01);
              lVar31 = lVar31 + ((ulong)((uint6)CONCAT14(bVar66,(uint)CONCAT12(bVar66,(ushort)(byte)
                                                  -((char)uVar64 == '%'))) & 0xffff0000ffff) &
                                0xffffff01);
              lVar32 = lVar32 + ((ulong)bVar66 & 0xffffff01);
              lVar25 = lVar25 + ((ulong)((uint6)CONCAT14(bVar62,(uint)CONCAT12(bVar62,(ushort)(byte)
                                                  -((char)((ulong)uVar11 >> 0x20) == '%'))) &
                                        0xffff0000ffff) & 0xffffff01);
              lVar20 = lVar20 + ((ulong)bVar62 & 0xffffff01);
              lVar35 = lVar35 + ((ulong)CONCAT14(bVar61,(uint)(byte)-((char)((ulong)uVar11 >> 0x10)
                                                                     == '%')) & 0xffffff01);
              lVar36 = lVar36 + ((ulong)bVar61 & 0xffffff01);
              lVar57 = lVar57 + ((ulong)((uint6)CONCAT14(bVar60,(uint)CONCAT12(bVar60,(ushort)(byte)
                                                  -((char)uVar11 == '%'))) & 0xffff0000ffff) &
                                0xffffff01);
              lVar58 = lVar58 + ((ulong)bVar60 & 0xffffff01);
              lVar55 = lVar55 + ((ulong)CONCAT14(bVar74,(uint)(byte)-((char)((ulong)uVar72 >> 0x30)
                                                                     == '%')) & 0xffffff01);
              lVar56 = lVar56 + ((ulong)bVar74 & 0xffffff01);
              lVar43 = lVar43 + (ulong)(-((char)((ulong)uVar72 >> 0x20) == '%') & 1);
              lVar44 = lVar44 + (ulong)(-((char)((ulong)uVar72 >> 0x28) == '%') & 1);
              lVar47 = lVar47 + ((ulong)CONCAT14(bVar73,(uint)(byte)-((char)((ulong)uVar72 >> 0x10)
                                                                     == '%')) & 0xffffff01);
              lVar48 = lVar48 + ((ulong)bVar73 & 0xffffff01);
              lVar53 = lVar53 + ((ulong)CONCAT14(bVar71,(uint)(byte)-((char)((ulong)uVar69 >> 0x30)
                                                                     == '%')) & 0xffffff01);
              lVar54 = lVar54 + ((ulong)bVar71 & 0xffffff01);
              lVar45 = lVar45 + (ulong)(-((char)uVar72 == '%') & 1);
              lVar46 = lVar46 + (ulong)(-((char)((ulong)uVar72 >> 8) == '%') & 1);
              lVar37 = lVar37 + (ulong)(-((char)((ulong)uVar69 >> 0x20) == '%') & 1);
              lVar38 = lVar38 + (ulong)(-((char)((ulong)uVar69 >> 0x28) == '%') & 1);
              lVar51 = lVar51 + ((ulong)CONCAT14(bVar70,(uint)(byte)-((char)((ulong)uVar69 >> 0x10)
                                                                     == '%')) & 0xffffff01);
              lVar52 = lVar52 + ((ulong)bVar70 & 0xffffff01);
              lVar39 = lVar39 + (ulong)(-((char)uVar69 == '%') & 1);
              lVar40 = lVar40 + (ulong)(-((char)((ulong)uVar69 >> 8) == '%') & 1);
            } while (uVar13 != 0);
            lVar25 = lVar39 + lVar57 + lVar45 + lVar31 + lVar37 + lVar25 + lVar43 + lVar17 +
                     lVar51 + lVar35 + lVar47 + lVar33 + lVar53 + lVar41 + lVar55 + lVar49 +
                     lVar40 + lVar58 + lVar46 + lVar32 + lVar38 + lVar20 + lVar44 + lVar15 +
                     lVar52 + lVar36 + lVar48 + lVar34 + lVar54 + lVar42 + lVar56 + lVar50;
            if (uVar22 == uVar26) goto LAB_0047eda0;
            if ((uVar22 & 0x18) == 0) {
              pcVar16 = pcVar23 + uVar26;
              goto LAB_0047f048;
            }
          }
          lVar17 = 0;
          lVar15 = 0;
          lVar31 = 0;
          lVar32 = 0;
          lVar33 = 0;
          lVar34 = 0;
          lVar35 = 0;
          uVar13 = uVar22 & 0xfffffffffffffff8;
          pcVar16 = pcVar23 + uVar13;
          lVar20 = uVar26 - uVar13;
          pcVar24 = pcVar23 + uVar26;
          do {
            uVar11 = *(undefined8 *)pcVar24;
            lVar20 = lVar20 + 8;
            lVar34 = lVar34 + (ulong)(-((char)((ulong)uVar11 >> 0x30) == '%') & 1);
            lVar35 = lVar35 + (ulong)(-((char)((ulong)uVar11 >> 0x38) == '%') & 1);
            lVar15 = lVar15 + (ulong)(-((char)((ulong)uVar11 >> 0x10) == '%') & 1);
            lVar31 = lVar31 + (ulong)(-((char)((ulong)uVar11 >> 0x18) == '%') & 1);
            lVar25 = lVar25 + (ulong)(-((char)uVar11 == '%') & 1);
            lVar17 = lVar17 + (ulong)(-((char)((ulong)uVar11 >> 8) == '%') & 1);
            lVar32 = lVar32 + (ulong)(-((char)((ulong)uVar11 >> 0x20) == '%') & 1);
            lVar33 = lVar33 + (ulong)(-((char)((ulong)uVar11 >> 0x28) == '%') & 1);
            pcVar24 = pcVar24 + 8;
          } while (lVar20 != 0);
          lVar25 = lVar25 + lVar32 + lVar15 + lVar34 + lVar17 + lVar33 + lVar31 + lVar35;
          if (uVar22 == uVar13) goto LAB_0047eda0;
        }
LAB_0047f048:
        do {
          pcVar24 = pcVar16 + 1;
          if (*pcVar16 == '%') {
            lVar25 = lVar25 + 1;
          }
          pcVar16 = pcVar24;
        } while (pcVar24 != pcVar23 + uVar22);
      }
LAB_0047eda0:
      puVar19 = puVar19 + 2;
      lVar12 = uVar22 + lVar12 + lVar25;
    } while (puVar19 != puVar2);
  }
  lVar25 = *(long *)(param_2 + 0x38);
  if (lVar25 == 0) {
LAB_0047f438:
    iVar18 = 0;
  }
  else {
    if (param_1[0x2e] == 0) {
      lVar12 = lVar12 + lVar25 * 2;
      goto LAB_0047f438;
    }
    iVar18 = 0;
    lVar20 = 0;
    do {
      uVar26 = *(ulong *)(*(long *)(param_2 + 0x30) + lVar20 * 8);
      uVar22 = ((ulong)(uint)((int)uVar26 << 3) + 8 ^ uVar26 >> 0x20) * -0x622015f714c7d297;
      uVar22 = (uVar26 >> 0x20 ^ uVar22 >> 0x2f ^ uVar22) * -0x622015f714c7d297;
      uVar22 = (uVar22 ^ uVar22 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
      uVar13 = *(ulong *)(param_1[0x2c] + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f);
joined_r0x0047f120:
      if ((uVar13 & 1) != 0) {
        puVar14 = (ulong *)(param_1[0x29] + uVar22 * 0x30);
        if (*puVar14 != uVar26) goto code_r0x0047f134;
        if ((int)puVar14[1] == 6) {
          uVar4 = *(uint *)((long)puVar14 + 0xc);
          uVar22 = (ulong)uVar4;
          if (uVar4 == 0) {
            lVar17 = 0;
            goto LAB_0047f418;
          }
          pcVar23 = (char *)puVar14[2];
          if (uVar4 < 8) {
            lVar17 = 0;
            pcVar16 = pcVar23;
            goto LAB_0047f400;
          }
          if (uVar4 < 0x20) {
            lVar17 = 0;
            uVar26 = 0;
            goto LAB_0047f36c;
          }
          lVar59 = 0;
          lVar65 = 0;
          lVar37 = 0;
          lVar38 = 0;
          lVar17 = 0;
          lVar15 = 0;
          lVar43 = 0;
          lVar44 = 0;
          uVar26 = uVar22 & 0xffffffe0;
          lVar33 = 0;
          lVar34 = 0;
          lVar35 = 0;
          lVar36 = 0;
          pcVar16 = pcVar23 + 0x10;
          lVar31 = 0;
          lVar32 = 0;
          lVar51 = 0;
          lVar52 = 0;
          lVar41 = 0;
          lVar42 = 0;
          lVar53 = 0;
          lVar54 = 0;
          lVar39 = 0;
          lVar40 = 0;
          lVar55 = 0;
          lVar56 = 0;
          lVar47 = 0;
          lVar48 = 0;
          lVar49 = 0;
          lVar50 = 0;
          lVar45 = 0;
          lVar46 = 0;
          lVar57 = 0;
          lVar58 = 0;
          uVar13 = uVar26;
          do {
            uVar64 = *(undefined8 *)(pcVar16 + -8);
            uVar11 = *(undefined8 *)(pcVar16 + -0x10);
            uVar72 = *(undefined8 *)(pcVar16 + 8);
            uVar69 = *(undefined8 *)pcVar16;
            uVar13 = uVar13 - 0x20;
            pcVar16 = pcVar16 + 0x20;
            bVar60 = -((char)((ulong)uVar11 >> 8) == '%');
            bVar61 = -((char)((ulong)uVar11 >> 0x18) == '%');
            bVar62 = -((char)((ulong)uVar11 >> 0x28) == '%');
            bVar63 = -((char)((ulong)uVar11 >> 0x38) == '%');
            bVar66 = -((char)((ulong)uVar64 >> 8) == '%');
            bVar67 = -((char)((ulong)uVar64 >> 0x28) == '%');
            bVar68 = -((char)((ulong)uVar64 >> 0x38) == '%');
            bVar70 = -((char)((ulong)uVar69 >> 0x18) == '%');
            bVar71 = -((char)((ulong)uVar69 >> 0x38) == '%');
            bVar73 = -((char)((ulong)uVar72 >> 0x18) == '%');
            bVar74 = -((char)((ulong)uVar72 >> 0x38) == '%');
            lVar51 = lVar51 + ((ulong)CONCAT14(bVar68,(uint)(byte)-((char)((ulong)uVar64 >> 0x30) ==
                                                                   '%')) & 0xffffff01);
            lVar52 = lVar52 + ((ulong)bVar68 & 0xffffff01);
            lVar31 = lVar31 + ((ulong)((uint6)CONCAT14(bVar67,(uint)CONCAT12(bVar67,(ushort)(byte)-(
                                                  (char)((ulong)uVar64 >> 0x20) == '%'))) &
                                      0xffff0000ffff) & 0xffffff01);
            lVar32 = lVar32 + ((ulong)bVar67 & 0xffffff01);
            lVar35 = lVar35 + (ulong)(-((char)((ulong)uVar64 >> 0x10) == '%') & 1);
            lVar36 = lVar36 + (ulong)(-((char)((ulong)uVar64 >> 0x18) == '%') & 1);
            lVar43 = lVar43 + ((ulong)CONCAT14(bVar63,(uint)(byte)-((char)((ulong)uVar11 >> 0x30) ==
                                                                   '%')) & 0xffffff01);
            lVar44 = lVar44 + ((ulong)bVar63 & 0xffffff01);
            lVar33 = lVar33 + ((ulong)((uint6)CONCAT14(bVar66,(uint)CONCAT12(bVar66,(ushort)(byte)-(
                                                  (char)uVar64 == '%'))) & 0xffff0000ffff) &
                              0xffffff01);
            lVar34 = lVar34 + ((ulong)bVar66 & 0xffffff01);
            lVar17 = lVar17 + ((ulong)((uint6)CONCAT14(bVar62,(uint)CONCAT12(bVar62,(ushort)(byte)-(
                                                  (char)((ulong)uVar11 >> 0x20) == '%'))) &
                                      0xffff0000ffff) & 0xffffff01);
            lVar15 = lVar15 + ((ulong)bVar62 & 0xffffff01);
            lVar37 = lVar37 + ((ulong)CONCAT14(bVar61,(uint)(byte)-((char)((ulong)uVar11 >> 0x10) ==
                                                                   '%')) & 0xffffff01);
            lVar38 = lVar38 + ((ulong)bVar61 & 0xffffff01);
            lVar59 = lVar59 + ((ulong)((uint6)CONCAT14(bVar60,(uint)CONCAT12(bVar60,(ushort)(byte)-(
                                                  (char)uVar11 == '%'))) & 0xffff0000ffff) &
                              0xffffff01);
            lVar65 = lVar65 + ((ulong)bVar60 & 0xffffff01);
            lVar57 = lVar57 + ((ulong)CONCAT14(bVar74,(uint)(byte)-((char)((ulong)uVar72 >> 0x30) ==
                                                                   '%')) & 0xffffff01);
            lVar58 = lVar58 + ((ulong)bVar74 & 0xffffff01);
            lVar45 = lVar45 + (ulong)(-((char)((ulong)uVar72 >> 0x20) == '%') & 1);
            lVar46 = lVar46 + (ulong)(-((char)((ulong)uVar72 >> 0x28) == '%') & 1);
            lVar49 = lVar49 + ((ulong)CONCAT14(bVar73,(uint)(byte)-((char)((ulong)uVar72 >> 0x10) ==
                                                                   '%')) & 0xffffff01);
            lVar50 = lVar50 + ((ulong)bVar73 & 0xffffff01);
            lVar55 = lVar55 + ((ulong)CONCAT14(bVar71,(uint)(byte)-((char)((ulong)uVar69 >> 0x30) ==
                                                                   '%')) & 0xffffff01);
            lVar56 = lVar56 + ((ulong)bVar71 & 0xffffff01);
            lVar47 = lVar47 + (ulong)(-((char)uVar72 == '%') & 1);
            lVar48 = lVar48 + (ulong)(-((char)((ulong)uVar72 >> 8) == '%') & 1);
            lVar39 = lVar39 + (ulong)(-((char)((ulong)uVar69 >> 0x20) == '%') & 1);
            lVar40 = lVar40 + (ulong)(-((char)((ulong)uVar69 >> 0x28) == '%') & 1);
            lVar53 = lVar53 + ((ulong)CONCAT14(bVar70,(uint)(byte)-((char)((ulong)uVar69 >> 0x10) ==
                                                                   '%')) & 0xffffff01);
            lVar54 = lVar54 + ((ulong)bVar70 & 0xffffff01);
            lVar41 = lVar41 + (ulong)(-((char)uVar69 == '%') & 1);
            lVar42 = lVar42 + (ulong)(-((char)((ulong)uVar69 >> 8) == '%') & 1);
          } while (uVar13 != 0);
          lVar17 = lVar41 + lVar59 + lVar47 + lVar33 + lVar39 + lVar17 + lVar45 + lVar31 +
                   lVar53 + lVar37 + lVar49 + lVar35 + lVar55 + lVar43 + lVar57 + lVar51 +
                   lVar42 + lVar65 + lVar48 + lVar34 + lVar40 + lVar15 + lVar46 + lVar32 +
                   lVar54 + lVar38 + lVar50 + lVar36 + lVar56 + lVar44 + lVar58 + lVar52;
          if (uVar26 != uVar22) {
            if ((uVar4 & 0x18) == 0) {
              pcVar16 = pcVar23 + uVar26;
            }
            else {
LAB_0047f36c:
              lVar31 = 0;
              lVar32 = 0;
              lVar33 = 0;
              lVar34 = 0;
              lVar35 = 0;
              lVar36 = 0;
              lVar37 = 0;
              uVar13 = uVar22 & 0xfffffff8;
              pcVar16 = pcVar23 + uVar13;
              lVar15 = uVar26 - uVar13;
              pcVar24 = pcVar23 + uVar26;
              do {
                uVar11 = *(undefined8 *)pcVar24;
                lVar15 = lVar15 + 8;
                lVar36 = lVar36 + (ulong)(-((char)((ulong)uVar11 >> 0x30) == '%') & 1);
                lVar37 = lVar37 + (ulong)(-((char)((ulong)uVar11 >> 0x38) == '%') & 1);
                lVar32 = lVar32 + (ulong)(-((char)((ulong)uVar11 >> 0x10) == '%') & 1);
                lVar33 = lVar33 + (ulong)(-((char)((ulong)uVar11 >> 0x18) == '%') & 1);
                lVar17 = lVar17 + (ulong)(-((char)uVar11 == '%') & 1);
                lVar31 = lVar31 + (ulong)(-((char)((ulong)uVar11 >> 8) == '%') & 1);
                lVar34 = lVar34 + (ulong)(-((char)((ulong)uVar11 >> 0x20) == '%') & 1);
                lVar35 = lVar35 + (ulong)(-((char)((ulong)uVar11 >> 0x28) == '%') & 1);
                pcVar24 = pcVar24 + 8;
              } while (lVar15 != 0);
              lVar17 = lVar17 + lVar34 + lVar32 + lVar36 + lVar31 + lVar35 + lVar33 + lVar37;
              if (uVar13 == uVar22) goto LAB_0047f418;
            }
LAB_0047f400:
            do {
              pcVar24 = pcVar16 + 1;
              if (*pcVar16 == '%') {
                lVar17 = lVar17 + 1;
              }
              pcVar16 = pcVar24;
            } while (pcVar24 != pcVar23 + uVar22);
          }
LAB_0047f418:
          iVar18 = iVar18 + 1;
          lVar12 = lVar17 + uVar22 + lVar12;
          goto joined_r0x0047f0bc;
        }
      }
      lVar12 = lVar12 + 2;
joined_r0x0047f0bc:
      lVar20 = lVar20 + 1;
    } while (lVar20 != lVar25);
  }
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = (void *)0x0;
                    /* try { // try from 0047f44c to 0047f453 has its CatchHandler @ 0047fd60 */
  FUN_0081c07c(&local_c0,lVar12);
  if (*(long *)(param_2 + 0x28) != 0) {
    uVar22 = 0;
    pvVar27 = (void *)((ulong)&local_c0 | 1);
LAB_0047f49c:
    puVar19 = (undefined8 *)(*(long *)(param_2 + 0x20) + uVar22 * 0x10);
    pcVar23 = (char *)*puVar19;
    sVar30 = puVar19[1];
    pvVar9 = memchr(pcVar23,0x25,sVar30);
    if (pvVar9 == (void *)0x0) {
                    /* try { // try from 0047f6d0 to 0047f6df has its CatchHandler @ 0047fd74 */
      FUN_0081c200(&local_c0,pcVar23,sVar30);
    }
    else {
      for (; sVar30 != 0; sVar30 = sVar30 - 1) {
        cVar5 = *pcVar23;
        if ((local_c0 & 1) != 0) {
          sVar29 = (local_c0 & 0xfffffffffffffffe) - 1;
          if (local_b8 != sVar29) goto LAB_0047f5dc;
          if ((local_c0 & 0xfffffffffffffffe) != 0xfffffffffffffff8) {
            pvVar9 = local_b0;
            if (sVar29 < 0x7ffffffffffffff3) goto LAB_0047f534;
            uVar13 = 0xfffffffffffffff7;
            goto LAB_0047f5a8;
          }
LAB_0047fca4:
          if (*(long *)(lVar6 + 0x28) != local_a8) goto LAB_0047fdc8;
                    /* try { // try from 0047fcb8 to 0047fcbf has its CatchHandler @ 0047fd90 */
          FUN_001f3b50(&local_c0);
          goto LAB_0047fcc0;
        }
        if ((byte)local_c0 == 0x2c) {
          sVar29 = 0x16;
          pvVar9 = pvVar27;
LAB_0047f534:
          uVar26 = sVar29 * 2;
          if (uVar26 < sVar29 + 1) {
            uVar26 = sVar29 + 1;
          }
          if (uVar26 < 0x17) {
            uVar13 = 0x17;
          }
          else {
            uVar13 = (uVar26 & 0xfffffffffffffff8) + 8;
            if ((uVar26 | 7) != 0x17) {
              uVar13 = uVar26 | 7;
            }
            uVar13 = uVar13 + 1;
          }
LAB_0047f5a8:
                    /* try { // try from 0047f5a8 to 0047f5af has its CatchHandler @ 0047fd94 */
          pvVar10 = (void *)FUN_00860984(uVar13);
          memmove(pvVar10,pvVar9,sVar29);
          if (sVar29 != 0x16) {
            free(pvVar9);
          }
          local_c0 = uVar13 | 1;
          local_b8 = sVar29;
          local_b0 = pvVar10;
LAB_0047f5dc:
          *(char *)((long)local_b0 + local_b8) = cVar5;
          ((char *)((long)local_b0 + local_b8))[1] = '\0';
          local_b8 = local_b8 + 1;
        }
        else {
          bVar60 = (byte)local_c0 >> 1;
          local_c0._1_7_ = (undefined7)(local_c0 >> 8);
          local_c0 = CONCAT71(local_c0._1_7_,(byte)local_c0 + 2);
          pcVar16 = (char *)((long)pvVar27 + (ulong)bVar60);
          *pcVar16 = cVar5;
          pcVar16[1] = '\0';
        }
        if (cVar5 == '%') {
          if ((local_c0 & 1) == 0) {
            if ((byte)local_c0 == 0x2c) {
              sVar29 = 0x16;
              pvVar9 = pvVar27;
LAB_0047f644:
              uVar26 = sVar29 * 2;
              if (uVar26 < sVar29 + 1) {
                uVar26 = sVar29 + 1;
              }
              if (uVar26 < 0x17) {
                uVar13 = 0x17;
              }
              else {
                uVar13 = (uVar26 & 0xfffffffffffffff8) + 8;
                if ((uVar26 | 7) != 0x17) {
                  uVar13 = uVar26 | 7;
                }
                uVar13 = uVar13 + 1;
              }
              goto LAB_0047f6a4;
            }
            uVar13 = (ulong)((byte)local_c0 >> 1);
            local_c0._1_7_ = (undefined7)(local_c0 >> 8);
            local_c0 = CONCAT71(local_c0._1_7_,(byte)local_c0 + 2);
            pvVar9 = pvVar27;
          }
          else {
            sVar29 = (local_c0 & 0xfffffffffffffffe) - 1;
            if (local_b8 == sVar29) {
              if ((local_c0 & 0xfffffffffffffffe) == 0xfffffffffffffff8) goto LAB_0047fca4;
              pvVar9 = local_b0;
              if (sVar29 < 0x7ffffffffffffff3) goto LAB_0047f644;
              uVar13 = 0xfffffffffffffff7;
LAB_0047f6a4:
                    /* try { // try from 0047f6a4 to 0047f6ab has its CatchHandler @ 0047fd94 */
              pvVar10 = (void *)FUN_00860984(uVar13);
              memmove(pvVar10,pvVar9,sVar29);
              if (sVar29 != 0x16) {
                free(pvVar9);
              }
              local_c0 = uVar13 | 1;
              local_b8 = sVar29;
              local_b0 = pvVar10;
            }
            uVar13 = local_b8;
            pvVar9 = local_b0;
            local_b8 = local_b8 + 1;
          }
          *(undefined2 *)((long)pvVar9 + uVar13) = 0x25;
        }
        pcVar23 = pcVar23 + 1;
      }
    }
    if (uVar22 < *(ulong *)(param_2 + 0x38)) {
      if (param_1[0x2e] != 0) {
        uVar13 = *(ulong *)(*(long *)(param_2 + 0x30) + uVar22 * 8);
        uVar26 = ((ulong)(uint)((int)uVar13 << 3) + 8 ^ uVar13 >> 0x20) * -0x622015f714c7d297;
        uVar26 = (uVar13 >> 0x20 ^ uVar26 >> 0x2f ^ uVar26) * -0x622015f714c7d297;
        uVar26 = (uVar26 ^ uVar26 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
        if ((*(ulong *)(param_1[0x2c] + (uVar26 >> 3 & 0x1ffffffffffffff8)) >> (uVar26 & 0x3f) & 1)
            != 0) {
          do {
            puVar14 = (ulong *)(param_1[0x29] + uVar26 * 0x30);
            if (*puVar14 == uVar13) {
              if ((int)puVar14[1] == 6) {
                pcVar23 = (char *)puVar14[2];
                uVar4 = *(uint *)((long)puVar14 + 0xc);
                uVar13 = (ulong)uVar4;
                pvVar9 = memchr(pcVar23,0x25,uVar13);
                if (pvVar9 != (void *)0x0) {
                  if (uVar4 == 0) goto LAB_0047f488;
                  goto LAB_0047f7fc;
                }
                    /* try { // try from 0047f914 to 0047f923 has its CatchHandler @ 0047fd78 */
                FUN_0081c200(&local_c0,pcVar23,uVar13);
                goto LAB_0047f488;
              }
              break;
            }
            uVar26 = uVar26 + 1 & param_1[0x2d] - 1;
          } while ((*(ulong *)(param_1[0x2c] + (uVar26 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar26 & 0x3f) & 1) != 0);
        }
      }
                    /* try { // try from 0047f474 to 0047f487 has its CatchHandler @ 0047fd78 */
      FUN_0081c200(&local_c0,&DAT_0014b932,2);
    }
    goto LAB_0047f488;
  }
LAB_0047f928:
  uVar22 = local_c0 >> 1 & 0x7f;
  if ((local_c0 & 1) != 0) {
    uVar22 = local_b8;
  }
  if (uVar22 == 0) {
                    /* try { // try from 0047f98c to 0047f997 has its CatchHandler @ 0047fd64 */
    uVar22 = FUN_0046187c(*param_1,&DAT_0014dbe6);
  }
  else {
    pvVar27 = local_b0;
    if ((local_c0 & 1) == 0) {
      pvVar27 = (void *)((long)&local_c0 + 1);
    }
                    /* try { // try from 0047f958 to 0047f95f has its CatchHandler @ 0047fd5c */
    uVar11 = FUN_0043d748(param_1[199],pvVar27);
    uVar22 = local_c0 >> 1 & 0x7f;
    if ((local_c0 & 1) != 0) {
      uVar22 = local_b8;
    }
                    /* try { // try from 0047f97c to 0047f97f has its CatchHandler @ 0047fd58 */
    uVar22 = FUN_0046187c(*param_1,uVar11,uVar22);
  }
  uVar13 = uVar22 & 0xffffffff;
  if ((int)uVar22 < 0) {
LAB_0047fcdc:
    if (*(long *)(lVar6 + 0x28) != local_a8) goto LAB_0047fdc8;
                    /* try { // try from 0047fcf0 to 0047fd03 has its CatchHandler @ 0047fd64 */
    FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
LAB_0047fd04:
    if (*(long *)(lVar6 + 0x28) != local_a8) goto LAB_0047fdc8;
                    /* try { // try from 0047fd18 to 0047fd2f has its CatchHandler @ 0047fd68 */
    FUN_0046d2c8(param_2 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d");
  }
  else {
    uVar4 = *(uint *)((long)param_1 + 0x64c);
    iVar7 = *(int *)(param_2 + 0x38) - iVar18;
    if (((param_4 & 1) == 0) || (uVar28 = uVar4 - 1, uVar28 != (param_3 & 0xff))) {
      uVar28 = iVar7 + 2 + uVar4;
      if (0xff < uVar28) goto LAB_0047fd04;
      *(uint *)((long)param_1 + 0x64c) = uVar28;
      uVar1 = *(uint *)(param_1 + 0xca);
      if (*(uint *)(param_1 + 0xca) <= uVar28) {
        uVar1 = uVar28;
      }
      *(uint *)(param_1 + 0xca) = uVar1;
      uVar11 = *param_1;
      uVar28 = uVar4;
      if ((int)(uVar13 >> 0xf) != 0) goto LAB_0047fa00;
LAB_0047fa54:
      FUN_00462648(uVar11,5,uVar28,uVar13);
    }
    else {
      uVar1 = iVar7 + 1 + uVar4;
      if (0xff < uVar1) goto LAB_0047fd04;
      *(uint *)((long)param_1 + 0x64c) = uVar1;
      uVar3 = *(uint *)(param_1 + 0xca);
      if (*(uint *)(param_1 + 0xca) <= uVar1) {
        uVar3 = uVar1;
      }
      *(uint *)(param_1 + 0xca) = uVar3;
      uVar11 = *param_1;
      if ((int)(uVar13 >> 0xf) == 0) goto LAB_0047fa54;
LAB_0047fa00:
                    /* try { // try from 0047fa00 to 0047fa63 has its CatchHandler @ 0047fd68 */
      FUN_00462648(uVar11,0x42,uVar28,0);
      FUN_004627e4(*param_1,uVar13);
    }
    uVar22 = *(ulong *)(param_2 + 0x38);
    if (uVar22 != 0) {
      uVar13 = 0;
      iVar7 = 0;
LAB_0047fa98:
      do {
        uVar26 = *(ulong *)(*(long *)(param_2 + 0x30) + uVar13 * 8);
        if (param_1[0x2e] != 0) {
          uVar21 = ((ulong)(uint)((int)uVar26 << 3) + 8 ^ uVar26 >> 0x20) * -0x622015f714c7d297;
          uVar21 = (uVar26 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
          uVar21 = (uVar21 ^ uVar21 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
          if ((*(ulong *)(param_1[0x2c] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f) & 1
              ) != 0) {
            do {
              puVar14 = (ulong *)(param_1[0x29] + uVar21 * 0x30);
              if (*puVar14 == uVar26) {
                if ((int)puVar14[1] == 6) {
                  iVar7 = iVar7 + 1;
                  uVar13 = uVar13 + 1;
                  if (uVar22 <= uVar13) goto LAB_0047fba4;
                  goto LAB_0047fa98;
                }
                break;
              }
              uVar21 = uVar21 + 1 & param_1[0x2d] - 1;
            } while ((*(ulong *)(param_1[0x2c] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar21 & 0x3f) & 1) != 0);
          }
        }
        uVar8 = *(undefined4 *)((long)param_1 + 0x64c);
        uVar1 = (((uVar28 & 0xff) + 2) - iVar7) + (int)uVar13;
        *(uint *)((long)param_1 + 0x64c) = (uVar1 & 0xff) + 1;
                    /* try { // try from 0047fb80 to 0047fb8b has its CatchHandler @ 0047fd80 */
        FUN_0047b688(param_1,uVar26,uVar1,1);
        *(undefined4 *)((long)param_1 + 0x64c) = uVar8;
        uVar22 = *(ulong *)(param_2 + 0x38);
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar22);
    }
LAB_0047fba4:
                    /* try { // try from 0047fbac to 0047fc4b has its CatchHandler @ 0047fd70 */
    iVar7 = FUN_0046187c(*param_1,"format",6);
    if (-1 < iVar7) {
      uVar11 = *param_1;
      uVar8 = FUN_00464810("format",6);
      FUN_004624a4(uVar11,0x14,uVar28,uVar28,uVar8);
      FUN_004627e4(*param_1,iVar7);
      FUN_004624a4(*param_1,0x15,uVar28,(*(int *)(param_2 + 0x38) - iVar18) + 2,2);
      if ((uVar28 & 0xff) != (param_3 & 0xff)) {
        FUN_004624a4(*param_1,6,param_3,uVar28,0);
      }
      *(uint *)((long)param_1 + 0x64c) = uVar4;
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      if (*(long *)(lVar6 + 0x28) == local_a8) {
        return;
      }
      goto LAB_0047fdc8;
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_a8) {
                    /* try { // try from 0047fd44 to 0047fd57 has its CatchHandler @ 0047fd70 */
    uVar11 = FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
                    /* catch() { ... } // from try @ 0047f97c with catch @ 0047fd58 */
                    /* catch() { ... } // from try @ 0047f5a8 with catch @ 0047fd94
                       catch() { ... } // from try @ 0047f6a4 with catch @ 0047fd94 */
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    if (*(long *)(lVar6 + 0x28) == local_a8) {
      FUN_0085cbfc(uVar11);
    }
  }
LAB_0047fdc8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x0047f134:
  uVar22 = uVar22 + 1 & param_1[0x2d] - 1;
  uVar13 = *(ulong *)(param_1[0x2c] + (uVar22 >> 3 & 0x1ffffffffffffff8)) >> (uVar22 & 0x3f);
  goto joined_r0x0047f120;
  while( true ) {
    if (cVar5 == '%') {
                    /* try { // try from 0047f7e8 to 0047f8c7 has its CatchHandler @ 0047fd7c */
      FUN_0081c344(&local_c0,0x25);
    }
    uVar13 = uVar13 - 1;
    pcVar23 = pcVar23 + 1;
    if (uVar13 == 0) break;
LAB_0047f7fc:
    cVar5 = *pcVar23;
    if ((local_c0 & 1) == 0) {
      if ((byte)local_c0 == 0x2c) {
        sVar30 = 0x16;
        pvVar9 = pvVar27;
LAB_0047f84c:
        uVar26 = sVar30 * 2;
        if (uVar26 < sVar30 + 1) {
          uVar26 = sVar30 + 1;
        }
        if (uVar26 < 0x17) {
          uVar21 = 0x17;
        }
        else {
          uVar21 = (uVar26 & 0xfffffffffffffff8) + 8;
          if ((uVar26 | 7) != 0x17) {
            uVar21 = uVar26 | 7;
          }
          uVar21 = uVar21 + 1;
        }
        goto LAB_0047f8c0;
      }
      bVar60 = (byte)local_c0 >> 1;
      local_c0 = CONCAT71(local_c0._1_7_,(byte)local_c0 + 2);
      pcVar16 = (char *)((long)pvVar27 + (ulong)bVar60);
      *pcVar16 = cVar5;
      pcVar16[1] = '\0';
    }
    else {
      sVar30 = (local_c0 & 0xfffffffffffffffe) - 1;
      if (local_b8 == sVar30) {
        if ((local_c0 & 0xfffffffffffffffe) == 0xfffffffffffffff8) goto LAB_0047fcc0;
        pvVar9 = local_b0;
        if (sVar30 < 0x7ffffffffffffff3) goto LAB_0047f84c;
        uVar21 = 0xfffffffffffffff7;
LAB_0047f8c0:
        pvVar10 = (void *)FUN_00860984(uVar21);
        memmove(pvVar10,pvVar9,sVar30);
        if (sVar30 != 0x16) {
          free(pvVar9);
        }
        local_c0 = uVar21 | 1;
        local_b8 = sVar30;
        local_b0 = pvVar10;
      }
      *(char *)((long)local_b0 + local_b8) = cVar5;
      ((char *)((long)local_b0 + local_b8))[1] = '\0';
      local_b8 = local_b8 + 1;
    }
  }
LAB_0047f488:
  uVar22 = uVar22 + 1;
  if (*(ulong *)(param_2 + 0x28) <= uVar22) goto LAB_0047f928;
  goto LAB_0047f49c;
LAB_0047fcc0:
  if (*(long *)(lVar6 + 0x28) != local_a8) goto LAB_0047fdc8;
                    /* try { // try from 0047fcd4 to 0047fcdb has its CatchHandler @ 0047fd6c */
  FUN_001f3b50(&local_c0);
  goto LAB_0047fcdc;
}

