// function: FUN_005bb370
// address: 0x5bb370
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005bb370(long param_1,byte *param_2,long param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  long lVar29;
  size_t __n;
  undefined1 local_4a0 [2];
  undefined1 uStack_49e;
  undefined1 local_49d;
  ulong local_498;
  ulong uStack_490;
  undefined1 auStack_480 [1024];
  long local_80;
  
  lVar8 = tpidr_el0;
  local_80 = *(long *)(lVar8 + 0x28);
  if (*(char **)(param_1 + 0x10) == (char *)0x0) {
LAB_005bb74c:
    if (param_3 != 0) {
      lVar29 = 0;
      pbVar2 = param_2 + param_3;
      do {
        if (((*(byte *)(param_1 + 0x41) & 1) != 0) || ((*(byte *)(param_1 + 0x43) & 1) != 0)) break;
        bVar3 = *param_2;
        local_49d = 0;
        _local_4a0 = (uint3)bVar3;
        uVar18 = (uint)bVar3;
        uVar19 = 0x61;
        switch(bVar3) {
        case 7:
          break;
        case 8:
          uVar19 = 0x62;
          break;
        case 9:
          uVar19 = 0x74;
          break;
        case 10:
          uVar19 = 0x6e;
          break;
        case 0xb:
          uVar19 = 0x76;
          break;
        case 0xc:
          uVar19 = 0x66;
          break;
        case 0xd:
          uVar19 = 0x72;
          break;
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x3d:
        case 0x3e:
        case 0x3f:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
        case 0x5a:
        case 0x5b:
        case 0x5d:
        case 0x5e:
        case 0x5f:
LAB_005bc0d8:
          if ((uVar18 < 0x20) || (uVar18 == 0x7f)) {
            uVar22 = 0;
            uVar21 = 0x1a;
            uVar23 = 0x430b8b84;
            uVar24 = 0xd366a133;
            iVar20 = 10;
            uVar17 = 0x61707865;
            uVar16 = 0x3320646e;
            uVar12 = 0x79622d32;
            uVar25 = 0x6b206574;
            uVar9 = 0xbbe22926;
            uVar26 = 0xc25665ba;
            uVar27 = 0x4bee3988;
            uVar14 = 0x7b03ee4a;
            uVar13 = 0x1238e50e;
            uVar28 = 0x754a8186;
            uVar15 = 0x93ad20e9;
            uVar11 = 0xf4dac623;
            do {
              uVar22 = uVar22 ^ uVar17 + uVar9;
              uVar24 = uVar24 ^ uVar16 + uVar27;
              uVar23 = uVar23 ^ uVar12 + uVar13;
              uVar4 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar21 = uVar21 ^ uVar25 + uVar15;
              uVar5 = uVar24 >> 0x10 | uVar24 << 0x10;
              uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
              uVar26 = uVar4 + uVar26;
              iVar20 = iVar20 + -1;
              uVar14 = uVar5 + uVar14;
              uVar28 = uVar6 + uVar28;
              uVar22 = uVar26 ^ uVar9;
              uVar11 = uVar21 + uVar11;
              uVar24 = uVar14 ^ uVar27;
              uVar23 = uVar28 ^ uVar13;
              uVar7 = uVar22 >> 0x14 | uVar22 << 0xc;
              uVar22 = uVar11 ^ uVar15;
              uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
              uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
              uVar17 = uVar7 + uVar17 + uVar9;
              uVar16 = uVar24 + uVar16 + uVar27;
              uVar12 = uVar23 + uVar12 + uVar13;
              uVar25 = uVar22 + uVar25 + uVar15;
              uVar4 = uVar17 ^ uVar4;
              uVar5 = uVar16 ^ uVar5;
              uVar6 = uVar12 ^ uVar6;
              uVar13 = uVar4 >> 0x18 | uVar4 << 8;
              uVar21 = uVar25 ^ uVar21;
              uVar27 = uVar5 >> 0x18 | uVar5 << 8;
              uVar15 = uVar6 >> 0x18 | uVar6 << 8;
              uVar21 = uVar21 >> 0x18 | uVar21 << 8;
              uVar26 = uVar13 + uVar26;
              uVar14 = uVar27 + uVar14;
              uVar28 = uVar15 + uVar28;
              uVar7 = uVar26 ^ uVar7;
              uVar11 = uVar21 + uVar11;
              uVar24 = uVar14 ^ uVar24;
              uVar23 = uVar28 ^ uVar23;
              uVar22 = uVar11 ^ uVar22;
              uVar24 = uVar24 >> 0x19 | uVar24 << 7;
              uVar23 = uVar23 >> 0x19 | uVar23 << 7;
              uVar22 = uVar22 >> 0x19 | uVar22 << 7;
              uVar9 = uVar7 >> 0x19 | uVar7 << 7;
              uVar17 = uVar24 + uVar17;
              uVar16 = uVar23 + uVar16;
              uVar12 = uVar22 + uVar12;
              uVar25 = uVar25 + uVar9;
              uVar21 = uVar21 ^ uVar17;
              uVar13 = uVar16 ^ uVar13;
              uVar27 = uVar12 ^ uVar27;
              uVar4 = uVar21 >> 0x10 | uVar21 << 0x10;
              uVar15 = uVar25 ^ uVar15;
              uVar21 = uVar13 >> 0x10 | uVar13 << 0x10;
              uVar13 = uVar27 >> 0x10 | uVar27 << 0x10;
              uVar27 = uVar15 >> 0x10 | uVar15 << 0x10;
              uVar28 = uVar4 + uVar28;
              uVar11 = uVar21 + uVar11;
              uVar26 = uVar13 + uVar26;
              uVar24 = uVar28 ^ uVar24;
              uVar23 = uVar11 ^ uVar23;
              uVar22 = uVar26 ^ uVar22;
              uVar14 = uVar27 + uVar14;
              uVar15 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar9 = uVar14 ^ uVar9;
              uVar5 = uVar24 >> 0x14 | uVar24 << 0xc;
              uVar6 = uVar22 >> 0x14 | uVar22 << 0xc;
              uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
              uVar16 = uVar15 + uVar16;
              uVar17 = uVar5 + uVar17;
              uVar12 = uVar6 + uVar12;
              uVar25 = uVar9 + uVar25;
              uVar21 = uVar16 ^ uVar21;
              uVar4 = uVar17 ^ uVar4;
              uVar13 = uVar12 ^ uVar13;
              uVar27 = uVar25 ^ uVar27;
              uVar22 = uVar21 >> 0x18 | uVar21 << 8;
              uVar21 = uVar4 >> 0x18 | uVar4 << 8;
              uVar24 = uVar13 >> 0x18 | uVar13 << 8;
              uVar23 = uVar27 >> 0x18 | uVar27 << 8;
              uVar11 = uVar22 + uVar11;
              uVar28 = uVar21 + uVar28;
              uVar26 = uVar24 + uVar26;
              uVar15 = uVar11 ^ uVar15;
              uVar14 = uVar23 + uVar14;
              uVar5 = uVar28 ^ uVar5;
              uVar6 = uVar26 ^ uVar6;
              uVar13 = uVar15 >> 0x19 | uVar15 << 7;
              uVar9 = uVar14 ^ uVar9;
              uVar27 = uVar5 >> 0x19 | uVar5 << 7;
              uVar15 = uVar6 >> 0x19 | uVar6 << 7;
              uVar9 = uVar9 >> 0x19 | uVar9 << 7;
            } while (iVar20 != 0);
            iVar20 = uVar16 + 0x3320646e;
            iVar1 = uVar25 + 0x6b206574;
            __n = 4;
            local_498 = CONCAT17((char)((uint)iVar20 >> 0x18),
                                 CONCAT16((char)((uint)iVar20 >> 0x10),
                                          CONCAT15((char)((uint)iVar20 >> 8),
                                                   CONCAT14((char)iVar20,uVar17 + 0x61707865)))) ^
                        0x575fd4c019d220c2;
            uStack_490 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),
                                           CONCAT15((char)((uint)iVar1 >> 8),
                                                    CONCAT14((char)iVar1,uVar12 + 0x79622d32)))) ^
                         0xecc836ae1a4f8031;
            local_49d = local_4a0[((ulong)uVar18 & 0xf) + 8];
            _local_4a0 = CONCAT12(local_4a0[(ulong)(bVar3 >> 4) + 8],0x785c);
          }
          else {
            __n = 1;
          }
          goto LAB_005bc374;
        case 0x22:
          if ((param_4 & 1) != 0) goto LAB_005bc0d8;
          uVar19 = 0x22;
          break;
        case 0x5c:
          uVar19 = 0x5c;
          break;
        case 0x60:
          if ((param_4 & 1) == 0) goto LAB_005bc0d8;
          uVar19 = 0x60;
          break;
        default:
          if ((uVar18 != 0x7b) || ((param_4 & 1) == 0)) goto LAB_005bc0d8;
          uVar19 = 0x7b;
        }
        __n = 2;
        _local_4a0 = CONCAT12(0,CONCAT11(uVar19,0x5c));
LAB_005bc374:
        if ((0x400 < __n + lVar29) && (lVar29 != 0)) {
          FUN_005b61c0(param_1,auStack_480,lVar29);
          lVar29 = 0;
        }
        memcpy(auStack_480 + lVar29,local_4a0,__n);
        param_2 = param_2 + 1;
        lVar29 = lVar29 + __n;
      } while (param_2 != pbVar2);
      if ((((*(byte *)(param_1 + 0x41) & 1) == 0) && ((*(byte *)(param_1 + 0x43) & 1) == 0)) &&
         (lVar29 != 0)) {
        FUN_005b61c0(param_1,auStack_480,lVar29);
      }
    }
    if (*(char **)(param_1 + 0x10) != (char *)0x0) {
      if (*(uint *)(param_1 + 0x18) < 2) {
        *(undefined4 *)(param_1 + 0x18) = 0x100;
        if (**(char **)(param_1 + 0x10) == '\x01') goto LAB_005bc42c;
      }
      else {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) - 1;
      }
    }
    if (*(long *)(lVar8 + 0x28) == local_80) {
      return;
    }
  }
  else {
    if (1 < *(uint *)(param_1 + 0x18)) {
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) - 1;
      goto LAB_005bb74c;
    }
    *(undefined4 *)(param_1 + 0x18) = 0x100;
    if (**(char **)(param_1 + 0x10) != '\x01') goto LAB_005bb74c;
LAB_005bc42c:
    uVar10 = FUN_0085b1e0(1);
    if (*(long *)(lVar8 + 0x28) == local_80) {
      FUN_0085b3c8(uVar10,&PTR_PTR_0086f068,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

