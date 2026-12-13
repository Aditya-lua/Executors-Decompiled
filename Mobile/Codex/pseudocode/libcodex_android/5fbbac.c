// function: FUN_005fbbac
// address: 0x5fbbac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005fbbac(undefined8 param_1,long param_2,long param_3,uint param_4,uint param_5,
                 uint param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0xe:
  case 0x10:
  case 0x12:
  case 0x54:
    if ((param_6 & 1) == 0) {
      return;
    }
    uVar3 = *(uint *)(param_2 + 0xc) >> 0x10;
    uVar4 = (ulong)(*(uint *)(param_2 + 0xc) >> 0x16) & 0xfffffc0000000003;
code_r0x005fbbe0:
    uVar4 = uVar4 & 3;
    uVar6 = 1L << ((ulong)uVar3 & 0x3f) | *(ulong *)(param_3 + uVar4 * 8);
code_r0x005fbbf0:
    *(ulong *)(param_3 + uVar4 * 8) = uVar6;
    break;
  case 0x14:
  case 0x55:
    bVar1 = *(byte *)(param_2 + 0xd);
    uVar4 = (ulong)bVar1;
    uVar3 = (uint)bVar1;
    if (0xfd < uVar3) {
      uVar3 = 0xfe;
    }
    if ((uint)bVar1 < uVar3 + 2) {
      do {
        uVar2 = (uint)uVar4 >> 6 & 3;
        uVar6 = uVar4 & 0x3f;
        uVar5 = (uint)uVar4 + 1;
        uVar4 = (ulong)uVar5;
        *(ulong *)(param_3 + (ulong)uVar2 * 8) =
             1L << uVar6 | *(ulong *)(param_3 + (ulong)uVar2 * 8);
      } while (uVar3 + 2 != uVar5);
    }
    break;
  case 0x15:
  case 0x57:
    uVar3 = *(uint *)(param_2 + 0xc);
    uVar5 = uVar3 >> 0x18;
    if (uVar5 == 1) {
      return;
    }
    if (uVar5 != 0) {
      uVar3 = uVar3 >> 8 & 0xff;
      uVar2 = (uVar5 + uVar3) - 1;
      uVar5 = uVar2;
      if (0xff < uVar2) {
        uVar5 = 0x100;
      }
      if (uVar2 <= uVar3) {
        return;
      }
      do {
        uVar4 = (ulong)uVar3;
        uVar2 = uVar3 >> 6 & 3;
        uVar3 = uVar3 + 1;
        *(ulong *)(param_3 + (ulong)uVar2 * 8) =
             1L << (uVar4 & 0x3f) | *(ulong *)(param_3 + (ulong)uVar2 * 8);
      } while (uVar5 != uVar3);
      return;
    }
    goto joined_r0x005fbdc0;
  case 0x37:
    if ((param_6 & 1) == 0) {
      return;
    }
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x11:
  case 0x13:
  case 0x21:
  case 0x22:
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
  case 0x40:
  case 0x42:
  case 0x47:
  case 0x48:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x5a:
    uVar3 = *(uint *)(param_2 + 0xc) >> 8;
    uVar4 = (ulong)(*(uint *)(param_2 + 0xc) >> 0xe);
    goto code_r0x005fbbe0;
  case 0x38:
  case 0x3b:
  case 0x3d:
  case 0x4c:
    if ((param_4 & 1) != 0) {
      bVar1 = *(byte *)(param_2 + 0xd);
      uVar4 = (ulong)bVar1;
      uVar3 = (uint)bVar1;
      if (0xfc < uVar3) {
        uVar3 = 0xfd;
      }
      if ((uint)bVar1 < uVar3 + 3) {
        do {
          uVar2 = (uint)uVar4 >> 6 & 3;
          uVar6 = uVar4 & 0x3f;
          uVar5 = (uint)uVar4 + 1;
          uVar4 = (ulong)uVar5;
          *(ulong *)(param_3 + (ulong)uVar2 * 8) =
               1L << uVar6 | *(ulong *)(param_3 + (ulong)uVar2 * 8);
        } while (uVar3 + 3 != uVar5);
      }
    }
    break;
  case 0x39:
    if (((param_4 & 1) != 0) && (((*(uint *)(param_2 + 0xc) ^ 0xffffffff) & 0xfe00) != 0)) {
      uVar4 = (ulong)(*(uint *)(param_2 + 0xc) >> 8) + 2;
      uVar3 = (uint)uVar4 >> 6 & 3;
      *(ulong *)(param_3 + (ulong)uVar3 * 8) =
           *(ulong *)(param_3 + (ulong)uVar3 * 8) | 1L << (uVar4 & 0x3f);
      return;
    }
    break;
  case 0x3a:
    if ((param_4 & 1) != 0) {
      uVar3 = *(uint *)(param_2 + 0xc);
      if (((uVar3 ^ 0xffffffff) & 0xfe00) != 0) {
        uVar4 = (ulong)(uVar3 >> 8) + 2;
        uVar5 = (uint)uVar4 >> 6 & 3;
        *(ulong *)(param_3 + (ulong)uVar5 * 8) =
             *(ulong *)(param_3 + (ulong)uVar5 * 8) | 1L << (uVar4 & 0x3f);
      }
      if (*(byte *)(param_2 + 0x10) != 0) {
        uVar2 = uVar3 >> 8 & 0xff;
        uVar3 = uVar2 + 3;
        uVar5 = *(byte *)(param_2 + 0x10) + uVar3;
        if (0xff < uVar5) {
          uVar5 = 0x100;
        }
        if (uVar2 < 0xfd) {
          do {
            uVar4 = (ulong)uVar3;
            uVar2 = uVar3 >> 6 & 3;
            uVar3 = uVar3 + 1;
            *(ulong *)(param_3 + (ulong)uVar2 * 8) =
                 1L << (uVar4 & 0x3f) | *(ulong *)(param_3 + (ulong)uVar2 * 8);
          } while (uVar5 != uVar3);
        }
      }
    }
    break;
  case 0x3f:
    uVar3 = *(uint *)(param_2 + 0xc);
    uVar5 = uVar3 >> 0x10 & 0xff;
    if (uVar5 == 1) {
      return;
    }
    if (uVar5 != 0) {
      uVar5 = uVar3 >> 8 & 0xff;
      uVar2 = (uVar5 + (uVar3 >> 0x10 & 0xff)) - 1;
      uVar3 = uVar2;
      if (0xff < uVar2) {
        uVar3 = 0x100;
      }
      if (uVar2 <= uVar5) {
        return;
      }
      do {
        uVar4 = (ulong)uVar5;
        uVar2 = uVar5 >> 6 & 3;
        uVar5 = uVar5 + 1;
        *(ulong *)(param_3 + (ulong)uVar2 * 8) =
             1L << (uVar4 & 0x3f) | *(ulong *)(param_3 + (ulong)uVar2 * 8);
      } while (uVar3 != uVar5);
      return;
    }
joined_r0x005fbdc0:
    if ((param_5 & 1) != 0) {
      uVar4 = (ulong)(uVar3 >> 0xe) & 3;
      *(ulong *)(param_3 + uVar4 * 8) =
           *(ulong *)(param_3 + uVar4 * 8) | -1L << ((ulong)(uVar3 >> 8) & 0x3f);
      if ((uVar3 >> 8 & 0xff) < 0xc0) {
        memset((void *)(param_3 + uVar4 * 8 + 8),0xff,uVar4 * 8 ^ 0x18);
        return;
      }
      return;
    }
    uVar4 = (ulong)(uVar3 >> 0xe) & 3;
    uVar6 = *(ulong *)(param_3 + uVar4 * 8) | 1L << ((ulong)(uVar3 >> 8) & 0x3f);
    goto code_r0x005fbbf0;
  }
  return;
}

