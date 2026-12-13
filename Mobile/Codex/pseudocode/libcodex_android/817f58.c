// function: FUN_00817f58
// address: 0x817f58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_00817f58(double param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  bool bVar1;
  char *__src;
  ulong uVar2;
  ulong uVar3;
  size_t __n;
  double dVar4;
  undefined1 auVar5 [16];
  
  dVar4 = param_1;
  if ((long)param_1 < 0) {
    if (param_2 == param_3) {
      uVar3 = 0;
      uVar2 = 0x4b;
      goto LAB_0081806c;
    }
    *param_2 = 0x2d;
    param_2 = param_2 + 1;
    dVar4 = ABS(param_1);
  }
  if ((((ulong)dVar4 ^ 0xffffffffffffffff) & 0x7ff0000000000000) == 0) {
    if (((ulong)dVar4 & 0xfffffffffffff) == 0) {
      __src = "inf";
      __n = 3;
    }
    else if (((long)param_1 < 0) && (((ulong)dVar4 & 0xfffffffffffff) == 0x8000000000000)) {
      __src = "nan(ind)";
      __n = 8;
    }
    else {
      bVar1 = ((ulong)dVar4 & 0x8000000000000) != 0;
      __src = "nan(snan)";
      if (bVar1) {
        __src = "nan";
      }
      __n = 9;
      if (bVar1) {
        __n = 3;
      }
    }
    if ((long)param_3 - (long)param_2 < (long)__n) {
      uVar3 = 0;
      uVar2 = 0x4b;
      param_2 = param_3;
    }
    else {
      memcpy(param_2,__src,__n);
      uVar2 = 0;
      uVar3 = 0;
      param_2 = param_2 + __n;
    }
  }
  else {
    if (param_4 == 4) {
      auVar5 = FUN_00818088();
    }
    else {
                    /* try { // try from 00817fe0 to 00817fe3 has its CatchHandler @ 00818084 */
      auVar5 = FUN_0081ae1c();
    }
    uVar2 = auVar5._8_8_;
    param_2 = auVar5._0_8_;
    uVar3 = uVar2 & 0xffffffff00000000;
  }
LAB_0081806c:
  auVar5._8_8_ = uVar3 | uVar2 & 0xffffffff;
  auVar5._0_8_ = param_2;
  return auVar5;
}

