// function: FUN_008391b4
// address: 0x8391b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_008391b4(long param_1,byte *param_2,long *param_3,long param_4,ushort *param_5,
                 long *param_6,ulong param_7,uint param_8)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort *puVar5;
  byte *pbVar6;
  long lVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar6 = (byte *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (2 < (long)param_2 - (long)pbVar6)) && (*pbVar6 == 0xef)) &&
     ((pbVar6[1] == 0xbb && (pbVar6[2] == 0xbf)))) {
    pbVar6 = pbVar6 + 3;
    *param_3 = (long)pbVar6;
  }
  if (param_2 <= pbVar6) {
    return false;
  }
  puVar5 = (ushort *)*param_6;
  do {
    puVar9 = puVar5;
    if (param_5 <= puVar9) break;
    bVar2 = *pbVar6;
    if (param_7 < bVar2) {
      return (bool)2;
    }
    if ((char)bVar2 < '\0') {
      if (bVar2 < 0xc2) {
        return (bool)2;
      }
      uVar8 = (uint)bVar2;
      if (bVar2 < 0xe0) {
        if ((long)param_2 - (long)pbVar6 < 2) {
          return true;
        }
        if ((pbVar6[1] & 0xc0) != 0x80) {
          return (bool)2;
        }
        uVar8 = pbVar6[1] & 0x3f | (bVar2 & 0x1f) << 6;
        if (param_7 < uVar8) {
          return (bool)2;
        }
        *puVar9 = (ushort)uVar8;
        pbVar6 = pbVar6 + 2;
      }
      else if (uVar8 < 0xf0) {
        if ((long)param_2 - (long)pbVar6 < 2) {
          return true;
        }
        uVar10 = (uint)pbVar6[1];
        if (uVar8 == 0xed) {
          uVar8 = uVar10 & 0xe0;
joined_r0x0083931c:
          if (uVar8 != 0x80) {
            return (bool)2;
          }
        }
        else {
          if (uVar8 != 0xe0) {
            uVar8 = uVar10 & 0xc0;
            goto joined_r0x0083931c;
          }
          if ((uVar10 & 0xe0) != 0xa0) {
            return (bool)2;
          }
        }
        if ((long)param_2 - (long)pbVar6 == 2) {
          return true;
        }
        if (((pbVar6[2] & 0xc0) != 0x80) ||
           (uVar8 = (uVar10 & 0x3f) << 6, uVar10 = pbVar6[2] & 0x3f,
           param_7 < ((ushort)((ushort)bVar2 << 0xc) | uVar8 | uVar10))) {
          return (bool)2;
        }
        *puVar9 = (ushort)bVar2 << 0xc | (ushort)uVar8 | (ushort)uVar10;
        pbVar6 = pbVar6 + 3;
      }
      else {
        if (0xf4 < uVar8) {
          return (bool)2;
        }
        lVar7 = (long)param_2 - (long)pbVar6;
        if (lVar7 < 2) {
          return true;
        }
        bVar3 = pbVar6[1];
        uVar10 = (uint)bVar3;
        if (bVar2 == 0xf4) {
          uVar1 = uVar10 & 0xf0;
joined_r0x00839374:
          if (uVar1 != 0x80) {
            return (bool)2;
          }
        }
        else {
          if (uVar8 != 0xf0) {
            uVar1 = uVar10 & 0xc0;
            goto joined_r0x00839374;
          }
          if (0x2f < uVar10 - 0x90) {
            return (bool)2;
          }
        }
        if (lVar7 == 2) {
          return true;
        }
        bVar2 = pbVar6[2];
        if ((bVar2 & 0xc0) != 0x80) {
          return (bool)2;
        }
        if (lVar7 == 3) {
          return true;
        }
        bVar4 = pbVar6[3];
        if ((bVar4 & 0xc0) != 0x80) {
          return (bool)2;
        }
        if ((long)param_5 - (long)puVar9 < 4) {
          return true;
        }
        if (param_7 < (((ulong)uVar8 & 7) << 0x12 | ((ulong)bVar3 & 0x3f) << 0xc |
                       ((ulong)bVar2 & 0x3f) << 6 | (ulong)bVar4 & 0x3f)) {
          return (bool)2;
        }
        puVar9[1] = bVar4 & 0x3f | (bVar2 & 0xf) << 6 | 0xdc00;
        *param_6 = (long)(puVar9 + 1);
        lVar7 = *param_3;
        *puVar9 = ((ushort)((uVar10 & 0xf) << 2) |
                   (ushort)(((uVar8 & 7) << 2 | bVar3 >> 4 & 3) << 6) | bVar2 >> 4 & 3) + 0x3fc0 |
                  0xd800;
        pbVar6 = (byte *)(lVar7 + 4);
      }
    }
    else {
      *puVar9 = (ushort)bVar2;
      pbVar6 = pbVar6 + 1;
    }
    *param_3 = (long)pbVar6;
    lVar7 = *param_6;
    *param_6 = lVar7 + 2;
    pbVar6 = (byte *)*param_3;
    puVar5 = (ushort *)(lVar7 + 2);
  } while (pbVar6 < param_2);
  return param_5 <= puVar9;
}

