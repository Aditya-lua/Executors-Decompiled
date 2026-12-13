// function: FUN_00819c08
// address: 0x819c08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00819c08(ulong param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  uint *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  if (param_1 < 0xd4) {
    uVar6 = 0x30;
    puVar5 = &DAT_00177c4c;
    do {
      uVar7 = uVar6 >> 1;
      puVar1 = puVar5 + uVar7 + 1;
      uVar6 = uVar6 + ~uVar7;
      if (param_1 <= puVar5[uVar7]) {
        puVar1 = puVar5;
        uVar6 = uVar7;
      }
      puVar5 = puVar1;
    } while (uVar6 != 0);
    return (ulong)*puVar1;
  }
  if (0xffffffffffffffc5 < param_1) {
    uVar2 = FUN_0081a328("__next_prime overflow");
    uVar3 = FUN_0085b1e0(0x10);
    FUN_0081a37c(uVar3,uVar2);
    uVar2 = FUN_0085b3c8(uVar3,&PTR_PTR_008732a8,FUN_00841614);
    FUN_0085b2cc(uVar3);
    puVar4 = (undefined8 *)FUN_0085cbfc(uVar2);
    uVar6 = FUN_0081bd18();
    *puVar4 = &PTR_FUN_00873290;
    return uVar6;
  }
  uVar7 = 0x30;
  uVar6 = param_1 / 0xd2;
  puVar5 = &DAT_00177d0c;
  do {
    uVar10 = uVar7 >> 1;
    puVar1 = puVar5 + uVar10 + 1;
    uVar7 = uVar7 + ~uVar10;
    if (param_1 % 0xd2 <= (ulong)puVar5[uVar10]) {
      puVar1 = puVar5;
      uVar7 = uVar10;
    }
    puVar5 = puVar1;
  } while (uVar7 != 0);
  lVar8 = (long)(puVar1 + -0x5df43) >> 2;
  do {
    uVar7 = uVar6 * 0xd2 + (ulong)(uint)(&DAT_00177d0c)[lVar8];
    lVar9 = 0x14;
    do {
      uVar11 = (ulong)*(uint *)((long)&DAT_00177c4c + lVar9);
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar7 / uVar11;
      }
      if (uVar10 < uVar11) {
        return uVar7;
      }
      if (uVar7 == uVar10 * uVar11) goto LAB_0081a304;
      lVar9 = lVar9 + 4;
    } while (lVar9 != 0xbc);
    uVar10 = 0x1a3;
    do {
      uVar12 = uVar10 - 0xd0;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar12) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0xc6;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0xc6) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0xc4;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0xc4) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0xc0;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0xc0) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0xbe;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0xbe) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0xba;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0xba) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0xb4;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0xb4) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0xb2;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0xb2) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0xac;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0xac) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0xa8;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0xa8) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0xa6;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0xa6) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0xa2;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0xa2) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x9c;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x9c) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x96;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x96) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x94;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x94) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x8e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x8e) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x8a;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x8a) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x88;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x88) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x82;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x82) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x7e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x7e) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x78;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x78) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x70;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x70) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x6c;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x6c) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x6a;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x6a) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x66;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x66) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 100;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 100) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x60;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x60) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x58;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x58) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x52;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x52) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x4e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x4e) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x48;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x48) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x46;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x46) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x42;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x42) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x3c;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x3c) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x3a;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x3a) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x34;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x34) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x2e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x2e) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x2a;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x2a) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x28;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x28) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x24;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x24) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x1e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x1e) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x1c;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x1c) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x16;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x16) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x12;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x12) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0x10;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0x10) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 0xc;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 0xc) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar10 - 10;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar10 - 10) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar11 = 0;
      if (uVar10 != 0) {
        uVar11 = uVar7 / uVar10;
      }
      if (uVar11 < uVar10) {
        return uVar7;
      }
      uVar11 = uVar11 * uVar10;
      uVar10 = uVar10 + 0xd2;
    } while (uVar7 != uVar11);
LAB_0081a304:
    if (lVar8 == 0x2f) {
      uVar6 = uVar6 + 1;
    }
    lVar9 = 0;
    if (lVar8 != 0x2f) {
      lVar9 = lVar8 + 1;
    }
    lVar8 = lVar9;
  } while( true );
}

