// function: FUN_004f1468
// address: 0x4f1468
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004f1468(long param_1,uint param_2,uint param_3)

{
  ushort *puVar1;
  uint *puVar2;
  long lVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ushort uVar12;
  uint uVar13;
  
  puVar1 = (ushort *)(param_1 + (ulong)param_2);
  uVar5 = *puVar1 >> 8;
  uVar4 = *puVar1 << 8;
  uVar12 = uVar5 | uVar4;
  if (uVar12 < 4) {
    if (uVar12 == 0) {
      if ((int)param_3 < (int)(((uint)(puVar1[1] >> 8) | (puVar1[1] & 0xff00ff) << 8) - 6)) {
        return (uint)*(byte *)((long)puVar1 + (ulong)param_3 + 6);
      }
      return 0;
    }
    if (uVar12 == 2) {
      return 0;
    }
  }
  else {
    if (uVar12 == 4) {
      uVar12 = puVar1[5];
      uVar11 = (ulong)*(byte *)((long)puVar1 + 0xd) & 0xfe | (ulong)(byte)puVar1[6] << 8;
      lVar3 = param_1 + (ulong)(param_2 + 0xe);
      uVar5 = *(ushort *)(lVar3 + uVar11);
      uVar4 = puVar1[3];
      iVar10 = 0;
      if (((uint)(uVar5 >> 8) | (uVar5 & 0xff00ff) << 8) <= param_3) {
        iVar10 = (int)uVar11;
      }
      uVar8 = param_2 + iVar10 + 0xc;
      if (uVar12 >> 8 != 0 || (uVar12 & 0xff) != 0) {
        uVar12 = uVar12 >> 8 | uVar12 << 8;
        uVar13 = (uint)(puVar1[4] >> 8) | (puVar1[4] & 0xff00ff) << 8;
        do {
          uVar11 = (ulong)(uVar13 >> 1) & 0x7ffe;
          uVar5 = *(ushort *)(param_1 + (ulong)uVar8 + uVar11);
          if (param_3 <= ((uint)(uVar5 >> 8) | (uVar5 & 0xff00ff) << 8)) {
            uVar11 = 0;
          }
          uVar12 = uVar12 - 1;
          uVar13 = uVar13 >> 1;
          uVar8 = (int)uVar11 + uVar8;
        } while (uVar12 != 0);
      }
      uVar11 = (ulong)((uVar8 - param_2) + 0x1fff4) & 0x1fffe;
      uVar13 = 0;
      uVar12 = *(ushort *)
                ((long)puVar1 + uVar11 + (uVar4 >> 8 & 0xfffe | (uVar4 & 0xff00ff) << 8) + 0x10);
      uVar8 = (uint)(uVar12 >> 8) | (uVar12 & 0xff00ff) << 8;
      if ((uVar8 <= param_3) &&
         (uVar12 = *(ushort *)(lVar3 + uVar11),
         param_3 <= ((uint)(uVar12 >> 8) | (uVar12 & 0xff00ff) << 8))) {
        uVar13 = ((uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8) >> 1;
        uVar9 = (ulong)(uVar13 * 6);
        uVar12 = *(ushort *)((long)puVar1 + uVar9 + uVar11 + 0x10);
        uVar6 = (uint)(uVar12 >> 8) | (uVar12 & 0xff00ff) << 8;
        if (uVar6 == 0) {
          uVar12 = *(ushort *)((long)puVar1 + uVar11 + (uVar13 << 2) + 0x10);
          return param_3 + ((uint)(uVar12 >> 8) | (uVar12 & 0xff00ff) << 8) & 0xffff;
        }
        uVar12 = *(ushort *)
                  (param_1 + (ulong)uVar6 + (long)(int)((param_3 - uVar8) * 2) +
                   param_2 + uVar9 + uVar11 + 0x10);
        uVar13 = (uint)(uVar12 >> 8) | (uVar12 & 0xff00ff) << 8;
      }
      return uVar13;
    }
    if (uVar12 == 6) {
      uVar8 = (uint)(puVar1[3] >> 8) | (puVar1[3] & 0xff00ff) << 8;
      if (param_3 < uVar8) {
        return 0;
      }
      if (param_3 < uVar8 + ((uint)(puVar1[4] >> 8) | (puVar1[4] & 0xff00ff) << 8)) {
        uVar12 = *(ushort *)((long)puVar1 + (ulong)((param_3 - uVar8) * 2) + 10);
        return (uint)(uVar12 >> 8) | (uVar12 & 0xff00ff) << 8;
      }
      return 0;
    }
  }
  if (((uVar5 & 0xfffe | uVar4) == 0xc) &&
     (uVar8 = (*(uint *)(puVar1 + 6) & 0xff00ff00) >> 8 | (*(uint *)(puVar1 + 6) & 0xff00ff) << 8,
     uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, 0 < (int)uVar8)) {
    iVar10 = 0;
    do {
      uVar13 = iVar10 + (uVar8 - iVar10 >> 1);
      puVar2 = (uint *)((long)puVar1 + (ulong)(uVar13 * 0xc) + 0x10);
      uVar6 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
      uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
      iVar7 = param_3 - uVar6;
      if (uVar6 <= param_3) {
        uVar6 = (puVar2[1] & 0xff00ff00) >> 8 | (puVar2[1] & 0xff00ff) << 8;
        if (param_3 <= (uVar6 >> 0x10 | uVar6 << 0x10)) {
          if (uVar12 != 0xc) {
            iVar7 = 0;
          }
          uVar8 = (puVar2[2] & 0xff00ff00) >> 8 | (puVar2[2] & 0xff00ff) << 8;
          return (uVar8 >> 0x10 | uVar8 << 0x10) + iVar7;
        }
        iVar10 = uVar13 + 1;
        uVar13 = uVar8;
      }
      uVar8 = uVar13;
    } while (iVar10 < (int)uVar8);
  }
  return 0;
}

