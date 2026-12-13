// function: FUN_0041a8a0
// address: 0x41a8a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041a8a0(long param_1,undefined8 *param_2,long *param_3,ulong param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  double *pdVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  double dVar21;
  
  lVar12 = *(long *)(**(long **)(param_1 + 0x38) + 0xc0) + (param_4 & 0xffffffff) * 0x10;
  lVar15 = *(long *)(*(long *)(**(long **)(param_1 + 0x38) + 0x70) +
                    (ulong)*(uint *)(lVar12 + 4) * 0x10);
  if (*(int *)((long)param_3 + 0xc) == 0xb) {
    lVar17 = *param_3;
    if (*(int *)(lVar12 + 8) == *(int *)(lVar17 + 0x18)) {
      iVar11 = *(int *)(lVar12 + 0xc);
    }
    else {
      if (*(int *)(lVar17 + 0x18) == 0) {
        *(undefined4 *)(lVar12 + 8) = 0;
        *(undefined4 *)(lVar12 + 0xc) = 0;
        goto LAB_0041aa34;
      }
      if (((*(byte *)(lVar17 + 0x6a) & 1) == 0) && (*(int *)(lVar17 + 0x60) == 0)) {
        uVar10 = (uint)*(byte *)(lVar15 + 7);
        if (*(byte *)(lVar15 + 7) != 0x1f) {
          lVar14 = 0;
          iVar16 = 0;
          bVar4 = true;
LAB_0041aaa0:
          lVar20 = lVar14 << 5;
          do {
            lVar19 = *(long *)(lVar15 + 0x18);
            uVar1 = *(uint *)(lVar19 + lVar20 + 0x1c) & 0xf;
            if (uVar1 != 0) {
              if (uVar1 != 5) goto LAB_0041a924;
              pdVar8 = (double *)
                       FUN_00424344(*(undefined8 *)(lVar17 + 0x38),
                                    *(undefined8 *)(lVar19 + lVar20 + 0x10));
              if (*(int *)((long)pdVar8 + 0xc) != 3) {
                iVar11 = 0;
                goto LAB_0041a928;
              }
              if (*(uint *)(lVar17 + 0x58) <= (uint)(int)*pdVar8) goto LAB_0041a924;
              iVar16 = iVar16 + 1;
              if (((*(int *)(lVar19 + lVar20 + 0xc) != 3) ||
                  (dVar21 = *(double *)(lVar19 + lVar20), dVar21 != 0.0)) || ((long)dVar21 < 0))
              goto LAB_0041ab44;
              uVar10 = (uint)*(byte *)(lVar15 + 7);
            }
            lVar14 = lVar14 + 1;
            lVar20 = lVar20 + 0x20;
            if (1 << (ulong)(uVar10 & 0x1f) <= lVar14) {
              if (bVar4) goto LAB_0041aa7c;
              iVar11 = 1;
              goto LAB_0041a928;
            }
          } while( true );
        }
        iVar16 = 0;
LAB_0041aa7c:
        iVar11 = 1;
        if (iVar16 == *(int *)(lVar17 + 0x58)) {
          iVar11 = 2;
        }
      }
      else {
LAB_0041a924:
        iVar11 = 0;
      }
LAB_0041a928:
      *(int *)(lVar12 + 0xc) = iVar11;
      *(undefined4 *)(lVar12 + 8) = *(undefined4 *)(lVar17 + 0x18);
    }
    if (iVar11 != 0) {
      pbVar7 = (byte *)FUN_00420888(param_1,0x28,*(undefined1 *)(param_1 + 4),0xc,0);
      pbVar7[0x20] = 0;
      pbVar7[0x21] = 0;
      pbVar7[0x22] = 0;
      pbVar7[0x23] = 0;
      pbVar7[0x24] = 0;
      pbVar7[0x25] = 0;
      pbVar7[0x26] = 0;
      pbVar7[0x27] = 0;
      pbVar7[8] = 0;
      pbVar7[9] = 0;
      pbVar7[10] = 0;
      pbVar7[0xb] = 0;
      pbVar7[0xc] = 0;
      pbVar7[0xd] = 0;
      pbVar7[0xe] = 0;
      pbVar7[0xf] = 0;
      pbVar7[0] = 0;
      pbVar7[1] = 0;
      pbVar7[2] = 0;
      pbVar7[3] = 0;
      pbVar7[4] = 0;
      pbVar7[5] = 0;
      pbVar7[6] = 0;
      pbVar7[7] = 0;
      pbVar7[0x18] = 0;
      pbVar7[0x19] = 0;
      pbVar7[0x1a] = 0;
      pbVar7[0x1b] = 0;
      pbVar7[0x1c] = 0;
      pbVar7[0x1d] = 0;
      pbVar7[0x1e] = 0;
      pbVar7[0x1f] = 0;
      pbVar7[0x10] = 0;
      pbVar7[0x11] = 0;
      pbVar7[0x12] = 0;
      pbVar7[0x13] = 0;
      pbVar7[0x14] = 0;
      pbVar7[0x15] = 0;
      pbVar7[0x16] = 0;
      pbVar7[0x17] = 0;
      lVar12 = *(long *)(param_1 + 0x48);
      uVar10 = *(uint *)(lVar17 + 0x58);
      bVar2 = *(byte *)(param_1 + 4);
      pbVar7[1] = 0xc;
      bVar3 = *(byte *)(lVar12 + 0x44);
      pbVar7[2] = bVar2;
      *(long *)(pbVar7 + 0x10) = lVar17;
      *pbVar7 = bVar3 & 3;
      uVar5 = FUN_004205ac(param_1,(ulong)uVar10 << 4);
      uVar10 = *(uint *)(lVar17 + 0x58);
      uVar13 = (ulong)uVar10;
      *(undefined8 *)(pbVar7 + 0x20) = uVar5;
      *(uint *)(pbVar7 + 0x18) = uVar10;
      if (iVar11 == 2) {
        if (uVar13 != 0) {
          lVar12 = 0;
          uVar13 = 0;
          do {
            uVar13 = uVar13 + 1;
            puVar6 = (undefined8 *)(*(long *)(pbVar7 + 0x20) + lVar12);
            lVar12 = lVar12 + 0x10;
            *puVar6 = 0;
            uVar10 = *(uint *)(lVar17 + 0x58);
            *(undefined4 *)((long)puVar6 + 0xc) = 3;
          } while (uVar13 < uVar10);
        }
      }
      else if (uVar13 != 0) {
        lVar12 = 0;
        uVar18 = 0;
        do {
          if (*(long *)(*(long *)(lVar17 + 0x40) + uVar18 * 8) != 0) {
            puVar6 = (undefined8 *)FUN_00424344(lVar15);
            lVar14 = *(long *)(pbVar7 + 0x20);
            uVar5 = *puVar6;
            ((undefined8 *)(lVar14 + lVar12))[1] = puVar6[1];
            *(undefined8 *)(lVar14 + lVar12) = uVar5;
            uVar13 = (ulong)*(uint *)(lVar17 + 0x58);
          }
          uVar18 = uVar18 + 1;
          lVar12 = lVar12 + 0x10;
        } while (uVar18 < uVar13);
      }
      uVar9 = 0xc;
      goto LAB_0041aa44;
    }
  }
LAB_0041aa34:
  pbVar7 = (byte *)FUN_004258a4(param_1,lVar15);
  uVar9 = 6;
LAB_0041aa44:
  *param_2 = pbVar7;
  *(undefined4 *)((long)param_2 + 0xc) = uVar9;
  return;
LAB_0041ab44:
  uVar10 = (uint)*(byte *)(lVar15 + 7);
  iVar11 = 1;
  lVar14 = lVar14 + 1;
  bVar4 = false;
  if (1 << (ulong)(uVar10 & 0x1f) <= lVar14) goto LAB_0041a928;
  goto LAB_0041aaa0;
}

