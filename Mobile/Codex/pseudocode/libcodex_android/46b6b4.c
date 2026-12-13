// function: FUN_0046b6b4
// address: 0x46b6b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0046b6b4(undefined8 *param_1,long param_2,char *param_3)

{
  int iVar1;
  ulong uVar2;
  char *__s1;
  char *pcVar3;
  
  __s1 = (char *)*param_1;
  if (__s1 == (char *)0x0) {
    pcVar3 = (char *)param_1[1];
    if (pcVar3 != (char *)0x0) {
      iVar1 = strcmp(pcVar3,"assert");
      if (iVar1 == 0) {
        return 1;
      }
      iVar1 = strcmp(pcVar3,"type");
      if (iVar1 == 0) {
        return 0x28;
      }
      iVar1 = strcmp(pcVar3,"typeof");
      if (iVar1 == 0) {
        return 0x2c;
      }
      iVar1 = strcmp(pcVar3,"rawset");
      if (iVar1 == 0) {
        return 0x31;
      }
      iVar1 = strcmp(pcVar3,"rawget");
      if (iVar1 == 0) {
        return 0x32;
      }
      iVar1 = strcmp(pcVar3,"rawequal");
      if (iVar1 == 0) {
        return 0x33;
      }
      iVar1 = strcmp(pcVar3,"rawlen");
      if (iVar1 == 0) {
        return 0x3a;
      }
      iVar1 = strcmp(pcVar3,"unpack");
      if (iVar1 == 0) {
        return 0x35;
      }
      iVar1 = strcmp(pcVar3,"select");
      if (iVar1 == 0) {
        return 0x39;
      }
      iVar1 = strcmp(pcVar3,"getmetatable");
      if (iVar1 == 0) {
        return 0x3c;
      }
      iVar1 = strcmp(pcVar3,"setmetatable");
      if (iVar1 == 0) {
        return 0x3d;
      }
      iVar1 = strcmp(pcVar3,"tonumber");
      if (iVar1 == 0) {
        return 0x3e;
      }
      iVar1 = strcmp(pcVar3,"tostring");
      if (iVar1 == 0) {
        return 0x3f;
      }
    }
  }
  else {
    iVar1 = strcmp(__s1,"math");
    if ((iVar1 == 0) && (pcVar3 = (char *)param_1[1], pcVar3 != (char *)0x0)) {
      iVar1 = strcmp(pcVar3,"abs");
      if (iVar1 == 0) {
        return 2;
      }
      iVar1 = strcmp(pcVar3,"acos");
      if (iVar1 == 0) {
        return 3;
      }
      iVar1 = strcmp(pcVar3,"asin");
      if (iVar1 == 0) {
        return 4;
      }
      iVar1 = strcmp(pcVar3,"atan2");
      if (iVar1 == 0) {
        return 5;
      }
      iVar1 = strcmp(pcVar3,"atan");
      if (iVar1 == 0) {
        return 6;
      }
      iVar1 = strcmp(pcVar3,"ceil");
      if (iVar1 == 0) {
        return 7;
      }
      iVar1 = strcmp(pcVar3,"cosh");
      if (iVar1 == 0) {
        return 8;
      }
      iVar1 = strcmp(pcVar3,"cos");
      if (iVar1 == 0) {
        return 9;
      }
      iVar1 = strcmp(pcVar3,"deg");
      if (iVar1 == 0) {
        return 10;
      }
      iVar1 = strcmp(pcVar3,"exp");
      if (iVar1 == 0) {
        return 0xb;
      }
      iVar1 = strcmp(pcVar3,"floor");
      if (iVar1 == 0) {
        return 0xc;
      }
      iVar1 = strcmp(pcVar3,"fmod");
      if (iVar1 == 0) {
        return 0xd;
      }
      iVar1 = strcmp(pcVar3,"frexp");
      if (iVar1 == 0) {
        return 0xe;
      }
      iVar1 = strcmp(pcVar3,"ldexp");
      if (iVar1 == 0) {
        return 0xf;
      }
      iVar1 = strcmp(pcVar3,"log10");
      if (iVar1 == 0) {
        return 0x10;
      }
      iVar1 = strcmp(pcVar3,"log");
      if (iVar1 == 0) {
        return 0x11;
      }
      iVar1 = strcmp(pcVar3,"max");
      if (iVar1 == 0) {
        return 0x12;
      }
      iVar1 = strcmp(pcVar3,"min");
      if (iVar1 == 0) {
        return 0x13;
      }
      iVar1 = strcmp(pcVar3,"modf");
      if (iVar1 == 0) {
        return 0x14;
      }
      iVar1 = strcmp(pcVar3,"pow");
      if (iVar1 == 0) {
        return 0x15;
      }
      iVar1 = strcmp(pcVar3,"rad");
      if (iVar1 == 0) {
        return 0x16;
      }
      iVar1 = strcmp(pcVar3,"sinh");
      if (iVar1 == 0) {
        return 0x17;
      }
      iVar1 = strcmp(pcVar3,"sin");
      if (iVar1 == 0) {
        return 0x18;
      }
      iVar1 = strcmp(pcVar3,"sqrt");
      if (iVar1 == 0) {
        return 0x19;
      }
      iVar1 = strcmp(pcVar3,"tanh");
      if (iVar1 == 0) {
        return 0x1a;
      }
      iVar1 = strcmp(pcVar3,"tan");
      if (iVar1 == 0) {
        return 0x1b;
      }
      iVar1 = strcmp(pcVar3,"clamp");
      if (iVar1 == 0) {
        return 0x2e;
      }
      iVar1 = strcmp(pcVar3,"sign");
      if (iVar1 == 0) {
        return 0x2f;
      }
      iVar1 = strcmp(pcVar3,"round");
      if (iVar1 == 0) {
        return 0x30;
      }
      iVar1 = strcmp(pcVar3,"lerp");
      if (iVar1 == 0) {
        return 0x59;
      }
      iVar1 = strcmp(pcVar3,"isnan");
      if (iVar1 == 0) {
        return 0x5b;
      }
      iVar1 = strcmp(pcVar3,"isinf");
      if (iVar1 == 0) {
        return 0x5c;
      }
      iVar1 = strcmp(pcVar3,"isfinite");
      if (iVar1 == 0) {
        return 0x5d;
      }
    }
    iVar1 = strcmp(__s1,"bit32");
    if ((iVar1 == 0) && (pcVar3 = (char *)param_1[1], pcVar3 != (char *)0x0)) {
      iVar1 = strcmp(pcVar3,"arshift");
      if (iVar1 == 0) {
        return 0x1c;
      }
      iVar1 = strcmp(pcVar3,"band");
      if (iVar1 == 0) {
        return 0x1d;
      }
      iVar1 = strcmp(pcVar3,"bnot");
      if (iVar1 == 0) {
        return 0x1e;
      }
      iVar1 = strcmp(pcVar3,"bor");
      if (iVar1 == 0) {
        return 0x1f;
      }
      iVar1 = strcmp(pcVar3,"bxor");
      if (iVar1 == 0) {
        return 0x20;
      }
      iVar1 = strcmp(pcVar3,"btest");
      if (iVar1 == 0) {
        return 0x21;
      }
      iVar1 = strcmp(pcVar3,"extract");
      if (iVar1 == 0) {
        return 0x22;
      }
      iVar1 = strcmp(pcVar3,"lrotate");
      if (iVar1 == 0) {
        return 0x23;
      }
      iVar1 = strcmp(pcVar3,"lshift");
      if (iVar1 == 0) {
        return 0x24;
      }
      iVar1 = strcmp(pcVar3,"replace");
      if (iVar1 == 0) {
        return 0x25;
      }
      iVar1 = strcmp(pcVar3,"rrotate");
      if (iVar1 == 0) {
        return 0x26;
      }
      iVar1 = strcmp(pcVar3,"rshift");
      if (iVar1 == 0) {
        return 0x27;
      }
      iVar1 = strcmp(pcVar3,"countlz");
      if (iVar1 == 0) {
        return 0x37;
      }
      iVar1 = strcmp(pcVar3,"countrz");
      if (iVar1 == 0) {
        return 0x38;
      }
      iVar1 = strcmp(pcVar3,"byteswap");
      if (iVar1 == 0) {
        return 0x40;
      }
    }
    iVar1 = strcmp(__s1,"string");
    if ((iVar1 == 0) && (pcVar3 = (char *)param_1[1], pcVar3 != (char *)0x0)) {
      iVar1 = strcmp(pcVar3,"byte");
      if (iVar1 == 0) {
        return 0x29;
      }
      iVar1 = strcmp(pcVar3,"char");
      if (iVar1 == 0) {
        return 0x2a;
      }
      iVar1 = strcmp(pcVar3,"len");
      if (iVar1 == 0) {
        return 0x2b;
      }
      iVar1 = strcmp(pcVar3,"sub");
      if (iVar1 == 0) {
        return 0x2d;
      }
    }
    iVar1 = strcmp(__s1,"table");
    if ((iVar1 == 0) && (pcVar3 = (char *)param_1[1], pcVar3 != (char *)0x0)) {
      iVar1 = strcmp(pcVar3,"insert");
      if (iVar1 == 0) {
        return 0x34;
      }
      iVar1 = strcmp(pcVar3,"unpack");
      if (iVar1 == 0) {
        return 0x35;
      }
      if (DAT_008831b8 != '\0') {
        iVar1 = strcmp(pcVar3,"create");
        if (iVar1 == 0) {
          return 0x85;
        }
        iVar1 = strcmp(pcVar3,"clear");
        if (iVar1 == 0) {
          return 0x86;
        }
      }
    }
    iVar1 = strcmp(__s1,"buffer");
    if ((iVar1 == 0) && (pcVar3 = (char *)param_1[1], pcVar3 != (char *)0x0)) {
      iVar1 = strcmp(pcVar3,"readi8");
      if (iVar1 == 0) {
        return 0x41;
      }
      iVar1 = strcmp(pcVar3,"readu8");
      if (iVar1 == 0) {
        return 0x42;
      }
      iVar1 = strcmp(pcVar3,"writei8");
      if ((iVar1 == 0) || (iVar1 = strcmp(pcVar3,"writeu8"), iVar1 == 0)) {
        return 0x43;
      }
      iVar1 = strcmp(pcVar3,"readi16");
      if (iVar1 == 0) {
        return 0x44;
      }
      iVar1 = strcmp(pcVar3,"readu16");
      if (iVar1 == 0) {
        return 0x45;
      }
      iVar1 = strcmp(pcVar3,"writei16");
      if ((iVar1 == 0) || (iVar1 = strcmp(pcVar3,"writeu16"), iVar1 == 0)) {
        return 0x46;
      }
      iVar1 = strcmp(pcVar3,"readi32");
      if (iVar1 == 0) {
        return 0x47;
      }
      iVar1 = strcmp(pcVar3,"readu32");
      if (iVar1 == 0) {
        return 0x48;
      }
      iVar1 = strcmp(pcVar3,"writei32");
      if ((iVar1 == 0) || (iVar1 = strcmp(pcVar3,"writeu32"), iVar1 == 0)) {
        return 0x49;
      }
      iVar1 = strcmp(pcVar3,"readf32");
      if (iVar1 == 0) {
        return 0x4a;
      }
      iVar1 = strcmp(pcVar3,"writef32");
      if (iVar1 == 0) {
        return 0x4b;
      }
      iVar1 = strcmp(pcVar3,"readf64");
      if (iVar1 == 0) {
        return 0x4c;
      }
      iVar1 = strcmp(pcVar3,"writef64");
      if (iVar1 == 0) {
        return 0x4d;
      }
      if (DAT_00883198 != '\0') {
        iVar1 = strcmp(pcVar3,"readvectorf32x2");
        if (iVar1 == 0) {
          return 0x87;
        }
        iVar1 = strcmp(pcVar3,"readvectorf32x3");
        if (iVar1 == 0) {
          return 0x88;
        }
        iVar1 = strcmp(pcVar3,"readvectorf32x4");
        if (iVar1 == 0) {
          return 0x89;
        }
        iVar1 = strcmp(pcVar3,"writevectorf32x2");
        if (iVar1 == 0) {
          return 0x8a;
        }
        iVar1 = strcmp(pcVar3,"writevectorf32x3");
        if (iVar1 == 0) {
          return 0x8b;
        }
        iVar1 = strcmp(pcVar3,"writevectorf32x4");
        if (iVar1 == 0) {
          return 0x8c;
        }
      }
    }
    iVar1 = strcmp(__s1,"vector");
    if ((iVar1 == 0) && (pcVar3 = (char *)param_1[1], pcVar3 != (char *)0x0)) {
      iVar1 = strcmp(pcVar3,"create");
      if (iVar1 == 0) {
        return 0x36;
      }
      iVar1 = strcmp(pcVar3,"magnitude");
      if (iVar1 == 0) {
        return 0x4e;
      }
      iVar1 = strcmp(pcVar3,"normalize");
      if (iVar1 == 0) {
        return 0x4f;
      }
      iVar1 = strcmp(pcVar3,"cross");
      if (iVar1 == 0) {
        return 0x50;
      }
      iVar1 = strcmp(pcVar3,"dot");
      if (iVar1 == 0) {
        return 0x51;
      }
      iVar1 = strcmp(pcVar3,"floor");
      if (iVar1 == 0) {
        return 0x52;
      }
      iVar1 = strcmp(pcVar3,"ceil");
      if (iVar1 == 0) {
        return 0x53;
      }
      iVar1 = strcmp(pcVar3,"abs");
      if (iVar1 == 0) {
        return 0x54;
      }
      iVar1 = strcmp(pcVar3,"sign");
      if (iVar1 == 0) {
        return 0x55;
      }
      iVar1 = strcmp(pcVar3,"clamp");
      if (iVar1 == 0) {
        return 0x56;
      }
      iVar1 = strcmp(pcVar3,"min");
      if (iVar1 == 0) {
        return 0x57;
      }
      iVar1 = strcmp(pcVar3,"max");
      if (iVar1 == 0) {
        return 0x58;
      }
      iVar1 = strcmp(pcVar3,"lerp");
      if (iVar1 == 0) {
        return 0x5a;
      }
    }
  }
  if (param_3 != (char *)0x0) {
    if (param_2 == 0) {
      if (((__s1 == (char *)0x0) && ((char *)param_1[1] != (char *)0x0)) &&
         (iVar1 = strcmp((char *)param_1[1],param_3), iVar1 == 0)) {
        return 0x36;
      }
    }
    else {
      uVar2 = FUN_0046cd4c(param_1,param_2,param_3);
      if ((uVar2 & 1) != 0) {
        return 0x36;
      }
    }
  }
  return 0xffffffff;
}

