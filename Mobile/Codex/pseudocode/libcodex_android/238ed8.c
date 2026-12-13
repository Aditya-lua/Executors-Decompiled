// function: FUN_00238ed8
// address: 0x238ed8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00238ed8(long param_1,uint param_2,undefined8 param_3,byte *param_4)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  uint uVar16;
  byte bVar17;
  ulong uVar18;
  ulong uVar19;
  byte *pbVar20;
  long lVar21;
  byte *pbVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint local_c0;
  undefined8 local_90;
  undefined8 local_88;
  uint local_74;
  byte local_70 [4];
  byte local_6c;
  byte local_6b;
  byte local_6a;
  byte local_69;
  byte local_68;
  byte local_67;
  byte local_66;
  byte local_65;
  byte local_64;
  byte local_63;
  byte local_62;
  byte local_61;
  
  if (param_2 != 0) {
    bVar2 = param_4[7];
    bVar3 = param_4[6];
    uVar26 = 0;
    uVar27 = 0;
    uVar23 = 0;
    bVar17 = 0;
    bVar4 = param_4[5];
    local_90 = 0;
    local_88 = 0;
    bVar5 = param_4[4];
    bVar6 = param_4[3];
    local_74 = 0;
    bVar7 = param_4[2];
    bVar8 = param_4[1];
    bVar9 = *param_4;
    local_c0 = 0;
    uVar24 = param_2;
    do {
      uVar16 = param_2 + uVar26 * -0x10;
      local_62 = (byte)uVar27;
      local_61 = (byte)uVar26;
      uVar18 = (ulong)uVar24;
      if (uVar18 < 2) {
        uVar18 = 1;
      }
      local_66 = (byte)(local_90 >> 0x20);
      if (0xf < uVar18) {
        uVar18 = 0x10;
      }
      local_67 = (byte)local_90;
      local_65 = (byte)local_88;
      local_64 = (byte)(local_88 >> 0x20);
      uVar28 = uVar16;
      if (uVar16 < 2) {
        uVar28 = 1;
      }
      local_63 = (byte)local_74;
      if (0xf < uVar28) {
        uVar28 = 0x10;
      }
      uVar25 = (ulong)uVar28;
      local_70[0] = bVar9;
      local_70[1] = bVar8;
      local_70[2] = bVar7;
      local_70[3] = bVar6;
      local_6c = bVar5;
      local_6b = bVar4;
      local_6a = bVar3;
      local_69 = bVar2;
      local_68 = bVar17;
      FUN_002392fc(param_3,local_70);
      uVar29 = param_2 - (int)uVar23;
      if (0xf < uVar29) {
        uVar29 = 0x10;
      }
      if (uVar16 < 8) {
        uVar19 = 0;
LAB_002391f4:
        do {
          *(byte *)(param_1 + uVar23 + uVar19) =
               *(byte *)(param_1 + uVar23 + uVar19) ^ local_70[uVar19];
          uVar19 = uVar19 + 1;
        } while (uVar19 < uVar29);
      }
      else if (uVar16 < 0x10) {
        uVar19 = 0;
LAB_0023902c:
        pbVar20 = local_70 + uVar19;
        lVar21 = uVar19 - (uVar18 & 0x18);
        lVar1 = param_1 + uVar19;
        uVar19 = uVar25 & 0x18;
        pbVar22 = (byte *)(lVar1 + uVar23);
        do {
          bVar10 = pbVar20[6];
          lVar21 = lVar21 + 8;
          bVar11 = pbVar20[5];
          bVar12 = pbVar20[4];
          bVar13 = pbVar20[2];
          bVar14 = pbVar20[3];
          pbVar22[7] = pbVar22[7] ^ pbVar20[7];
          pbVar22[5] = pbVar22[5] ^ bVar11;
          bVar15 = pbVar20[1];
          pbVar22[4] = pbVar22[4] ^ bVar12;
          bVar11 = *pbVar20;
          pbVar22[6] = pbVar22[6] ^ bVar10;
          pbVar22[3] = pbVar22[3] ^ bVar14;
          pbVar22[2] = pbVar22[2] ^ bVar13;
          pbVar22[1] = pbVar22[1] ^ bVar15;
          *pbVar22 = *pbVar22 ^ bVar11;
          pbVar20 = pbVar20 + 8;
          pbVar22 = pbVar22 + 8;
        } while (lVar21 != 0);
        if (uVar19 != uVar25) goto LAB_002391f4;
      }
      else {
        pbVar20 = (byte *)(param_1 + uVar23);
        pbVar20[0xf] = pbVar20[0xf] ^ local_61;
        pbVar20[0xd] = pbVar20[0xd] ^ local_63;
        pbVar20[0xe] = pbVar20[0xe] ^ local_62;
        pbVar20[10] = pbVar20[10] ^ local_66;
        pbVar20[8] = pbVar20[8] ^ local_68;
        pbVar20[0xb] = pbVar20[0xb] ^ local_65;
        pbVar20[9] = pbVar20[9] ^ local_67;
        pbVar20[6] = pbVar20[6] ^ local_6a;
        pbVar20[4] = pbVar20[4] ^ local_6c;
        uVar19 = uVar25 & 0x10;
        pbVar20[3] = pbVar20[3] ^ local_70[3];
        pbVar20[2] = pbVar20[2] ^ local_70[2];
        pbVar20[7] = pbVar20[7] ^ local_69;
        pbVar20[5] = pbVar20[5] ^ local_6b;
        pbVar20[1] = pbVar20[1] ^ local_70[1];
        *pbVar20 = *pbVar20 ^ local_70[0];
        pbVar20[0xc] = pbVar20[0xc] ^ local_64;
        if (uVar19 != uVar25) {
          if ((uVar28 >> 3 & 1) == 0) goto LAB_002391f4;
          goto LAB_0023902c;
        }
      }
      uVar26 = uVar26 + 1;
      uVar16 = (int)uVar23 + 0x10;
      uVar23 = (ulong)uVar16;
      if ((uVar26 & 0xff) == 0) {
        uVar27 = (local_c0 & 0xff) + 1;
        if (uVar27 >> 8 == 0) {
          local_c0 = uVar27;
        }
        else {
          local_74 = (local_74 & 0xff) + 1;
          if (local_74 >> 8 != 0) {
            uVar27 = (local_88._4_4_ & 0xff) + 1;
            local_88 = CONCAT44(uVar27,(uint)local_88);
            if (uVar27 >> 8 != 0) {
              uVar27 = ((uint)local_88 & 0xff) + 1;
              if (uVar27 >> 8 != 0) {
                uVar27 = (local_90._4_4_ & 0xff) + 1;
                local_90 = CONCAT44(uVar27,(uint)local_90);
                if (uVar27 >> 8 == 0) {
                  uVar27 = 0;
                }
                else {
                  uVar27 = ((uint)local_90 & 0xff) + 1;
                  if (uVar27 >> 8 != 0) {
                    uVar27 = 0;
                    local_90 = 0;
                    local_88 = 0;
                    local_74 = 0;
                    bVar17 = bVar17 + 1;
                    local_c0 = 0;
                    goto LAB_00238f5c;
                  }
                  local_90 = (ulong)uVar27;
                  uVar27 = 0;
                }
              }
              local_88 = (ulong)uVar27;
            }
            local_74 = 0;
          }
          uVar27 = 0;
          local_c0 = 0;
        }
      }
LAB_00238f5c:
      uVar24 = uVar24 - 0x10;
    } while (uVar16 < param_2);
  }
  return;
}

