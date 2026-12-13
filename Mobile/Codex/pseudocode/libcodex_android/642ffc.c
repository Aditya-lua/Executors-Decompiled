// function: FUN_00642ffc
// address: 0x642ffc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00642ffc(undefined8 param_1,long param_2)

{
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
  case 2:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x11:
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
  case 0x42:
  case 0x47:
  case 0x48:
  case 0x51:
  case 0x52:
  case 0x53:
    return true;
  default:
    return false;
  case 3:
    return *(char *)(param_2 + 0xf) == '\0';
  }
}

