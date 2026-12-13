// function: FUN_008399a0
// address: 0x8399a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_008399a0(long param_1,byte *param_2,long *param_3,long param_4,uint *param_5,long *param_6,
                 ulong param_7,uint param_8)

{
  uint uVar1;
  byte bVar2;
  uint *puVar3;
  long lVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar5 = (byte *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (2 < (long)param_2 - (long)pbVar5)) && (*pbVar5 == 0xef)) &&
     ((pbVar5[1] == 0xbb && (pbVar5[2] == 0xbf)))) {
    pbVar5 = pbVar5 + 3;
    *param_3 = (long)pbVar5;
  }
  if (param_2 <= pbVar5) {
    return false;
  }
  puVar3 = (uint *)*param_6;
  do {
    puVar8 = puVar3;
    if (param_5 <= puVar8) break;
    bVar2 = *pbVar5;
    uVar6 = (uint)bVar2;
    if ((char)bVar2 < '\0') {
      if (uVar6 < 0xc2) {
        return (bool)2;
      }
      if (uVar6 < 0xe0) {
        if ((long)param_2 - (long)pbVar5 < 2) {
          return true;
        }
        if ((pbVar5[1] & 0xc0) != 0x80) {
          return (bool)2;
        }
        lVar4 = 2;
        uVar6 = pbVar5[1] & 0x3f | (uVar6 & 0x1f) << 6;
        if (param_7 < uVar6) {
          return (bool)2;
        }
      }
      else if (uVar6 < 0xf0) {
        if ((long)param_2 - (long)pbVar5 < 2) {
          return true;
        }
        uVar7 = (uint)pbVar5[1];
        if (uVar6 == 0xed) {
          uVar1 = uVar7 & 0xe0;
joined_r0x00839b0c:
          if (uVar1 != 0x80) {
            return (bool)2;
          }
        }
        else {
          if (uVar6 != 0xe0) {
            uVar1 = uVar7 & 0xc0;
            goto joined_r0x00839b0c;
          }
          if ((uVar7 & 0xe0) != 0xa0) {
            return (bool)2;
          }
        }
        if ((long)param_2 - (long)pbVar5 == 2) {
          return true;
        }
        if (((pbVar5[2] & 0xc0) != 0x80) ||
           (uVar6 = (uVar6 & 0xf) << 0xc | (uVar7 & 0x3f) << 6 | pbVar5[2] & 0x3f, param_7 < uVar6))
        {
          return (bool)2;
        }
        lVar4 = 3;
      }
      else {
        if (0xf4 < uVar6) {
          return (bool)2;
        }
        lVar4 = (long)param_2 - (long)pbVar5;
        if (lVar4 < 2) {
          return true;
        }
        uVar7 = (uint)pbVar5[1];
        if (uVar6 == 0xf4) {
          uVar1 = uVar7 & 0xf0;
joined_r0x00839b5c:
          if (uVar1 != 0x80) {
            return (bool)2;
          }
        }
        else {
          if (uVar6 != 0xf0) {
            uVar1 = uVar7 & 0xc0;
            goto joined_r0x00839b5c;
          }
          if (0x2f < uVar7 - 0x90) {
            return (bool)2;
          }
        }
        if (lVar4 == 2) {
          return true;
        }
        if ((pbVar5[2] & 0xc0) != 0x80) {
          return (bool)2;
        }
        if (lVar4 == 3) {
          return true;
        }
        if ((pbVar5[3] & 0xc0) != 0x80) {
          return (bool)2;
        }
        uVar6 = (uVar6 & 7) << 0x12 | (uVar7 & 0x3f) << 0xc | (pbVar5[2] & 0x3f) << 6 |
                pbVar5[3] & 0x3f;
        if (param_7 < uVar6) {
          return (bool)2;
        }
        lVar4 = 4;
      }
    }
    else {
      if (param_7 < bVar2) {
        return (bool)2;
      }
      lVar4 = 1;
    }
    *puVar8 = uVar6;
    *param_3 = (long)(pbVar5 + lVar4);
    lVar4 = *param_6;
    *param_6 = lVar4 + 4;
    pbVar5 = (byte *)*param_3;
    puVar3 = (uint *)(lVar4 + 4);
  } while (pbVar5 < param_2);
  return param_5 <= puVar8;
}

