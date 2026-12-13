// function: FUN_006f42b0
// address: 0x6f42b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char FUN_006f42b0(long param_1,uint param_2)

{
  char cVar1;
  
  cVar1 = '\0';
  if (*(int *)(param_1 + 8) - 6U < 0x4e) {
    param_2 = param_2 & 0xff;
    switch(*(int *)(param_1 + 8)) {
    case 6:
    case 0xf:
    case 0x11:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2f:
    case 0x30:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x49:
    case 0x52:
    case 0x53:
      return param_2 == *(byte *)(param_1 + 0xe);
    case 0xd:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x2d:
    case 0x2e:
    case 0x51:
      cVar1 = param_2 == *(uint *)(param_1 + 0xc) >> 0x18;
      if (param_2 == (*(uint *)(param_1 + 0xc) >> 0x10 & 0xff)) {
        cVar1 = cVar1 + '\x01';
      }
      return cVar1;
    case 0x19:
    case 0x1a:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
      return param_2 == *(byte *)(param_1 + 0xd);
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
      cVar1 = param_2 == *(byte *)(param_1 + 0x10);
      if (param_2 == *(byte *)(param_1 + 0xd)) {
        cVar1 = cVar1 + '\x01';
      }
      break;
    case 0x31:
      if (param_2 < (*(uint *)(param_1 + 0xc) >> 0x10 & 0xff)) {
        return false;
      }
      return param_2 <= *(uint *)(param_1 + 0xc) >> 0x18;
    case 0x47:
    case 0x48:
      return param_2 == *(byte *)(param_1 + 0xf);
    }
  }
  return cVar1;
}

