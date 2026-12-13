// function: FUN_008086a0
// address: 0x8086a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008086a0(uint *param_1,undefined8 param_2,undefined8 param_3,int *param_4,ulong param_5,
                 undefined4 param_6)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  long lVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  char *pcVar22;
  long lVar23;
  undefined1 *puVar24;
  byte *pbVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  long *plVar37;
  ulong uVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  undefined8 uVar46;
  char cVar53;
  undefined1 uVar58;
  undefined4 uVar54;
  char cVar57;
  char cVar59;
  char cVar61;
  char cVar62;
  char cVar63;
  undefined8 uVar55;
  char cVar60;
  char cVar64;
  undefined8 uVar56;
  char cVar66;
  char cVar67;
  char cVar68;
  char cVar69;
  char cVar70;
  char cVar71;
  undefined8 uVar65;
  char cVar72;
  undefined8 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_70 = 0;
  if (param_5 < 0x5d4) {
LAB_008086d8:
    uVar8 = 0xffffffffffffffd4;
    goto LAB_00809340;
  }
  piVar1 = param_4 + 0x135;
  uVar8 = FUN_0080f418(piVar1,0x100,param_4,&local_70,(long)&local_70 + 4,param_2,param_3,
                       param_4 + 0x1a,0x36c,param_6);
  if (0xffffffffffffff88 < uVar8) goto LAB_00809340;
  uVar3 = *param_1;
  uVar4 = (uint)local_70;
  uVar9 = local_70 & 0xffffffff;
  uVar18 = (uVar3 & 0xff) + 1;
  uVar19 = 0xb;
  if (uVar18 < 0xb) {
    uVar19 = (uVar3 & 0xff) + 1;
  }
  if (local_70._4_4_ < uVar19 || local_70._4_4_ - uVar19 == 0) {
    if (local_70._4_4_ < uVar19) {
      uVar18 = uVar19 - local_70._4_4_;
      if ((uint)local_70 != 0) {
        if ((uint)local_70 < 8) {
          uVar11 = 0;
        }
        else {
          bVar16 = (byte)uVar18;
          if ((uint)local_70 < 0x20) {
            uVar10 = 0;
          }
          else {
            uVar11 = local_70 & 0xffffffe0;
            uVar10 = uVar11;
            piVar20 = piVar1;
            do {
              uVar46 = *(undefined8 *)(piVar20 + 2);
              uVar56 = *(undefined8 *)piVar20;
              uVar65 = *(undefined8 *)(piVar20 + 6);
              uVar55 = *(undefined8 *)(piVar20 + 4);
              uVar10 = uVar10 - 0x20;
              cVar39 = (char)((ulong)uVar56 >> 8);
              cVar40 = (char)((ulong)uVar56 >> 0x10);
              cVar41 = (char)((ulong)uVar56 >> 0x18);
              cVar42 = (char)((ulong)uVar56 >> 0x20);
              cVar43 = (char)((ulong)uVar56 >> 0x28);
              cVar44 = (char)((ulong)uVar56 >> 0x30);
              cVar45 = (char)((ulong)uVar56 >> 0x38);
              cVar47 = (char)((ulong)uVar46 >> 8);
              cVar48 = (char)((ulong)uVar46 >> 0x10);
              cVar49 = (char)((ulong)uVar46 >> 0x18);
              cVar50 = (char)((ulong)uVar46 >> 0x20);
              cVar51 = (char)((ulong)uVar46 >> 0x28);
              cVar52 = (char)((ulong)uVar46 >> 0x30);
              cVar53 = (char)((ulong)uVar46 >> 0x38);
              cVar57 = (char)((ulong)uVar55 >> 8);
              cVar59 = (char)((ulong)uVar55 >> 0x10);
              cVar60 = (char)((ulong)uVar55 >> 0x18);
              cVar61 = (char)((ulong)uVar55 >> 0x20);
              cVar62 = (char)((ulong)uVar55 >> 0x28);
              cVar63 = (char)((ulong)uVar55 >> 0x30);
              cVar64 = (char)((ulong)uVar55 >> 0x38);
              cVar66 = (char)((ulong)uVar65 >> 8);
              cVar67 = (char)((ulong)uVar65 >> 0x10);
              cVar68 = (char)((ulong)uVar65 >> 0x18);
              cVar69 = (char)((ulong)uVar65 >> 0x20);
              cVar70 = (char)((ulong)uVar65 >> 0x28);
              cVar71 = (char)((ulong)uVar65 >> 0x30);
              cVar72 = (char)((ulong)uVar65 >> 0x38);
              *(ulong *)(piVar20 + 2) =
                   CONCAT17((bVar16 & ~-(cVar53 == '\0')) + cVar53,
                            CONCAT16((bVar16 & ~-(cVar52 == '\0')) + cVar52,
                                     CONCAT15((bVar16 & ~-(cVar51 == '\0')) + cVar51,
                                              CONCAT14((bVar16 & ~-(cVar50 == '\0')) + cVar50,
                                                       CONCAT13((bVar16 & ~-(cVar49 == '\0')) +
                                                                cVar49,CONCAT12((bVar16 & ~-(cVar48 
                                                  == '\0')) + cVar48,
                                                  CONCAT11((bVar16 & ~-(cVar47 == '\0')) + cVar47,
                                                           (bVar16 & ~-((char)uVar46 == '\0')) +
                                                           (char)uVar46)))))));
              *(ulong *)piVar20 =
                   CONCAT17((bVar16 & ~-(cVar45 == '\0')) + cVar45,
                            CONCAT16((bVar16 & ~-(cVar44 == '\0')) + cVar44,
                                     CONCAT15((bVar16 & ~-(cVar43 == '\0')) + cVar43,
                                              CONCAT14((bVar16 & ~-(cVar42 == '\0')) + cVar42,
                                                       CONCAT13((bVar16 & ~-(cVar41 == '\0')) +
                                                                cVar41,CONCAT12((bVar16 & ~-(cVar40 
                                                  == '\0')) + cVar40,
                                                  CONCAT11((bVar16 & ~-(cVar39 == '\0')) + cVar39,
                                                           (bVar16 & ~-((char)uVar56 == '\0')) +
                                                           (char)uVar56)))))));
              *(ulong *)(piVar20 + 6) =
                   CONCAT17((bVar16 & ~-(cVar72 == '\0')) + cVar72,
                            CONCAT16((bVar16 & ~-(cVar71 == '\0')) + cVar71,
                                     CONCAT15((bVar16 & ~-(cVar70 == '\0')) + cVar70,
                                              CONCAT14((bVar16 & ~-(cVar69 == '\0')) + cVar69,
                                                       CONCAT13((bVar16 & ~-(cVar68 == '\0')) +
                                                                cVar68,CONCAT12((bVar16 & ~-(cVar67 
                                                  == '\0')) + cVar67,
                                                  CONCAT11((bVar16 & ~-(cVar66 == '\0')) + cVar66,
                                                           (bVar16 & ~-((char)uVar65 == '\0')) +
                                                           (char)uVar65)))))));
              *(ulong *)(piVar20 + 4) =
                   CONCAT17((bVar16 & ~-(cVar64 == '\0')) + cVar64,
                            CONCAT16((bVar16 & ~-(cVar63 == '\0')) + cVar63,
                                     CONCAT15((bVar16 & ~-(cVar62 == '\0')) + cVar62,
                                              CONCAT14((bVar16 & ~-(cVar61 == '\0')) + cVar61,
                                                       CONCAT13((bVar16 & ~-(cVar60 == '\0')) +
                                                                cVar60,CONCAT12((bVar16 & ~-(cVar59 
                                                  == '\0')) + cVar59,
                                                  CONCAT11((bVar16 & ~-(cVar57 == '\0')) + cVar57,
                                                           (bVar16 & ~-((char)uVar55 == '\0')) +
                                                           (char)uVar55)))))));
              piVar20 = piVar20 + 8;
            } while (uVar10 != 0);
            if (uVar11 == uVar9) goto LAB_00808834;
            uVar10 = uVar11;
            if ((local_70 & 0x18) == 0) goto LAB_0080880c;
          }
          uVar11 = local_70 & 0xfffffff8;
          lVar34 = uVar10 - uVar11;
          puVar14 = (undefined8 *)((long)param_4 + uVar10 + 0x4d4);
          do {
            uVar56 = *puVar14;
            lVar34 = lVar34 + 8;
            cVar39 = (char)((ulong)uVar56 >> 8);
            cVar40 = (char)((ulong)uVar56 >> 0x10);
            cVar41 = (char)((ulong)uVar56 >> 0x18);
            cVar42 = (char)((ulong)uVar56 >> 0x20);
            cVar43 = (char)((ulong)uVar56 >> 0x28);
            cVar44 = (char)((ulong)uVar56 >> 0x30);
            cVar45 = (char)((ulong)uVar56 >> 0x38);
            *puVar14 = CONCAT17((bVar16 & ~-(cVar45 == '\0')) + cVar45,
                                CONCAT16((bVar16 & ~-(cVar44 == '\0')) + cVar44,
                                         CONCAT15((bVar16 & ~-(cVar43 == '\0')) + cVar43,
                                                  CONCAT14((bVar16 & ~-(cVar42 == '\0')) + cVar42,
                                                           CONCAT13((bVar16 & ~-(cVar41 == '\0')) +
                                                                    cVar41,CONCAT12((bVar16 & ~-(
                                                  cVar40 == '\0')) + cVar40,
                                                  CONCAT11((bVar16 & ~-(cVar39 == '\0')) + cVar39,
                                                           (bVar16 & ~-((char)uVar56 == '\0')) +
                                                           (char)uVar56)))))));
            puVar14 = puVar14 + 1;
          } while (lVar34 != 0);
          if (uVar11 == uVar9) goto LAB_00808834;
        }
LAB_0080880c:
        lVar34 = uVar9 - uVar11;
        pcVar22 = (char *)((long)param_4 + uVar11 + 0x4d4);
        do {
          uVar21 = 0;
          if (*pcVar22 != '\0') {
            uVar21 = uVar18;
          }
          lVar34 = lVar34 + -1;
          *pcVar22 = (char)uVar21 + *pcVar22;
          pcVar22 = pcVar22 + 1;
        } while (lVar34 != 0);
      }
LAB_00808834:
      if (uVar18 < uVar19) {
        piVar20 = param_4 + uVar19;
        uVar21 = uVar19;
        do {
          uVar2 = (local_70._4_4_ - uVar19) + uVar21;
          uVar21 = uVar21 - 1;
          *piVar20 = param_4[uVar2];
          piVar20 = piVar20 + -1;
        } while (uVar18 < uVar21);
      }
      memset(param_4 + ((ulong)uVar18 - (ulong)(uVar19 + ~local_70._4_4_)),0,
             (ulong)(uVar19 + ~local_70._4_4_) * 4 + 4);
    }
  }
  else {
    uVar19 = local_70._4_4_;
    if (uVar18 < local_70._4_4_) goto LAB_008086d8;
  }
  uVar10 = 0;
  iVar17 = 0;
  *(char *)param_1 = (char)uVar3;
  *(undefined1 *)((long)param_1 + 1) = 0;
  *(char *)((long)param_1 + 2) = (char)uVar19;
  *(char *)((long)param_1 + 3) = (char)(uVar3 >> 0x18);
  do {
    piVar20 = param_4 + uVar10;
    uVar10 = uVar10 + 1;
    piVar20[0xd] = iVar17;
    iVar17 = *piVar20 + iVar17;
  } while (uVar19 + 1 != uVar10);
  if ((int)uVar4 < 4) {
    uVar10 = 0;
    if (0 < (int)uVar4) goto LAB_00808974;
  }
  else {
    uVar11 = 0;
    do {
      uVar10 = (ulong)*(byte *)((long)param_4 + uVar11 + 0x4d4);
      uVar18 = param_4[uVar10 + 0xd];
      param_4[uVar10 + 0xd] = uVar18 + 1;
      cVar39 = (char)uVar11;
      *(char *)((long)param_4 + (ulong)uVar18 + 0x3d4) = cVar39;
      uVar10 = (ulong)*(byte *)((long)param_4 + uVar11 + 0x4d5);
      uVar18 = param_4[uVar10 + 0xd];
      param_4[uVar10 + 0xd] = uVar18 + 1;
      *(char *)((long)param_4 + (ulong)uVar18 + 0x3d4) = cVar39 + '\x01';
      uVar10 = (ulong)*(byte *)((long)param_4 + uVar11 + 0x4d6);
      uVar18 = param_4[uVar10 + 0xd];
      param_4[uVar10 + 0xd] = uVar18 + 1;
      *(char *)((long)param_4 + (ulong)uVar18 + 0x3d4) = cVar39 + '\x02';
      uVar10 = uVar11 + 4;
      uVar11 = (ulong)*(byte *)((long)param_4 + uVar11 + 0x4d7);
      uVar18 = param_4[uVar11 + 0xd];
      param_4[uVar11 + 0xd] = uVar18 + 1;
      *(char *)((long)param_4 + (ulong)uVar18 + 0x3d4) = cVar39 + '\x03';
      uVar11 = uVar10;
    } while (uVar10 < uVar4 - 3);
    if ((int)uVar10 < (int)uVar4) {
LAB_00808974:
      uVar10 = uVar10 & 0xffffffff;
      do {
        uVar18 = param_4[(ulong)*(byte *)((long)piVar1 + uVar10) + 0xd];
        param_4[(ulong)*(byte *)((long)piVar1 + uVar10) + 0xd] = uVar18 + 1;
        *(char *)((long)param_4 + (ulong)uVar18 + 0x3d4) = (char)uVar10;
        uVar10 = uVar10 + 1;
      } while (uVar9 != uVar10);
    }
  }
  uVar19 = uVar19 + 1;
  if (1 < uVar19) {
    iVar17 = *param_4;
    uVar18 = 0;
    uVar9 = 1;
    do {
      uVar4 = param_4[uVar9];
      uVar10 = (ulong)uVar4;
      uVar21 = uVar19 - (uint)uVar9;
      uVar3 = (1 << (ulong)((uint)uVar9 & 0x1f)) >> 1;
      uVar5 = (undefined1)uVar21;
      if ((int)uVar3 < 4) {
        if (uVar3 == 1) {
          if (0 < (int)uVar4) {
            lVar32 = (long)iVar17;
            lVar34 = (long)(int)uVar18;
            if ((uVar4 < 8) ||
               ((uVar11 = (long)param_4 + lVar32 + 0x3d4,
                (ulong)((long)param_1 + lVar34 * 2 + 4) < uVar11 + uVar10 &&
                (uVar11 < (long)param_1 + (lVar34 + uVar10) * 2 + 4)))) {
              uVar11 = 0;
            }
            else {
              if (uVar4 < 0x20) {
                uVar33 = 0;
              }
              else {
                uVar11 = uVar10 & 0x7fffffe0;
                puVar7 = (undefined1 *)((long)param_1 + lVar34 * 2 + 0x24);
                uVar33 = uVar11;
                puVar14 = (undefined8 *)((long)param_4 + lVar32 + 0x3d4);
                do {
                  uVar65 = puVar14[1];
                  uVar55 = *puVar14;
                  uVar46 = puVar14[3];
                  uVar56 = puVar14[2];
                  uVar33 = uVar33 - 0x20;
                  *puVar7 = uVar5;
                  puVar7[1] = (char)uVar56;
                  puVar7[2] = uVar5;
                  puVar7[3] = (char)((ulong)uVar56 >> 8);
                  puVar7[4] = uVar5;
                  puVar7[5] = (char)((ulong)uVar56 >> 0x10);
                  puVar7[6] = uVar5;
                  puVar7[7] = (char)((ulong)uVar56 >> 0x18);
                  puVar7[8] = uVar5;
                  puVar7[9] = (char)((ulong)uVar56 >> 0x20);
                  puVar7[10] = uVar5;
                  puVar7[0xb] = (char)((ulong)uVar56 >> 0x28);
                  puVar7[0xc] = uVar5;
                  puVar7[0xd] = (char)((ulong)uVar56 >> 0x30);
                  puVar7[0xe] = uVar5;
                  puVar7[0xf] = (char)((ulong)uVar56 >> 0x38);
                  puVar7[0x10] = uVar5;
                  puVar7[0x11] = (char)uVar46;
                  puVar7[0x12] = uVar5;
                  puVar7[0x13] = (char)((ulong)uVar46 >> 8);
                  puVar7[0x14] = uVar5;
                  puVar7[0x15] = (char)((ulong)uVar46 >> 0x10);
                  puVar7[0x16] = uVar5;
                  puVar7[0x17] = (char)((ulong)uVar46 >> 0x18);
                  puVar7[0x18] = uVar5;
                  puVar7[0x19] = (char)((ulong)uVar46 >> 0x20);
                  puVar7[0x1a] = uVar5;
                  puVar7[0x1b] = (char)((ulong)uVar46 >> 0x28);
                  puVar7[0x1c] = uVar5;
                  puVar7[0x1d] = (char)((ulong)uVar46 >> 0x30);
                  puVar7[0x1e] = uVar5;
                  puVar7[0x1f] = (char)((ulong)uVar46 >> 0x38);
                  puVar7[-0x20] = uVar5;
                  puVar7[-0x1f] = (char)uVar55;
                  puVar7[-0x1e] = uVar5;
                  puVar7[-0x1d] = (char)((ulong)uVar55 >> 8);
                  puVar7[-0x1c] = uVar5;
                  puVar7[-0x1b] = (char)((ulong)uVar55 >> 0x10);
                  puVar7[-0x1a] = uVar5;
                  puVar7[-0x19] = (char)((ulong)uVar55 >> 0x18);
                  puVar7[-0x18] = uVar5;
                  puVar7[-0x17] = (char)((ulong)uVar55 >> 0x20);
                  puVar7[-0x16] = uVar5;
                  puVar7[-0x15] = (char)((ulong)uVar55 >> 0x28);
                  puVar7[-0x14] = uVar5;
                  puVar7[-0x13] = (char)((ulong)uVar55 >> 0x30);
                  puVar7[-0x12] = uVar5;
                  puVar7[-0x11] = (char)((ulong)uVar55 >> 0x38);
                  puVar7[-0x10] = uVar5;
                  puVar7[-0xf] = (char)uVar65;
                  puVar7[-0xe] = uVar5;
                  puVar7[-0xd] = (char)((ulong)uVar65 >> 8);
                  puVar7[-0xc] = uVar5;
                  puVar7[-0xb] = (char)((ulong)uVar65 >> 0x10);
                  puVar7[-10] = uVar5;
                  puVar7[-9] = (char)((ulong)uVar65 >> 0x18);
                  puVar7[-8] = uVar5;
                  puVar7[-7] = (char)((ulong)uVar65 >> 0x20);
                  puVar7[-6] = uVar5;
                  puVar7[-5] = (char)((ulong)uVar65 >> 0x28);
                  puVar7[-4] = uVar5;
                  puVar7[-3] = (char)((ulong)uVar65 >> 0x30);
                  puVar7[-2] = uVar5;
                  puVar7[-1] = (char)((ulong)uVar65 >> 0x38);
                  puVar7 = puVar7 + 0x40;
                  puVar14 = puVar14 + 4;
                } while (uVar33 != 0);
                if (uVar11 == uVar10) goto LAB_008089f8;
                uVar33 = uVar11;
                if ((uVar4 & 0x18) == 0) {
                  lVar34 = uVar11 + lVar34;
                  goto LAB_00808c84;
                }
              }
              uVar11 = uVar10 & 0x7ffffff8;
              lVar23 = lVar34 * 2;
              lVar34 = uVar11 + lVar34;
              lVar29 = uVar33 - uVar11;
              puVar7 = (undefined1 *)((long)param_1 + uVar33 * 2 + lVar23 + 4);
              puVar14 = (undefined8 *)((long)param_4 + uVar33 + lVar32 + 0x3d4);
              do {
                uVar56 = *puVar14;
                lVar29 = lVar29 + 8;
                *puVar7 = uVar5;
                puVar7[1] = (char)uVar56;
                puVar7[2] = uVar5;
                puVar7[3] = (char)((ulong)uVar56 >> 8);
                puVar7[4] = uVar5;
                puVar7[5] = (char)((ulong)uVar56 >> 0x10);
                puVar7[6] = uVar5;
                puVar7[7] = (char)((ulong)uVar56 >> 0x18);
                puVar7[8] = uVar5;
                puVar7[9] = (char)((ulong)uVar56 >> 0x20);
                puVar7[10] = uVar5;
                puVar7[0xb] = (char)((ulong)uVar56 >> 0x28);
                puVar7[0xc] = uVar5;
                puVar7[0xd] = (char)((ulong)uVar56 >> 0x30);
                puVar7[0xe] = uVar5;
                puVar7[0xf] = (char)((ulong)uVar56 >> 0x38);
                puVar7 = puVar7 + 0x10;
                puVar14 = puVar14 + 1;
              } while (lVar29 != 0);
              if (uVar11 == uVar10) goto LAB_008089f8;
            }
LAB_00808c84:
            lVar23 = uVar10 - uVar11;
            puVar7 = (undefined1 *)((long)param_1 + lVar34 * 2 + 5);
            puVar24 = (undefined1 *)((long)param_4 + uVar11 + lVar32 + 0x3d4);
            do {
              uVar58 = *puVar24;
              lVar23 = lVar23 + -1;
              puVar7[-1] = uVar5;
              *puVar7 = uVar58;
              puVar7 = puVar7 + 2;
              puVar24 = puVar24 + 1;
            } while (lVar23 != 0);
          }
        }
        else if (uVar3 == 2) {
          if (0 < (int)uVar4) {
            lVar32 = (long)iVar17;
            lVar34 = (long)(int)uVar18;
            if (uVar4 < 8) {
LAB_00808a88:
              uVar11 = 0;
            }
            else {
              uVar11 = (long)param_4 + lVar32 + 0x3d4;
              if (((ulong)((long)param_1 + lVar34 * 2 + 4) < uVar11 + uVar10) &&
                 (uVar11 < (long)param_1 + lVar34 * 2 + uVar10 * 4 + 4)) goto LAB_00808a88;
              if (uVar4 < 0x20) {
                uVar33 = 0;
LAB_00808dd0:
                uVar11 = uVar10 & 0x7ffffff8;
                lVar23 = lVar34 * 2;
                lVar34 = lVar34 + uVar11 * 2;
                lVar29 = uVar33 - uVar11;
                puVar7 = (undefined1 *)((long)param_1 + uVar33 * 4 + lVar23 + 4);
                puVar14 = (undefined8 *)((long)param_4 + uVar33 + lVar32 + 0x3d4);
                do {
                  uVar56 = *puVar14;
                  lVar29 = lVar29 + 8;
                  *puVar7 = uVar5;
                  puVar7[1] = (char)uVar56;
                  puVar7[2] = uVar5;
                  puVar7[3] = (char)uVar56;
                  puVar7[4] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 8);
                  puVar7[5] = uVar58;
                  puVar7[6] = uVar5;
                  puVar7[7] = uVar58;
                  puVar7[8] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 0x10);
                  puVar7[9] = uVar58;
                  puVar7[10] = uVar5;
                  puVar7[0xb] = uVar58;
                  puVar7[0xc] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 0x18);
                  puVar7[0xd] = uVar58;
                  puVar7[0xe] = uVar5;
                  puVar7[0xf] = uVar58;
                  puVar7[0x10] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 0x20);
                  puVar7[0x11] = uVar58;
                  puVar7[0x12] = uVar5;
                  puVar7[0x13] = uVar58;
                  puVar7[0x14] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 0x28);
                  puVar7[0x15] = uVar58;
                  puVar7[0x16] = uVar5;
                  puVar7[0x17] = uVar58;
                  puVar7[0x18] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 0x30);
                  puVar7[0x19] = uVar58;
                  puVar7[0x1a] = uVar5;
                  puVar7[0x1b] = uVar58;
                  puVar7[0x1c] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 0x38);
                  puVar7[0x1d] = uVar58;
                  puVar7[0x1e] = uVar5;
                  puVar7[0x1f] = uVar58;
                  puVar7 = puVar7 + 0x20;
                  puVar14 = puVar14 + 1;
                } while (lVar29 != 0);
                if (uVar11 == uVar10) goto LAB_008089f8;
              }
              else {
                uVar11 = uVar10 & 0x7fffffe0;
                puVar7 = (undefined1 *)((long)param_1 + lVar34 * 2 + 0x44);
                puVar14 = (undefined8 *)((long)param_4 + lVar32 + 0x3d4);
                uVar33 = uVar11;
                do {
                  uVar65 = puVar14[1];
                  uVar55 = *puVar14;
                  uVar46 = puVar14[3];
                  uVar56 = puVar14[2];
                  uVar33 = uVar33 - 0x20;
                  *puVar7 = uVar5;
                  puVar7[1] = (char)uVar56;
                  puVar7[2] = uVar5;
                  puVar7[3] = (char)uVar56;
                  puVar7[4] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 8);
                  puVar7[5] = uVar58;
                  puVar7[6] = uVar5;
                  puVar7[7] = uVar58;
                  puVar7[8] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 0x10);
                  puVar7[9] = uVar58;
                  puVar7[10] = uVar5;
                  puVar7[0xb] = uVar58;
                  puVar7[0xc] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 0x18);
                  puVar7[0xd] = uVar58;
                  puVar7[0xe] = uVar5;
                  puVar7[0xf] = uVar58;
                  puVar7[0x10] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 0x20);
                  puVar7[0x11] = uVar58;
                  puVar7[0x12] = uVar5;
                  puVar7[0x13] = uVar58;
                  puVar7[0x14] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 0x28);
                  puVar7[0x15] = uVar58;
                  puVar7[0x16] = uVar5;
                  puVar7[0x17] = uVar58;
                  puVar7[0x18] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 0x30);
                  puVar7[0x19] = uVar58;
                  puVar7[0x1a] = uVar5;
                  puVar7[0x1b] = uVar58;
                  puVar7[0x1c] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar56 >> 0x38);
                  puVar7[0x1d] = uVar58;
                  puVar7[0x1e] = uVar5;
                  puVar7[0x1f] = uVar58;
                  puVar7[0x20] = uVar5;
                  puVar7[0x21] = (char)uVar46;
                  puVar7[0x22] = uVar5;
                  puVar7[0x23] = (char)uVar46;
                  puVar7[0x24] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar46 >> 8);
                  puVar7[0x25] = uVar58;
                  puVar7[0x26] = uVar5;
                  puVar7[0x27] = uVar58;
                  puVar7[0x28] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar46 >> 0x10);
                  puVar7[0x29] = uVar58;
                  puVar7[0x2a] = uVar5;
                  puVar7[0x2b] = uVar58;
                  puVar7[0x2c] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar46 >> 0x18);
                  puVar7[0x2d] = uVar58;
                  puVar7[0x2e] = uVar5;
                  puVar7[0x2f] = uVar58;
                  puVar7[0x30] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar46 >> 0x20);
                  puVar7[0x31] = uVar58;
                  puVar7[0x32] = uVar5;
                  puVar7[0x33] = uVar58;
                  puVar7[0x34] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar46 >> 0x28);
                  puVar7[0x35] = uVar58;
                  puVar7[0x36] = uVar5;
                  puVar7[0x37] = uVar58;
                  puVar7[0x38] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar46 >> 0x30);
                  puVar7[0x39] = uVar58;
                  puVar7[0x3a] = uVar5;
                  puVar7[0x3b] = uVar58;
                  puVar7[0x3c] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar46 >> 0x38);
                  puVar7[0x3d] = uVar58;
                  puVar7[0x3e] = uVar5;
                  puVar7[0x3f] = uVar58;
                  puVar7[-0x40] = uVar5;
                  puVar7[-0x3f] = (char)uVar55;
                  puVar7[-0x3e] = uVar5;
                  puVar7[-0x3d] = (char)uVar55;
                  puVar7[-0x3c] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar55 >> 8);
                  puVar7[-0x3b] = uVar58;
                  puVar7[-0x3a] = uVar5;
                  puVar7[-0x39] = uVar58;
                  puVar7[-0x38] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar55 >> 0x10);
                  puVar7[-0x37] = uVar58;
                  puVar7[-0x36] = uVar5;
                  puVar7[-0x35] = uVar58;
                  puVar7[-0x34] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar55 >> 0x18);
                  puVar7[-0x33] = uVar58;
                  puVar7[-0x32] = uVar5;
                  puVar7[-0x31] = uVar58;
                  puVar7[-0x30] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar55 >> 0x20);
                  puVar7[-0x2f] = uVar58;
                  puVar7[-0x2e] = uVar5;
                  puVar7[-0x2d] = uVar58;
                  puVar7[-0x2c] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar55 >> 0x28);
                  puVar7[-0x2b] = uVar58;
                  puVar7[-0x2a] = uVar5;
                  puVar7[-0x29] = uVar58;
                  puVar7[-0x28] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar55 >> 0x30);
                  puVar7[-0x27] = uVar58;
                  puVar7[-0x26] = uVar5;
                  puVar7[-0x25] = uVar58;
                  puVar7[-0x24] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar55 >> 0x38);
                  puVar7[-0x23] = uVar58;
                  puVar7[-0x22] = uVar5;
                  puVar7[-0x21] = uVar58;
                  puVar7[-0x20] = uVar5;
                  puVar7[-0x1f] = (char)uVar65;
                  puVar7[-0x1e] = uVar5;
                  puVar7[-0x1d] = (char)uVar65;
                  puVar7[-0x1c] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar65 >> 8);
                  puVar7[-0x1b] = uVar58;
                  puVar7[-0x1a] = uVar5;
                  puVar7[-0x19] = uVar58;
                  puVar7[-0x18] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar65 >> 0x10);
                  puVar7[-0x17] = uVar58;
                  puVar7[-0x16] = uVar5;
                  puVar7[-0x15] = uVar58;
                  puVar7[-0x14] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar65 >> 0x18);
                  puVar7[-0x13] = uVar58;
                  puVar7[-0x12] = uVar5;
                  puVar7[-0x11] = uVar58;
                  puVar7[-0x10] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar65 >> 0x20);
                  puVar7[-0xf] = uVar58;
                  puVar7[-0xe] = uVar5;
                  puVar7[-0xd] = uVar58;
                  puVar7[-0xc] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar65 >> 0x28);
                  puVar7[-0xb] = uVar58;
                  puVar7[-10] = uVar5;
                  puVar7[-9] = uVar58;
                  puVar7[-8] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar65 >> 0x30);
                  puVar7[-7] = uVar58;
                  puVar7[-6] = uVar5;
                  puVar7[-5] = uVar58;
                  puVar7[-4] = uVar5;
                  uVar58 = (undefined1)((ulong)uVar65 >> 0x38);
                  puVar7[-3] = uVar58;
                  puVar7[-2] = uVar5;
                  puVar7[-1] = uVar58;
                  puVar7 = puVar7 + 0x80;
                  puVar14 = puVar14 + 4;
                } while (uVar33 != 0);
                if (uVar11 == uVar10) goto LAB_008089f8;
                uVar33 = uVar11;
                if ((uVar4 & 0x18) != 0) goto LAB_00808dd0;
                lVar34 = lVar34 + uVar11 * 2;
              }
            }
            lVar23 = uVar10 - uVar11;
            puVar7 = (undefined1 *)((long)param_1 + lVar34 * 2 + 7);
            puVar24 = (undefined1 *)((long)param_4 + uVar11 + lVar32 + 0x3d4);
            do {
              uVar58 = *puVar24;
              lVar23 = lVar23 + -1;
              puVar7[-3] = uVar5;
              puVar7[-1] = uVar5;
              puVar7[-2] = uVar58;
              *puVar7 = uVar58;
              puVar7 = puVar7 + 4;
              puVar24 = puVar24 + 1;
            } while (lVar23 != 0);
          }
        }
        else {
LAB_00808b4c:
          if (0 < (int)uVar4) {
            uVar38 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1;
            uVar33 = 0;
            uVar11 = ((long)(int)uVar3 - 1U >> 4) + 1;
            uVar35 = uVar11 & 0x1ffffffffffffffc;
            uVar13 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar18 << 1;
            plVar12 = (long *)((long)param_1 + uVar13 + 0x44);
            lVar34 = (long)param_1 + uVar13;
            do {
              if (0 < (int)uVar3) {
                lVar32 = ((ulong)(uVar21 & 0xff) |
                         (ulong)*(byte *)((long)param_4 + uVar33 + (long)iVar17 + 0x3d4) << 8) *
                         0x1000100010001;
                if (uVar3 < 0x31) {
                  lVar23 = 0;
                }
                else {
                  uVar13 = uVar35;
                  plVar37 = plVar12;
                  do {
                    plVar37[-7] = lVar32;
                    plVar37[-8] = lVar32;
                    plVar37[-5] = lVar32;
                    plVar37[-6] = lVar32;
                    uVar13 = uVar13 - 4;
                    plVar37[-3] = lVar32;
                    plVar37[-4] = lVar32;
                    plVar37[-1] = lVar32;
                    plVar37[-2] = lVar32;
                    plVar37[1] = lVar32;
                    *plVar37 = lVar32;
                    plVar37[3] = lVar32;
                    plVar37[2] = lVar32;
                    plVar37[5] = lVar32;
                    plVar37[4] = lVar32;
                    plVar37[7] = lVar32;
                    plVar37[6] = lVar32;
                    plVar37 = plVar37 + 0x10;
                  } while (uVar13 != 0);
                  lVar23 = uVar35 << 4;
                  if (uVar11 == uVar35) goto LAB_00808b98;
                }
                lVar26 = lVar23 * 2;
                lVar29 = lVar34;
                do {
                  lVar23 = lVar23 + 0x10;
                  lVar28 = lVar29 + lVar26;
                  lVar29 = lVar29 + 0x20;
                  *(long *)(lVar28 + 4) = lVar32;
                  *(long *)(lVar28 + 0xc) = lVar32;
                  *(long *)(lVar28 + 0x14) = lVar32;
                  *(long *)(lVar28 + 0x1c) = lVar32;
                } while (lVar23 < (int)uVar3);
              }
LAB_00808b98:
              uVar33 = uVar33 + 1;
              plVar12 = (long *)((long)plVar12 + uVar38);
              lVar34 = lVar34 + uVar38;
            } while (uVar33 != uVar10);
          }
        }
      }
      else {
        if (uVar3 != 4) {
          if (uVar3 != 8) goto LAB_00808b4c;
          if ((int)uVar4 < 1) goto LAB_008089f8;
          lVar32 = (long)iVar17;
          lVar34 = (long)(int)uVar18;
          if (uVar4 < 4) {
LAB_00808b14:
            uVar11 = 0;
          }
          else {
            uVar11 = (long)param_4 + lVar32 + 0x3d4;
            if (((ulong)((long)param_1 + lVar34 * 2 + 4) < uVar11 + uVar10) &&
               (uVar11 < (long)param_1 + lVar34 * 2 + uVar10 * 0x10 + 4)) goto LAB_00808b14;
            if (uVar4 < 0x10) {
              uVar33 = 0;
LAB_00808fc8:
              uVar11 = uVar10 & 0x7ffffffc;
              lVar29 = uVar33 - uVar11;
              lVar23 = lVar34 * 2;
              lVar34 = lVar34 + uVar11 * 8;
              puVar15 = (undefined4 *)((long)param_4 + lVar32 + uVar33 + 0x3d4);
              plVar12 = (long *)((long)param_1 + uVar33 * 0x10 + lVar23 + 4);
              do {
                uVar54 = *puVar15;
                lVar29 = lVar29 + 4;
                lVar26 = (ulong)CONCAT11((char)uVar54,uVar5) * 0x1000100010001;
                lVar36 = (ulong)CONCAT11((char)((uint)uVar54 >> 0x10),uVar5) * 0x1000100010001;
                lVar23 = (ulong)CONCAT11((char)((uint)uVar54 >> 8),uVar5) * 0x1000100010001;
                lVar28 = (ulong)CONCAT11((char)((uint)uVar54 >> 0x18),uVar5) * 0x1000100010001;
                *plVar12 = lVar26;
                plVar12[1] = lVar26;
                plVar12[2] = lVar23;
                plVar12[3] = lVar23;
                plVar12[4] = lVar36;
                plVar12[5] = lVar36;
                plVar12[6] = lVar28;
                plVar12[7] = lVar28;
                puVar15 = puVar15 + 1;
                plVar12 = plVar12 + 8;
              } while (lVar29 != 0);
              if (uVar11 == uVar10) goto LAB_008089f8;
            }
            else {
              uVar11 = uVar10 & 0x7ffffff0;
              plVar12 = (long *)((long)param_1 + lVar34 * 2 + 4);
              puVar14 = (undefined8 *)((long)param_4 + lVar32 + 0x3d4);
              uVar33 = uVar11;
              do {
                uVar46 = puVar14[1];
                uVar56 = *puVar14;
                uVar33 = uVar33 - 0x10;
                lVar26 = (ulong)CONCAT11((char)uVar56,uVar5) * 0x1000100010001;
                lVar29 = (ulong)CONCAT11((char)((ulong)uVar56 >> 8),uVar5) * 0x1000100010001;
                lVar30 = (ulong)CONCAT11((char)((ulong)uVar56 >> 0x10),uVar5) * 0x1000100010001;
                lVar36 = (ulong)CONCAT11((char)((ulong)uVar56 >> 0x18),uVar5) * 0x1000100010001;
                lVar28 = (ulong)CONCAT11((char)((ulong)uVar56 >> 0x20),uVar5) * 0x1000100010001;
                lVar23 = (ulong)CONCAT11((char)((ulong)uVar56 >> 0x28),uVar5) * 0x1000100010001;
                lVar31 = (ulong)CONCAT11((char)((ulong)uVar56 >> 0x38),uVar5) * 0x1000100010001;
                lVar27 = (ulong)CONCAT11((char)((ulong)uVar56 >> 0x30),uVar5) * 0x1000100010001;
                *plVar12 = lVar26;
                plVar12[1] = lVar26;
                plVar12[2] = lVar29;
                plVar12[3] = lVar29;
                plVar12[4] = lVar30;
                plVar12[5] = lVar30;
                plVar12[6] = lVar36;
                plVar12[7] = lVar36;
                lVar26 = (ulong)CONCAT11((char)((ulong)uVar46 >> 8),uVar5) * 0x1000100010001;
                lVar29 = (ulong)CONCAT11((char)uVar46,uVar5) * 0x1000100010001;
                lVar36 = (ulong)CONCAT11((char)((ulong)uVar46 >> 0x18),uVar5) * 0x1000100010001;
                lVar30 = (ulong)CONCAT11((char)((ulong)uVar46 >> 0x10),uVar5) * 0x1000100010001;
                plVar12[8] = lVar28;
                plVar12[9] = lVar28;
                plVar12[10] = lVar23;
                plVar12[0xb] = lVar23;
                plVar12[0xc] = lVar27;
                plVar12[0xd] = lVar27;
                plVar12[0xe] = lVar31;
                plVar12[0xf] = lVar31;
                lVar23 = (ulong)CONCAT11((char)((ulong)uVar46 >> 0x28),uVar5) * 0x1000100010001;
                lVar28 = (ulong)CONCAT11((char)((ulong)uVar46 >> 0x20),uVar5) * 0x1000100010001;
                plVar12[0x10] = lVar29;
                plVar12[0x11] = lVar29;
                plVar12[0x12] = lVar26;
                plVar12[0x13] = lVar26;
                lVar29 = (ulong)CONCAT11((char)((ulong)uVar46 >> 0x30),uVar5) * 0x1000100010001;
                lVar26 = (ulong)CONCAT11((char)((ulong)uVar46 >> 0x38),uVar5) * 0x1000100010001;
                plVar12[0x14] = lVar30;
                plVar12[0x15] = lVar30;
                plVar12[0x16] = lVar36;
                plVar12[0x17] = lVar36;
                plVar12[0x18] = lVar28;
                plVar12[0x19] = lVar28;
                plVar12[0x1a] = lVar23;
                plVar12[0x1b] = lVar23;
                plVar12[0x1c] = lVar29;
                plVar12[0x1d] = lVar29;
                plVar12[0x1e] = lVar26;
                plVar12[0x1f] = lVar26;
                plVar12 = plVar12 + 0x20;
                puVar14 = puVar14 + 2;
              } while (uVar33 != 0);
              if (uVar11 == uVar10) goto LAB_008089f8;
              uVar33 = uVar11;
              if ((uVar4 & 0xc) != 0) goto LAB_00808fc8;
              lVar34 = lVar34 + uVar11 * 8;
            }
          }
          lVar23 = uVar10 - uVar11;
          plVar12 = (long *)((long)param_1 + lVar34 * 2 + 0xc);
          pbVar25 = (byte *)((long)param_4 + lVar32 + uVar11 + 0x3d4);
          do {
            lVar23 = lVar23 + -1;
            lVar34 = ((ulong)(uVar21 & 0xff) | (ulong)*pbVar25 << 8) * 0x1000100010001;
            plVar12[-1] = lVar34;
            *plVar12 = lVar34;
            plVar12 = plVar12 + 2;
            pbVar25 = pbVar25 + 1;
          } while (lVar23 != 0);
          goto LAB_008089f8;
        }
        if ((int)uVar4 < 1) goto LAB_008089f8;
        lVar32 = (long)iVar17;
        lVar34 = (long)(int)uVar18;
        if (uVar4 < 4) {
LAB_00808cfc:
          uVar11 = 0;
        }
        else {
          uVar11 = (long)param_4 + lVar32 + 0x3d4;
          if (((ulong)((long)param_1 + lVar34 * 2 + 4) < uVar11 + uVar10) &&
             (uVar11 < (long)param_1 + lVar34 * 2 + uVar10 * 8 + 4)) goto LAB_00808cfc;
          if (uVar4 < 0x10) {
            uVar33 = 0;
LAB_0080927c:
            uVar11 = uVar10 & 0x7ffffffc;
            lVar29 = uVar33 - uVar11;
            lVar23 = lVar34 * 2;
            lVar34 = lVar34 + uVar11 * 4;
            puVar15 = (undefined4 *)((long)param_4 + lVar32 + uVar33 + 0x3d4);
            plVar12 = (long *)((long)param_1 + uVar33 * 8 + lVar23 + 4);
            do {
              uVar54 = *puVar15;
              lVar29 = lVar29 + 4;
              plVar12[1] = (ulong)CONCAT11((char)((uint)uVar54 >> 8),uVar5) * 0x1000100010001;
              *plVar12 = (ulong)CONCAT11((char)uVar54,uVar5) * 0x1000100010001;
              plVar12[3] = (ulong)CONCAT11((char)((uint)uVar54 >> 0x18),uVar5) * 0x1000100010001;
              plVar12[2] = (ulong)CONCAT11((char)((uint)uVar54 >> 0x10),uVar5) * 0x1000100010001;
              puVar15 = puVar15 + 1;
              plVar12 = plVar12 + 4;
            } while (lVar29 != 0);
            if (uVar11 == uVar10) goto LAB_008089f8;
          }
          else {
            uVar11 = uVar10 & 0x7ffffff0;
            plVar12 = (long *)((long)param_1 + lVar34 * 2 + 4);
            puVar14 = (undefined8 *)((long)param_4 + lVar32 + 0x3d4);
            uVar33 = uVar11;
            do {
              uVar46 = puVar14[1];
              uVar56 = *puVar14;
              uVar33 = uVar33 - 0x10;
              plVar12[9] = (ulong)CONCAT11((char)((ulong)uVar46 >> 8),uVar5) * 0x1000100010001;
              plVar12[8] = (ulong)CONCAT11((char)uVar46,uVar5) * 0x1000100010001;
              plVar12[0xb] = (ulong)CONCAT11((char)((ulong)uVar46 >> 0x18),uVar5) * 0x1000100010001;
              plVar12[10] = (ulong)CONCAT11((char)((ulong)uVar46 >> 0x10),uVar5) * 0x1000100010001;
              plVar12[0xd] = (ulong)CONCAT11((char)((ulong)uVar46 >> 0x28),uVar5) * 0x1000100010001;
              plVar12[0xc] = (ulong)CONCAT11((char)((ulong)uVar46 >> 0x20),uVar5) * 0x1000100010001;
              plVar12[0xf] = (ulong)CONCAT11((char)((ulong)uVar46 >> 0x38),uVar5) * 0x1000100010001;
              plVar12[0xe] = (ulong)CONCAT11((char)((ulong)uVar46 >> 0x30),uVar5) * 0x1000100010001;
              plVar12[5] = (ulong)CONCAT11((char)((ulong)uVar56 >> 0x28),uVar5) * 0x1000100010001;
              plVar12[4] = (ulong)CONCAT11((char)((ulong)uVar56 >> 0x20),uVar5) * 0x1000100010001;
              plVar12[7] = (ulong)CONCAT11((char)((ulong)uVar56 >> 0x38),uVar5) * 0x1000100010001;
              plVar12[6] = (ulong)CONCAT11((char)((ulong)uVar56 >> 0x30),uVar5) * 0x1000100010001;
              plVar12[1] = (ulong)CONCAT11((char)((ulong)uVar56 >> 8),uVar5) * 0x1000100010001;
              *plVar12 = (ulong)CONCAT11((char)uVar56,uVar5) * 0x1000100010001;
              plVar12[3] = (ulong)CONCAT11((char)((ulong)uVar56 >> 0x18),uVar5) * 0x1000100010001;
              plVar12[2] = (ulong)CONCAT11((char)((ulong)uVar56 >> 0x10),uVar5) * 0x1000100010001;
              plVar12 = plVar12 + 0x10;
              puVar14 = puVar14 + 2;
            } while (uVar33 != 0);
            if (uVar11 == uVar10) goto LAB_008089f8;
            uVar33 = uVar11;
            if ((uVar4 & 0xc) != 0) goto LAB_0080927c;
            lVar34 = lVar34 + uVar11 * 4;
          }
        }
        lVar23 = uVar10 - uVar11;
        plVar12 = (long *)((long)param_1 + lVar34 * 2 + 4);
        pbVar25 = (byte *)((long)param_4 + lVar32 + uVar11 + 0x3d4);
        do {
          lVar23 = lVar23 + -1;
          *plVar12 = ((ulong)(uVar21 & 0xff) | (ulong)*pbVar25 << 8) * 0x1000100010001;
          plVar12 = plVar12 + 1;
          pbVar25 = pbVar25 + 1;
        } while (lVar23 != 0);
      }
LAB_008089f8:
      uVar9 = uVar9 + 1;
      iVar17 = uVar4 + iVar17;
      uVar18 = uVar4 * uVar3 + uVar18;
    } while (uVar9 != uVar19);
  }
LAB_00809340:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}

