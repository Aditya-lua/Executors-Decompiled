// function: FUN_00480824
// address: 0x480824
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00480824(undefined4 *param_1,long param_2,undefined1 param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulong uVar10;
  ulong *puVar11;
  undefined4 uVar12;
  double dVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  if (*(long *)(param_2 + 0x170) != 0) {
    uVar10 = ((ulong)(uint)((int)param_4 << 3) + 8 ^ param_4 >> 0x20) * -0x622015f714c7d297;
    uVar10 = (param_4 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
    uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_2 + 0x178) & 0x3f);
    if ((*(ulong *)(*(long *)(param_2 + 0x160) + (uVar10 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar10 & 0x3f) & 1) != 0) {
      do {
        puVar11 = (ulong *)(*(long *)(param_2 + 0x148) + uVar10 * 0x30);
        if (*puVar11 == param_4) {
          dVar13 = (double)puVar11[2];
          bVar3 = true;
          bVar6 = false;
          if ((int)puVar11[1] == 3) {
            bVar3 = false;
            bVar6 = true;
            if (!NAN(dVar13)) {
              bVar3 = dVar13 < 1.0;
              bVar6 = false;
            }
          }
          bVar4 = false;
          bVar5 = true;
          if (bVar3 == bVar6) {
            bVar4 = false;
            bVar5 = true;
            if (!NAN(dVar13)) {
              bVar4 = dVar13 == 256.0;
              bVar5 = 256.0 <= dVar13;
            }
          }
          if (!bVar5 || bVar4) {
            if (dVar13 == (double)(int)dVar13) {
              *(undefined8 *)(param_1 + 1) = 0;
              *param_1 = 4;
              *(undefined8 *)(param_1 + 5) = 0;
              *(undefined8 *)(param_1 + 3) = 0;
              param_1[7] = 0;
              *(undefined1 *)(param_1 + 1) = param_3;
              *(char *)((long)param_1 + 7) = (char)(int)dVar13 + -1;
              uVar14 = *(undefined8 *)(param_4 + 0xc);
              *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_4 + 0x14);
              *(undefined8 *)(param_1 + 8) = uVar14;
              return param_2;
            }
          }
          else if ((int)puVar11[1] == 6) {
            *(undefined8 *)(param_1 + 1) = 0;
            *param_1 = 3;
            uVar9 = *(uint *)((long)puVar11 + 0xc);
            param_1[3] = 0;
            *(undefined1 *)(param_1 + 1) = param_3;
            *(double *)(param_1 + 4) = dVar13;
            *(ulong *)(param_1 + 6) = (ulong)uVar9;
            uVar14 = *(undefined8 *)(param_4 + 0xc);
            *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_4 + 0x14);
            *(undefined8 *)(param_1 + 8) = uVar14;
            return param_2;
          }
          break;
        }
        uVar10 = uVar10 + 1 & *(long *)(param_2 + 0x168) - 1U;
      } while ((*(ulong *)(*(long *)(param_2 + 0x160) + (uVar10 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar10 & 0x3f) & 1) != 0);
    }
  }
  *(undefined8 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 1) = param_3;
  *param_1 = 5;
  *(undefined8 *)(param_1 + 5) = 0;
  *(undefined8 *)(param_1 + 3) = 0;
  param_1[7] = 0;
  lVar7 = FUN_0047c4fc(param_2,param_4);
  if ((int)lVar7 < 0) {
    iVar2 = *(int *)(param_2 + 0x64c);
    uVar9 = iVar2 + 1;
    if (0xff < uVar9) {
      uVar9 = 1;
      auVar15 = FUN_0046d2c8(param_4 + 0xc,
                             "Out of registers when trying to allocate %d registers: exceeded limit %d"
                             ,1,0xff);
      lVar7 = auVar15._8_8_;
      puVar8 = auVar15._0_8_;
      if ((lVar7 == 0) || (*(int *)(lVar7 + 8) != DAT_00880d88)) {
        if ((lVar7 == 0) || (*(int *)(lVar7 + 8) != DAT_00880d78)) goto LAB_00480b24;
        uVar12 = *(undefined4 *)((long)puVar8 + 0x64c);
        *(uint *)((long)puVar8 + 0x64c) = uVar9 & 0xff;
        if (0 < *(int *)((long)puVar8 + 0xc)) {
          FUN_00463160(*puVar8,*(int *)(lVar7 + 0xc) + 1);
        }
        FUN_004624a4(*puVar8,0x3f);
      }
      else {
        if ((1 < *(int *)(puVar8 + 1)) && (uVar10 = FUN_004817f0(puVar8), (uVar10 & 1) == 0)) {
LAB_00480b24:
          FUN_0047b688(puVar8,lVar7);
          return 0;
        }
        uVar12 = *(undefined4 *)((long)puVar8 + 0x64c);
        *(uint *)((long)puVar8 + 0x64c) = uVar9 & 0xff;
        FUN_00476208(puVar8);
      }
      *(undefined4 *)((long)puVar8 + 0x64c) = uVar12;
      return 1;
    }
    *(uint *)(param_2 + 0x64c) = uVar9;
    uVar1 = *(uint *)(param_2 + 0x650);
    if (*(uint *)(param_2 + 0x650) <= uVar9) {
      uVar1 = uVar9;
    }
    *(uint *)(param_2 + 0x650) = uVar1;
    lVar7 = FUN_0047fdcc(param_2,param_4,iVar2,0xff);
  }
  *(char *)((long)param_1 + 6) = (char)lVar7;
  uVar14 = *(undefined8 *)(param_4 + 0xc);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_4 + 0x14);
  *(undefined8 *)(param_1 + 8) = uVar14;
  return lVar7;
}

