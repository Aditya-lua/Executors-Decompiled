// function: FUN_0024bab0
// address: 0x24bab0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0024bab0(void)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  
  uVar2 = 0;
  uRam0000000000880ae0 = 0;
  _DAT_00880ad8 = 0;
  uRam0000000000880af0 = 0;
  _DAT_00880ae8 = 0;
  uRam0000000000880b00 = 0;
  _DAT_00880af8 = 0;
  uRam0000000000880b10 = 0;
  _DAT_00880b08 = 0;
  uRam0000000000880b20 = 0;
  _DAT_00880b18 = 0;
  uRam0000000000880b30 = 0;
  _DAT_00880b28 = 0;
  uRam0000000000880b40 = 0;
  _DAT_00880b38 = 0;
  uRam0000000000880b50 = 0;
  _DAT_00880b48 = 0;
  uRam0000000000880b60 = 0;
  _DAT_00880b58 = 0;
  uRam0000000000880b70 = 0;
  _DAT_00880b68 = 0;
  uRam0000000000880b80 = 0;
  _DAT_00880b78 = 0;
  uRam0000000000880b90 = 0;
  _DAT_00880b88 = 0;
  uRam0000000000880ba0 = 0;
  _DAT_00880b98 = 0;
  uRam0000000000880bb0 = 0;
  _DAT_00880ba8 = 0;
  uRam0000000000880bc0 = 0;
  _DAT_00880bb8 = 0;
  uRam0000000000880bd0 = 0;
  _DAT_00880bc8 = 0;
  uRam0000000000880be0 = 0;
  _DAT_00880bd8 = 0;
  uRam0000000000880bf0 = 0;
  _DAT_00880be8 = 0;
  uRam0000000000880c00 = 0;
  _DAT_00880bf8 = 0;
  uRam0000000000880c10 = 0;
  _DAT_00880c08 = 0;
  uRam0000000000880c20 = 0;
  _DAT_00880c18 = 0;
  uRam0000000000880c30 = 0;
  _DAT_00880c28 = 0;
  uRam0000000000880c40 = 0;
  _DAT_00880c38 = 0;
  uRam0000000000880c50 = 0;
  _DAT_00880c48 = 0;
  uRam0000000000880c60 = 0;
  _DAT_00880c58 = 0;
  uRam0000000000880c70 = 0;
  _DAT_00880c68 = 0;
  uRam0000000000880c80 = 0;
  _DAT_00880c78 = 0;
  uRam0000000000880c90 = 0;
  _DAT_00880c88 = 0;
  uRam0000000000880ca0 = 0;
  _DAT_00880c98 = 0;
  uRam0000000000880cb0 = 0;
  _DAT_00880ca8 = 0;
  uRam0000000000880cc0 = 0;
  _DAT_00880cb8 = 0;
  uRam0000000000880cd0 = 0;
  _DAT_00880cc8 = 0;
  do {
    if (uVar2 == 0) {
      uVar4 = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
      do {
        uVar5 = 0;
        uVar7 = uVar2 & 0xffffffff;
        uVar6 = uVar3;
        do {
          uVar1 = uVar6 & 1;
          uVar6 = uVar6 >> 1 & 0x7f;
          uVar5 = -uVar1 & (uint)uVar7 ^ uVar5;
          uVar7 = (ulong)((uint)(int)(char)uVar7 >> 7 & 0x1b ^ (uint)uVar7 << 1);
        } while (uVar6 != 0);
        if ((uVar5 & 0xff) == 1) goto LAB_0024bbb4;
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x100);
      uVar3 = 0;
LAB_0024bbb4:
      uVar4 = (undefined1)uVar2;
    }
    uVar7 = (ulong)((uVar3 >> 7 & 1 | uVar3 << 1) ^ (uVar3 >> 6 & 3 | uVar3 << 2) ^
                    (uVar3 >> 5 & 7 | uVar3 << 3) ^ (uVar3 >> 4 & 0xf | uVar3 << 4) ^ uVar3) & 0xff
            ^ 99;
    (&DAT_00880ad8)[uVar2] = (char)uVar7;
    uVar2 = uVar2 + 1;
    (&DAT_00880bd8)[uVar7] = uVar4;
    if (uVar2 == 0x100) {
      return;
    }
  } while( true );
}

