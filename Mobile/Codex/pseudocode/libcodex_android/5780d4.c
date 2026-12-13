// function: FUN_005780d4
// address: 0x5780d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_005780d4(uint param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  switch(param_1 & 0xff) {
  case 3:
    iVar1 = -1;
    if (param_1 >> 0x18 != 0) {
      iVar1 = (param_1 >> 0x18) + param_2 + 1;
    }
    return iVar1;
  default:
    goto LAB_0057810c;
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
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3d:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x58:
    iVar1 = (int)param_1 >> 0x10;
    break;
  case 0x3c:
  case 0x44:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x59:
  case 0x5c:
    return param_2 + (param_1 >> 0x18) + 2;
  case 0x43:
    iVar1 = (int)param_1 >> 8;
  }
  iVar1 = param_2 + iVar1 + 1;
LAB_0057810c:
  return iVar1;
}

