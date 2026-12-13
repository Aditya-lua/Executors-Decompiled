// function: FUN_002f113c
// address: 0x2f113c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


code * FUN_002f113c(void)

{
  int iVar1;
  code cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  code *pcVar10;
  code *pcVar11;
  long in_x3;
  ulong in_x4;
  ulong in_x5;
  uint uVar12;
  code *pcVar13;
  long lVar14;
  undefined *puVar15;
  int iVar16;
  long lVar17;
  undefined1 auVar18 [16];
  
  uVar3 = FUN_0085b1e0(0x18);
                    /* try { // try from 002f1154 to 002f115b has its CatchHandler @ 002f1174 */
  FUN_0083d518(uVar3,0xf);
  pcVar10 = thunk_FUN_00841614;
  uVar4 = FUN_0085b3c8(uVar3,&PTR_PTR_00872ff8);
                    /* catch() { ... } // from try @ 002f1154 with catch @ 002f1174 */
  FUN_0085b2cc(uVar3);
  auVar18 = FUN_0085cbfc(uVar4);
  pcVar6 = auVar18._8_8_;
  lVar17 = auVar18._0_8_;
  if (pcVar6 != pcVar10) {
    pcVar13 = pcVar6 + 1;
    uVar9 = (uint)(byte)*pcVar6;
    if ((pcVar13 != pcVar10) || (uVar9 != 0x24)) {
      if ((0x2e < uVar9 - 0x2e) || ((1L << ((ulong)(uVar9 - 0x2e) & 0x3f) & 0x600000000001U) == 0))
      {
        FUN_002e9328(lVar17);
        return pcVar13;
      }
      if ((pcVar13 == pcVar10) || (uVar9 != 0x5c)) {
        if (uVar9 == 0x2e) {
          puVar5 = (undefined8 *)FUN_00860984(0x10);
          lVar14 = *(long *)(lVar17 + 0x38);
          puVar15 = &DAT_00867d58;
          goto LAB_002f142c;
        }
      }
      else if (((byte)*pcVar13 - 0x24 < 0x3b) &&
              ((1L << ((ulong)((byte)*pcVar13 - 0x24) & 0x3f) & 0x580000000000441U) != 0)) {
        FUN_002e9328(lVar17);
        return pcVar6 + 2;
      }
    }
  }
  pcVar11 = pcVar10;
  pcVar13 = (code *)FUN_002e8948(lVar17,pcVar6);
  if (pcVar6 != pcVar13) {
    return pcVar13;
  }
  if (pcVar13 == pcVar10) {
    return pcVar13;
  }
  if (pcVar13 + 1 == pcVar10) {
    return pcVar13;
  }
  if (*pcVar13 != (code)0x5c) {
    return pcVar13;
  }
  if (pcVar13[1] == (code)0x28) {
    pcVar6 = pcVar13 + 2;
    if ((*(byte *)(lVar17 + 0x18) >> 1 & 1) == 0) {
      puVar5 = (undefined8 *)FUN_00860984(0x18);
      lVar14 = *(long *)(lVar17 + 0x38);
      iVar16 = *(int *)(lVar17 + 0x1c) + 1;
      uVar3 = *(undefined8 *)(lVar14 + 8);
      *(undefined8 **)(lVar17 + 0x38) = puVar5;
      *(int *)(lVar17 + 0x1c) = iVar16;
      *(int *)(puVar5 + 2) = iVar16;
      *puVar5 = &DAT_00867b70;
      puVar5[1] = uVar3;
      *(undefined8 **)(lVar14 + 8) = puVar5;
    }
    else {
      iVar16 = *(int *)(lVar17 + 0x1c);
    }
    do {
      pcVar13 = pcVar6;
      if (pcVar13 == pcVar10) goto LAB_002f1468;
      lVar14 = *(long *)(lVar17 + 0x38);
      iVar1 = *(int *)(lVar17 + 0x1c);
      pcVar11 = pcVar10;
      pcVar6 = (code *)FUN_002f1188(lVar17,pcVar13);
      if (pcVar6 == pcVar13) break;
      in_x4 = (ulong)(iVar1 + 1);
      in_x5 = (ulong)(*(int *)(lVar17 + 0x1c) + 1);
      pcVar11 = pcVar10;
      pcVar6 = (code *)FUN_002f1470(lVar17,pcVar6);
      in_x3 = lVar14;
    } while (pcVar6 != pcVar13);
    if (((pcVar13 + 1 != pcVar10) && (*pcVar13 == (code)0x5c)) && (pcVar13[1] == (code)0x29)) {
      pcVar13 = pcVar13 + 2;
      if ((*(byte *)(lVar17 + 0x18) >> 1 & 1) != 0) {
        return pcVar13;
      }
      puVar5 = (undefined8 *)FUN_00860984(0x18);
      lVar14 = *(long *)(lVar17 + 0x38);
      puVar15 = &DAT_00867ba8;
      *(int *)(puVar5 + 2) = iVar16;
LAB_002f142c:
      uVar3 = *(undefined8 *)(lVar14 + 8);
      *(undefined8 **)(lVar17 + 0x38) = puVar5;
      *puVar5 = puVar15 + 0x10;
      puVar5[1] = uVar3;
      *(undefined8 **)(lVar14 + 8) = puVar5;
      return pcVar13;
    }
LAB_002f1468:
    FUN_002e4d9c();
  }
  else {
    if (*pcVar13 != (code)0x5c) {
      return pcVar13;
    }
    uVar12 = (uint)(byte)pcVar13[1];
    uVar9 = uVar12 - 0x30;
    if (9 < uVar9) {
      return pcVar13;
    }
    if (8 < uVar12 - 0x31) {
      return pcVar13;
    }
    if (uVar9 <= *(uint *)(lVar17 + 0x1c)) {
      FUN_002e94d4(lVar17);
      return pcVar13 + 2;
    }
  }
  auVar18 = FUN_002e9488();
  pcVar6 = auVar18._8_8_;
  lVar14 = auVar18._0_8_;
  if (pcVar6 == pcVar11) {
    return pcVar6;
  }
  if (*pcVar6 == (code)0x2a) {
    FUN_002f09e8(lVar14,0,in_x3,in_x4 & 0xffffffff,in_x5 & 0xffffffff);
    return pcVar6 + 1;
  }
  if (pcVar6 + 1 == pcVar11) {
    return pcVar6;
  }
  if (*pcVar6 != (code)0x5c) {
    return pcVar6;
  }
  if (pcVar6[1] != (code)0x7b) {
    return pcVar6;
  }
  if ((pcVar6 + 2 != pcVar11) && (uVar9 = (byte)pcVar6[2] - 0x30, uVar9 < 10)) {
    pcVar6 = pcVar6 + 3;
    if (pcVar6 != pcVar11) {
      do {
        cVar2 = *pcVar6;
        if (9 < (byte)cVar2 - 0x30) goto LAB_002f1568;
        if (0xccccccb < (int)uVar9) goto LAB_002f17d8;
        pcVar6 = pcVar6 + 1;
        uVar9 = ((uint)(byte)cVar2 + uVar9 * 10) - 0x30;
      } while (pcVar6 != pcVar11);
      pcVar6 = pcVar11;
    }
LAB_002f1568:
    if (pcVar6 == pcVar11) goto LAB_002f17dc;
    pcVar13 = pcVar6 + 1;
    if (*pcVar6 != (code)0x2c) {
      if (((pcVar13 != pcVar11) && (*pcVar6 == (code)0x5c)) && (pcVar6[1] == (code)0x7d)) {
        puVar5 = (undefined8 *)FUN_00860984(0x10);
        lVar17 = *(long *)(lVar14 + 0x38);
        uVar3 = *(undefined8 *)(lVar17 + 8);
        *puVar5 = &DAT_00867768;
        puVar5[1] = uVar3;
        *(undefined8 *)(lVar17 + 8) = 0;
        puVar7 = (undefined8 *)FUN_00860984(0x38);
        iVar16 = *(int *)(lVar14 + 0x20);
        puVar7[1] = *(undefined8 *)(in_x3 + 8);
        puVar7[2] = puVar5;
        puVar7[3] = (long)(int)uVar9;
        puVar7[4] = (long)(int)uVar9;
        *puVar7 = &PTR_LAB_00867c00;
        *(int *)(puVar7 + 5) = iVar16;
        *(int *)((long)puVar7 + 0x2c) = (int)in_x4;
        *(int *)(puVar7 + 6) = (int)in_x5;
        *(undefined1 *)((long)puVar7 + 0x34) = 1;
        *(undefined8 *)(in_x3 + 8) = 0;
        puVar8 = (undefined8 *)FUN_00860984(0x10);
        *(undefined8 **)(lVar14 + 0x38) = puVar5;
        puVar8[1] = puVar7;
        *(undefined8 **)(lVar17 + 8) = puVar8;
        *puVar8 = &PTR_LAB_00867c90;
        *(undefined8 **)(in_x3 + 8) = puVar7;
        *(int *)(lVar14 + 0x20) = iVar16 + 1;
        return pcVar6 + 2;
      }
      goto LAB_002f17dc;
    }
    if ((pcVar13 == pcVar11) || (uVar12 = (byte)*pcVar13 - 0x30, 9 < uVar12)) {
      uVar12 = 0xffffffff;
    }
    else {
      pcVar13 = pcVar6 + 2;
      if (pcVar13 != pcVar11) {
        do {
          cVar2 = *pcVar13;
          if (9 < (byte)cVar2 - 0x30) goto LAB_002f16c0;
          if (0xccccccb < (int)uVar12) goto LAB_002f17d8;
          pcVar13 = pcVar13 + 1;
          uVar12 = ((uint)(byte)cVar2 + uVar12 * 10) - 0x30;
        } while (pcVar13 != pcVar11);
        pcVar13 = pcVar11;
      }
    }
LAB_002f16c0:
    if ((((pcVar13 == pcVar11) || (pcVar13 + 1 == pcVar11)) || (*pcVar13 != (code)0x5c)) ||
       (pcVar13[1] != (code)0x7d)) goto LAB_002f17dc;
    if (uVar12 == 0xffffffff) {
      FUN_002f09e8(lVar14,(long)(int)uVar9,in_x3,in_x4 & 0xffffffff,in_x5 & 0xffffffff);
      return pcVar13 + 2;
    }
    if ((int)uVar9 <= (int)uVar12) {
      puVar5 = (undefined8 *)FUN_00860984(0x10);
      lVar17 = *(long *)(lVar14 + 0x38);
      uVar3 = *(undefined8 *)(lVar17 + 8);
      *puVar5 = &DAT_00867768;
      puVar5[1] = uVar3;
      *(undefined8 *)(lVar17 + 8) = 0;
      puVar7 = (undefined8 *)FUN_00860984(0x38);
      iVar16 = *(int *)(lVar14 + 0x20);
      puVar7[1] = *(undefined8 *)(in_x3 + 8);
      puVar7[2] = puVar5;
      *(int *)(puVar7 + 5) = iVar16;
      *(int *)((long)puVar7 + 0x2c) = (int)in_x4;
      puVar7[3] = (long)(int)uVar9;
      puVar7[4] = (long)(int)uVar12;
      *puVar7 = &PTR_LAB_00867c00;
      *(int *)(puVar7 + 6) = (int)in_x5;
      *(undefined1 *)((long)puVar7 + 0x34) = 1;
      *(undefined8 *)(in_x3 + 8) = 0;
      puVar8 = (undefined8 *)FUN_00860984(0x10);
      *(undefined8 **)(lVar14 + 0x38) = puVar5;
      puVar8[1] = puVar7;
      *(undefined8 **)(lVar17 + 8) = puVar8;
      *puVar8 = &PTR_LAB_00867c90;
      *(undefined8 **)(in_x3 + 8) = puVar7;
      *(int *)(lVar14 + 0x20) = iVar16 + 1;
      return pcVar13 + 2;
    }
  }
LAB_002f17d8:
  FUN_002f0c04();
LAB_002f17dc:
  uVar3 = FUN_002f0c50();
  FUN_002f0c9c(pcVar10);
  uVar3 = FUN_0085cbfc(uVar3);
  FUN_002e3f7c(lVar17);
  uVar3 = FUN_0085cbfc(uVar3);
  FUN_002f0c9c(pcVar10);
  uVar3 = FUN_0085cbfc(uVar3);
  FUN_002e3f7c(lVar17);
  puVar5 = (undefined8 *)FUN_0085cbfc(uVar3);
  *puVar5 = &DAT_008677e0;
  if ((long *)puVar5[1] == (long *)0x0) {
    return (code *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x002f1854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar6 = (code *)(**(code **)(*(long *)puVar5[1] + 8))();
  return pcVar6;
}

