// function: FUN_00635928
// address: 0x635928
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00635928(byte *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  
  switch(*(undefined4 *)(param_3 + 8)) {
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
    cVar3 = (uint)*param_1 == *(uint *)(param_3 + 0xc) >> 0x18;
    if ((uint)*param_1 == (*(uint *)(param_3 + 0xc) >> 0x10 & 0xff)) {
      cVar3 = cVar3 + '\x01';
    }
    break;
  case 0xe:
    uVar1 = *(uint *)(param_3 + 0xc);
    bVar4 = *param_1;
    cVar3 = (uint)bVar4 == (uVar1 >> 0x10 & 0xff);
    if ((uint)bVar4 == (uVar1 >> 8 & 0xff)) {
      cVar3 = cVar3 + '\x01';
    }
    if ((uint)bVar4 == uVar1 >> 0x18) {
      cVar3 = cVar3 + '\x01';
    }
    return (bool)cVar3;
  default:
    bVar4 = FUN_005fb648(param_2,param_3,*param_1);
    return (bool)(bVar4 & 1);
  case 0x10:
  case 0x12:
  case 0x54:
    cVar3 = (uint)*param_1 == (*(uint *)(param_3 + 0xc) >> 0x10 & 0xff);
    if ((uint)*param_1 == (*(uint *)(param_3 + 0xc) >> 8 & 0xff)) {
      cVar3 = cVar3 + '\x01';
    }
    return (bool)cVar3;
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    cVar3 = *param_1 == *(byte *)(param_3 + 0xd);
    if (*param_1 == *(byte *)(param_3 + 0x10)) {
      cVar3 = cVar3 + '\x01';
    }
    return (bool)cVar3;
  case 0x37:
    uVar1 = *(uint *)(param_3 + 0xc);
    bVar4 = *param_1;
    uVar2 = ((uVar1 >> 0x18) + (uVar1 >> 0x10 & 0xff)) - 1;
    return (bool)(((uVar1 >> 0x10 & 0xff) <= (uint)bVar4 &&
                  (uVar1 >> 0x18 == 0 || bVar4 <= uVar2 && uVar2 != bVar4)) +
                 ((uint)bVar4 == (uVar1 >> 8 & 0xff)));
  case 0x47:
  case 0x48:
    return *param_1 == *(byte *)(param_3 + 0xf);
  case 0x56:
    cVar3 = (uint)*param_1 == *(uint *)(param_3 + 0xc) >> 0x18;
    if ((uint)*param_1 == (*(uint *)(param_3 + 0xc) >> 8 & 0xff)) {
      cVar3 = cVar3 + '\x01';
    }
    return (bool)cVar3;
  }
  return (bool)cVar3;
}

