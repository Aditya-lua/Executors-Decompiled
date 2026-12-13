// function: FUN_00819bf0
// address: 0x819bf0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00819bf0(void)

{
  uint *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar2 = FUN_001f47d0("vector");
  if (uVar2 < 0xd4) {
    uVar7 = 0x30;
    puVar6 = &DAT_00177c4c;
    do {
      uVar8 = uVar7 >> 1;
      puVar1 = puVar6 + uVar8 + 1;
      uVar7 = uVar7 + ~uVar8;
      if (uVar2 <= puVar6[uVar8]) {
        puVar1 = puVar6;
        uVar7 = uVar8;
      }
      puVar6 = puVar1;
    } while (uVar7 != 0);
    return (ulong)*puVar1;
  }
  if (0xffffffffffffffc5 < uVar2) {
    uVar3 = FUN_0081a328("__next_prime overflow");
    uVar4 = FUN_0085b1e0(0x10);
    FUN_0081a37c(uVar4,uVar3);
    uVar3 = FUN_0085b3c8(uVar4,&PTR_PTR_008732a8,FUN_00841614);
    FUN_0085b2cc(uVar4);
    puVar5 = (undefined8 *)FUN_0085cbfc(uVar3);
    uVar2 = FUN_0081bd18();
    *puVar5 = &PTR_FUN_00873290;
    return uVar2;
  }
  uVar8 = 0x30;
  uVar7 = uVar2 / 0xd2;
  puVar6 = &DAT_00177d0c;
  do {
    uVar11 = uVar8 >> 1;
    puVar1 = puVar6 + uVar11 + 1;
    uVar8 = uVar8 + ~uVar11;
    if (uVar2 % 0xd2 <= (ulong)puVar6[uVar11]) {
      puVar1 = puVar6;
      uVar8 = uVar11;
    }
    puVar6 = puVar1;
  } while (uVar8 != 0);
  lVar9 = (long)(puVar1 + -0x5df43) >> 2;
  do {
    uVar2 = uVar7 * 0xd2 + (ulong)(uint)(&DAT_00177d0c)[lVar9];
    lVar10 = 0x14;
    do {
      uVar11 = (ulong)*(uint *)((long)&DAT_00177c4c + lVar10);
      uVar8 = 0;
      if (uVar11 != 0) {
        uVar8 = uVar2 / uVar11;
      }
      if (uVar8 < uVar11) {
        return uVar2;
      }
      if (uVar2 == uVar8 * uVar11) goto LAB_0081a304;
      lVar10 = lVar10 + 4;
    } while (lVar10 != 0xbc);
    uVar8 = 0x1a3;
    do {
      uVar12 = uVar8 - 0xd0;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar12) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0xc6;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0xc6) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0xc4;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0xc4) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0xc0;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0xc0) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0xbe;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0xbe) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0xba;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0xba) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0xb4;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0xb4) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0xb2;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0xb2) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0xac;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0xac) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0xa8;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0xa8) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0xa6;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0xa6) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0xa2;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0xa2) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x9c;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x9c) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x96;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x96) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x94;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x94) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x8e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x8e) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x8a;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x8a) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x88;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x88) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x82;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x82) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x7e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x7e) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x78;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x78) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x70;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x70) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x6c;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x6c) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x6a;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x6a) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x66;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x66) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 100;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 100) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x60;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x60) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x58;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x58) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x52;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x52) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x4e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x4e) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x48;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x48) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x46;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x46) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x42;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x42) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x3c;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x3c) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x3a;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x3a) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x34;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x34) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x2e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x2e) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x2a;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x2a) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x28;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x28) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x24;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x24) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x1e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x1e) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x1c;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x1c) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x16;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x16) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x12;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x12) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0x10;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0x10) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 0xc;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 0xc) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar12 = uVar8 - 10;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar2 / uVar12;
      }
      if (uVar11 < uVar8 - 10) {
        return uVar2;
      }
      if (uVar2 == uVar11 * uVar12) break;
      uVar11 = 0;
      if (uVar8 != 0) {
        uVar11 = uVar2 / uVar8;
      }
      if (uVar11 < uVar8) {
        return uVar2;
      }
      uVar11 = uVar11 * uVar8;
      uVar8 = uVar8 + 0xd2;
    } while (uVar2 != uVar11);
LAB_0081a304:
    if (lVar9 == 0x2f) {
      uVar7 = uVar7 + 1;
    }
    lVar10 = 0;
    if (lVar9 != 0x2f) {
      lVar10 = lVar9 + 1;
    }
    lVar9 = lVar10;
  } while( true );
}

