// function: FUN_0080ad94
// address: 0x80ad94
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0080ad94(undefined2 *param_1,ulong param_2,ulong *param_3,ulong param_4,uint *param_5)

{
  uint *puVar1;
  ulong *puVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  long lVar13;
  
  if (param_4 == 0) {
    return 0xffffffffffffffb8;
  }
  lVar13 = param_4 - 8;
  if (param_4 < 8) {
    uVar9 = (ulong)(byte)*param_3;
    if ((long)param_4 < 5) {
      if (param_4 != 2) {
        if (param_4 != 3) {
          if (param_4 != 4) goto LAB_0080ae98;
          goto LAB_0080ae80;
        }
        goto LAB_0080ae88;
      }
LAB_0080ae90:
      uVar9 = uVar9 + (ulong)*(byte *)((long)param_3 + 1) * 0x100;
    }
    else {
      if (param_4 == 5) {
LAB_0080ae78:
        uVar9 = uVar9 + ((ulong)*(byte *)((long)param_3 + 4) << 0x20);
LAB_0080ae80:
        uVar9 = uVar9 + (ulong)*(byte *)((long)param_3 + 3) * 0x1000000;
LAB_0080ae88:
        uVar9 = uVar9 + (ulong)*(byte *)((long)param_3 + 2) * 0x10000;
        goto LAB_0080ae90;
      }
      if (param_4 == 6) {
LAB_0080ae70:
        uVar9 = uVar9 + ((ulong)*(byte *)((long)param_3 + 5) << 0x28);
        goto LAB_0080ae78;
      }
      if (param_4 == 7) {
        uVar9 = uVar9 | (ulong)*(byte *)((long)param_3 + 6) << 0x30;
        goto LAB_0080ae70;
      }
    }
LAB_0080ae98:
    uVar4 = (uint)*(byte *)((long)param_3 + (param_4 - 1));
    if (uVar4 == 0) {
      return 0xffffffffffffffec;
    }
    uVar8 = *param_5;
    uVar5 = uVar8 >> 0x10;
    uVar10 = (ulong)((int)LZCOUNT(uVar4) + (int)param_4 * -8 + 0x29);
    puVar6 = (undefined2 *)
             ((long)param_1 + (param_2 & ((long)param_2 >> 0x3f ^ 0xffffffffffffffffU)));
    if ((long)param_2 < 8) {
      uVar12 = (long)puVar6 - (long)param_1;
      puVar11 = param_3;
      goto joined_r0x0080b134;
    }
    lVar13 = 0;
  }
  else {
    uVar4 = (uint)*(byte *)((long)param_3 + (param_4 - 1));
    if (uVar4 == 0) {
      return 0xffffffffffffffff;
    }
    if (0xffffffffffffff88 < param_4) {
      return param_4;
    }
    uVar8 = *param_5;
    uVar9 = *(ulong *)((long)param_3 + lVar13);
    uVar5 = uVar8 >> 0x10;
    uVar4 = 8 - ((uint)LZCOUNT(uVar4) ^ 0x1f);
    uVar10 = (ulong)uVar4;
    puVar6 = (undefined2 *)
             ((long)param_1 + (param_2 & ((long)param_2 >> 0x3f ^ 0xffffffffffffffffU)));
    if ((long)param_2 < 8) {
      puVar11 = (ulong *)((long)param_3 + lVar13);
      if ((long)param_4 < 0x10) {
        if (lVar13 == 0) {
LAB_0080b140:
          uVar12 = (long)puVar6 - (long)param_1;
        }
        else {
          uVar8 = (uint)lVar13;
          if (param_3 <= (ulong *)((long)puVar11 - (ulong)(uVar4 >> 3))) {
            uVar8 = uVar4 >> 3;
          }
          puVar11 = (ulong *)((long)puVar11 - (ulong)uVar8);
          uVar10 = (ulong)(uVar4 + uVar8 * -8);
          uVar9 = *puVar11;
          uVar12 = (long)puVar6 - (long)param_1;
        }
      }
      else {
        uVar10 = (ulong)(uVar4 & 7);
        puVar11 = (ulong *)((long)puVar11 - (ulong)(uVar4 >> 3));
        uVar9 = *puVar11;
        uVar12 = (long)puVar6 - (long)param_1;
      }
      goto joined_r0x0080b134;
    }
  }
  uVar4 = -uVar5 & 0x3f;
  if ((uVar8 & 0xfc0000) < 0xc0000) {
    do {
      uVar8 = (uint)uVar10;
      if (lVar13 < 8) {
        puVar11 = (ulong *)((long)param_3 + lVar13);
        if (lVar13 == 0) goto LAB_0080b140;
        bVar3 = (ulong *)((long)puVar11 - (uVar10 >> 3)) < param_3;
        uVar7 = (uint)lVar13;
        if (!bVar3) {
          uVar7 = (uint)(uVar10 >> 3);
        }
        uVar8 = uVar8 + uVar7 * -8;
      }
      else {
        bVar3 = false;
        uVar7 = uVar8 >> 3;
        uVar8 = uVar8 & 7;
      }
      uVar10 = (ulong)uVar8;
      lVar13 = lVar13 - (ulong)uVar7;
      uVar9 = *(ulong *)((long)param_3 + lVar13);
      if (((undefined2 *)((long)puVar6 + -9) <= param_1) || (bVar3)) {
        uVar12 = (long)puVar6 - (long)param_1;
        puVar11 = (ulong *)((long)param_3 + lVar13);
        goto joined_r0x0080b134;
      }
      puVar1 = param_5 + ((uVar9 << (uVar10 & 0x3f)) >> uVar4) + 1;
      *param_1 = (short)*puVar1;
      uVar8 = uVar8 + *(byte *)((long)puVar1 + 2);
      param_1 = (undefined2 *)((long)param_1 + (ulong)*(byte *)((long)puVar1 + 3));
      puVar1 = param_5 + ((uVar9 << ((ulong)uVar8 & 0x3f)) >> uVar4) + 1;
      *param_1 = (short)*puVar1;
      uVar8 = uVar8 + *(byte *)((long)puVar1 + 2);
      param_1 = (undefined2 *)((long)param_1 + (ulong)*(byte *)((long)puVar1 + 3));
      puVar1 = param_5 + ((uVar9 << ((ulong)uVar8 & 0x3f)) >> uVar4) + 1;
      *param_1 = (short)*puVar1;
      uVar8 = uVar8 + *(byte *)((long)puVar1 + 2);
      param_1 = (undefined2 *)((long)param_1 + (ulong)*(byte *)((long)puVar1 + 3));
      puVar1 = param_5 + ((uVar9 << ((ulong)uVar8 & 0x3f)) >> uVar4) + 1;
      *param_1 = (short)*puVar1;
      uVar8 = uVar8 + *(byte *)((long)puVar1 + 2);
      param_1 = (undefined2 *)((long)param_1 + (ulong)*(byte *)((long)puVar1 + 3));
      puVar1 = param_5 + ((uVar9 << ((ulong)uVar8 & 0x3f)) >> uVar4) + 1;
      *param_1 = (short)*puVar1;
      uVar8 = uVar8 + *(byte *)((long)puVar1 + 2);
      uVar10 = (ulong)uVar8;
      param_1 = (undefined2 *)((long)param_1 + (ulong)*(byte *)((long)puVar1 + 3));
    } while (uVar8 < 0x41);
  }
  else {
    do {
      uVar8 = (uint)uVar10;
      if (lVar13 < 8) {
        puVar11 = (ulong *)((long)param_3 + lVar13);
        if (lVar13 == 0) goto LAB_0080b140;
        bVar3 = (ulong *)((long)puVar11 - (uVar10 >> 3)) < param_3;
        uVar7 = (uint)lVar13;
        if (!bVar3) {
          uVar7 = (uint)(uVar10 >> 3);
        }
        uVar8 = uVar8 + uVar7 * -8;
      }
      else {
        bVar3 = false;
        uVar7 = uVar8 >> 3;
        uVar8 = uVar8 & 7;
      }
      uVar10 = (ulong)uVar8;
      lVar13 = lVar13 - (ulong)uVar7;
      uVar9 = *(ulong *)((long)param_3 + lVar13);
      if (((undefined2 *)((long)puVar6 + -7) <= param_1) || (bVar3)) {
        puVar11 = (ulong *)((long)param_3 + lVar13);
        goto LAB_0080b140;
      }
      puVar1 = param_5 + ((uVar9 << (uVar10 & 0x3f)) >> uVar4) + 1;
      *param_1 = (short)*puVar1;
      uVar8 = uVar8 + *(byte *)((long)puVar1 + 2);
      param_1 = (undefined2 *)((long)param_1 + (ulong)*(byte *)((long)puVar1 + 3));
      puVar1 = param_5 + ((uVar9 << ((ulong)uVar8 & 0x3f)) >> uVar4) + 1;
      *param_1 = (short)*puVar1;
      uVar8 = uVar8 + *(byte *)((long)puVar1 + 2);
      param_1 = (undefined2 *)((long)param_1 + (ulong)*(byte *)((long)puVar1 + 3));
      puVar1 = param_5 + ((uVar9 << ((ulong)uVar8 & 0x3f)) >> uVar4) + 1;
      *param_1 = (short)*puVar1;
      uVar8 = uVar8 + *(byte *)((long)puVar1 + 2);
      param_1 = (undefined2 *)((long)param_1 + (ulong)*(byte *)((long)puVar1 + 3));
      puVar1 = param_5 + ((uVar9 << ((ulong)uVar8 & 0x3f)) >> uVar4) + 1;
      *param_1 = (short)*puVar1;
      uVar8 = uVar8 + *(byte *)((long)puVar1 + 2);
      uVar10 = (ulong)uVar8;
      param_1 = (undefined2 *)((long)param_1 + (ulong)*(byte *)((long)puVar1 + 3));
    } while (uVar8 < 0x41);
  }
  uVar12 = (long)puVar6 - (long)param_1;
  puVar11 = (ulong *)&DAT_001772a0;
joined_r0x0080b134:
  if (1 < uVar12) {
    if ((uint)uVar10 < 0x41) {
      do {
        uVar4 = (uint)uVar10;
        if (puVar11 < param_3 + 1) {
          puVar2 = param_3;
          if (puVar11 == param_3) goto joined_r0x0080b20c;
          uVar8 = (int)puVar11 - (int)param_3;
          bVar3 = (ulong *)((long)puVar11 - (uVar10 >> 3)) < param_3;
          if (!bVar3) {
            uVar8 = (uint)(uVar10 >> 3);
          }
          uVar7 = uVar4 + uVar8 * -8;
          puVar11 = (ulong *)((long)puVar11 - (ulong)uVar8);
          uVar9 = *puVar11;
        }
        else {
          bVar3 = false;
          uVar7 = uVar4 & 7;
          puVar11 = (ulong *)((long)puVar11 - (ulong)(uVar4 >> 3));
          uVar9 = *puVar11;
        }
        uVar10 = (ulong)uVar7;
        puVar2 = puVar11;
        if (((undefined2 *)((long)puVar6 + 0xfffffffffffffffeU) < param_1) || (bVar3))
        goto joined_r0x0080b20c;
        puVar1 = param_5 + ((uVar9 << (uVar10 & 0x3f)) >> (-uVar5 & 0x3f)) + 1;
        *param_1 = (short)*puVar1;
        uVar7 = uVar7 + *(byte *)((long)puVar1 + 2);
        uVar10 = (ulong)uVar7;
        param_1 = (undefined2 *)((long)param_1 + (ulong)*(byte *)((long)puVar1 + 3));
      } while (uVar7 < 0x41);
      puVar2 = (ulong *)&DAT_001772a0;
    }
    else {
      puVar2 = (ulong *)&DAT_001772a0;
    }
joined_r0x0080b20c:
    for (; puVar11 = puVar2, param_1 <= (undefined2 *)((long)puVar6 + 0xfffffffffffffffeU);
        param_1 = (undefined2 *)((long)param_1 + (ulong)*(byte *)((long)puVar1 + 3))) {
      puVar1 = param_5 + ((uVar9 << (uVar10 & 0x3f)) >> (-uVar5 & 0x3f)) + 1;
      *param_1 = (short)*puVar1;
      uVar10 = (ulong)((int)uVar10 + (uint)*(byte *)((long)puVar1 + 2));
      puVar2 = puVar11;
    }
  }
  uVar4 = (uint)uVar10;
  if (param_1 < puVar6) {
    param_5 = param_5 + ((uVar9 << (uVar10 & 0x3f)) >> ((ulong)-uVar5 & 0x3f)) + 1;
    *(char *)param_1 = (char)*param_5;
    if (*(char *)((long)param_5 + 3) == '\x01') {
      uVar4 = uVar4 + *(byte *)((long)param_5 + 2);
    }
    else if ((uVar4 < 0x40) && (uVar4 = uVar4 + *(byte *)((long)param_5 + 2), 0x3f < uVar4)) {
      uVar4 = 0x40;
    }
  }
  if (uVar4 != 0x40 || puVar11 != param_3) {
    param_2 = 0xffffffffffffffec;
  }
  return param_2;
}

