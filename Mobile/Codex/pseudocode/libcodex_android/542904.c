// function: FUN_00542904
// address: 0x542904
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00542904(long *param_1,ulong param_2,ulong param_3)

{
  ulong *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  
  uVar3 = param_1[1];
  uVar6 = uVar3 + param_2;
  param_1[1] = uVar6;
  if ((uVar3 == 0) || (0x3f < (uVar6 - 1 ^ uVar3 - 1))) {
    if (uVar6 < 0x41) {
      *(undefined8 *)*param_1 = 0;
    }
    else {
      *(undefined8 *)(*param_1 + (uVar6 - 1 >> 3 & 0x1ffffffffffffff8)) = 0;
    }
  }
  if (param_2 != 0) {
    puVar1 = (ulong *)(*param_1 + (uVar3 >> 6) * 8);
    uVar2 = (uint)uVar3 & 0x3f;
    if ((param_3 & 1) == 0) {
      puVar5 = puVar1;
      if ((uVar3 & 0x3f) != 0) {
        uVar4 = (ulong)(0x40 - uVar2);
        uVar6 = param_2;
        if (uVar4 <= param_2) {
          uVar6 = uVar4;
        }
        param_2 = param_2 - uVar6;
        puVar5 = puVar1 + 1;
        *puVar1 = *puVar1 & (((0xffffffffffffffffU >> (uVar4 - uVar6 & 0x3f)) >> (uVar3 & 0x3f)) <<
                             (uVar3 & 0x3f) ^ 0xffffffffffffffff);
      }
      uVar6 = param_2 >> 6;
      if (uVar6 != 0) {
        memset(puVar5,0,uVar6 << 3);
      }
      if ((param_2 & 0x3f) != 0) {
        puVar5[uVar6] =
             puVar5[uVar6] &
             (0xffffffffffffffffU >> (-(param_2 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
        return;
      }
    }
    else {
      puVar5 = puVar1;
      if ((uVar3 & 0x3f) != 0) {
        uVar4 = (ulong)(0x40 - uVar2);
        uVar6 = param_2;
        if (uVar4 <= param_2) {
          uVar6 = uVar4;
        }
        param_2 = param_2 - uVar6;
        puVar5 = puVar1 + 1;
        *puVar1 = *puVar1 | ((0xffffffffffffffffU >> (uVar4 - uVar6 & 0x3f)) >> (uVar3 & 0x3f)) <<
                            (uVar3 & 0x3f);
      }
      uVar6 = param_2 >> 6;
      if (uVar6 != 0) {
        memset(puVar5,0xff,uVar6 << 3);
      }
      if ((param_2 & 0x3f) != 0) {
        puVar5[uVar6] = puVar5[uVar6] | 0xffffffffffffffffU >> (-(param_2 & 0x3f) & 0x3f);
        return;
      }
    }
  }
  return;
}

