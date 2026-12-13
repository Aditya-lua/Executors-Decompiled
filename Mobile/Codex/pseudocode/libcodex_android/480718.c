// function: FUN_00480718
// address: 0x480718
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00480718(long *param_1,int *param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 extraout_w1;
  uint uVar11;
  ulong uVar12;
  undefined4 *extraout_x8;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  long *plVar16;
  ulong uVar17;
  undefined4 uVar18;
  undefined2 uVar19;
  double dVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  
  uVar13 = param_1[4];
  if (uVar13 != 0) {
    iVar2 = *param_2;
    uVar12 = (ulong)iVar2;
    uVar21 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar13 
                                                  >> 8)),POPCOUNT((char)uVar13))))))));
    uVar19 = NEON_uaddlv(uVar21,1);
    uVar17 = CONCAT62((int6)((ulong)uVar21 >> 0x10),uVar19) & 0xffffffff;
    if (uVar17 < 2) {
      uVar14 = uVar13 - 1 & uVar12;
    }
    else {
      uVar14 = uVar12;
      if (uVar13 <= uVar12) {
        uVar14 = 0;
        if (uVar13 != 0) {
          uVar14 = uVar12 / uVar13;
        }
        uVar14 = uVar12 - uVar14 * uVar13;
      }
    }
    plVar16 = *(long **)(param_1[3] + uVar14 * 8);
    if ((plVar16 != (long *)0x0) && (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0)) {
      if (uVar17 < 2) {
        do {
          if (plVar16[1] == uVar12) {
            if ((int)plVar16[2] == iVar2) goto LAB_004807fc;
          }
          else if ((plVar16[1] & uVar13 - 1) != uVar14) {
            return 0;
          }
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
      else {
        do {
          uVar17 = plVar16[1];
          if (uVar17 == uVar12) {
            if ((int)plVar16[2] == iVar2) goto LAB_004807fc;
          }
          else {
            if (uVar13 <= uVar17) {
              uVar3 = 0;
              if (uVar13 != 0) {
                uVar3 = uVar17 / uVar13;
              }
              uVar17 = uVar17 - uVar3 * uVar13;
            }
            if (uVar17 != uVar14) {
              return 0;
            }
          }
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  return 0;
LAB_004807fc:
  if ((ulong)plVar16[3] < (ulong)(param_1[1] - *param_1 >> 3)) {
    return *param_1 + plVar16[3] * 8 + 4;
  }
  lVar8 = FUN_00481334();
  if (*(long *)(lVar8 + 0x170) != 0) {
    uVar13 = ((ulong)(uint)((int)param_3 << 3) + 8 ^ param_3 >> 0x20) * -0x622015f714c7d297;
    uVar13 = (param_3 >> 0x20 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
    uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(lVar8 + 0x178) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar8 + 0x160) + (uVar13 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar13 & 0x3f) & 1) != 0) {
      do {
        puVar15 = (ulong *)(*(long *)(lVar8 + 0x148) + uVar13 * 0x30);
        if (*puVar15 == param_3) {
          dVar20 = (double)puVar15[2];
          bVar4 = true;
          bVar7 = false;
          if ((int)puVar15[1] == 3) {
            bVar4 = false;
            bVar7 = true;
            if (!NAN(dVar20)) {
              bVar4 = dVar20 < 1.0;
              bVar7 = false;
            }
          }
          bVar5 = false;
          bVar6 = true;
          if (bVar4 == bVar7) {
            bVar5 = false;
            bVar6 = true;
            if (!NAN(dVar20)) {
              bVar5 = dVar20 == 256.0;
              bVar6 = 256.0 <= dVar20;
            }
          }
          if (!bVar6 || bVar5) {
            if (dVar20 == (double)(int)dVar20) {
              *(undefined8 *)(extraout_x8 + 1) = 0;
              *extraout_x8 = 4;
              *(undefined8 *)(extraout_x8 + 5) = 0;
              *(undefined8 *)(extraout_x8 + 3) = 0;
              extraout_x8[7] = 0;
              *(undefined1 *)(extraout_x8 + 1) = extraout_w1;
              *(char *)((long)extraout_x8 + 7) = (char)(int)dVar20 + -1;
              uVar21 = *(undefined8 *)(param_3 + 0xc);
              *(undefined8 *)(extraout_x8 + 10) = *(undefined8 *)(param_3 + 0x14);
              *(undefined8 *)(extraout_x8 + 8) = uVar21;
              return lVar8;
            }
          }
          else if ((int)puVar15[1] == 6) {
            *(undefined8 *)(extraout_x8 + 1) = 0;
            *extraout_x8 = 3;
            uVar11 = *(uint *)((long)puVar15 + 0xc);
            extraout_x8[3] = 0;
            *(undefined1 *)(extraout_x8 + 1) = extraout_w1;
            *(double *)(extraout_x8 + 4) = dVar20;
            *(ulong *)(extraout_x8 + 6) = (ulong)uVar11;
            uVar21 = *(undefined8 *)(param_3 + 0xc);
            *(undefined8 *)(extraout_x8 + 10) = *(undefined8 *)(param_3 + 0x14);
            *(undefined8 *)(extraout_x8 + 8) = uVar21;
            return lVar8;
          }
          break;
        }
        uVar13 = uVar13 + 1 & *(long *)(lVar8 + 0x168) - 1U;
      } while ((*(ulong *)(*(long *)(lVar8 + 0x160) + (uVar13 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar13 & 0x3f) & 1) != 0);
    }
  }
  *(undefined8 *)(extraout_x8 + 1) = 0;
  *(undefined1 *)(extraout_x8 + 1) = extraout_w1;
  *extraout_x8 = 5;
  *(undefined8 *)(extraout_x8 + 5) = 0;
  *(undefined8 *)(extraout_x8 + 3) = 0;
  extraout_x8[7] = 0;
  lVar9 = FUN_0047c4fc(lVar8,param_3);
  if ((int)lVar9 < 0) {
    iVar2 = *(int *)(lVar8 + 0x64c);
    uVar11 = iVar2 + 1;
    if (0xff < uVar11) {
      uVar11 = 1;
      auVar22 = FUN_0046d2c8(param_3 + 0xc,
                             "Out of registers when trying to allocate %d registers: exceeded limit %d"
                             ,1,0xff);
      lVar8 = auVar22._8_8_;
      puVar10 = auVar22._0_8_;
      if ((lVar8 == 0) || (*(int *)(lVar8 + 8) != DAT_00880d88)) {
        if ((lVar8 == 0) || (*(int *)(lVar8 + 8) != DAT_00880d78)) goto LAB_00480b24;
        uVar18 = *(undefined4 *)((long)puVar10 + 0x64c);
        *(uint *)((long)puVar10 + 0x64c) = uVar11 & 0xff;
        if (0 < *(int *)((long)puVar10 + 0xc)) {
          FUN_00463160(*puVar10,*(int *)(lVar8 + 0xc) + 1);
        }
        FUN_004624a4(*puVar10,0x3f);
      }
      else {
        if ((1 < *(int *)(puVar10 + 1)) && (uVar13 = FUN_004817f0(puVar10), (uVar13 & 1) == 0)) {
LAB_00480b24:
          FUN_0047b688(puVar10,lVar8);
          return 0;
        }
        uVar18 = *(undefined4 *)((long)puVar10 + 0x64c);
        *(uint *)((long)puVar10 + 0x64c) = uVar11 & 0xff;
        FUN_00476208(puVar10);
      }
      *(undefined4 *)((long)puVar10 + 0x64c) = uVar18;
      return 1;
    }
    *(uint *)(lVar8 + 0x64c) = uVar11;
    uVar1 = *(uint *)(lVar8 + 0x650);
    if (*(uint *)(lVar8 + 0x650) <= uVar11) {
      uVar1 = uVar11;
    }
    *(uint *)(lVar8 + 0x650) = uVar1;
    lVar9 = FUN_0047fdcc(lVar8,param_3,iVar2,0xff);
  }
  *(char *)((long)extraout_x8 + 6) = (char)lVar9;
  uVar21 = *(undefined8 *)(param_3 + 0xc);
  *(undefined8 *)(extraout_x8 + 10) = *(undefined8 *)(param_3 + 0x14);
  *(undefined8 *)(extraout_x8 + 8) = uVar21;
  return lVar9;
}

