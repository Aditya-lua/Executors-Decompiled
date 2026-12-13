// function: FUN_004243b0
// address: 0x4243b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_004243b0(long param_1,double *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  undefined8 uVar5;
  float fVar6;
  int iVar7;
  byte bVar9;
  byte bVar10;
  byte bVar12;
  double dVar8;
  int iVar11;
  byte bVar13;
  
  uVar2 = *(uint *)((long)param_2 + 0xc);
  if ((int)uVar2 < 3) {
    if (uVar2 == 0) {
      return DAT_008822d0;
    }
    if (uVar2 == 1) {
      lVar1 = *(long *)(param_1 + 0x18) +
              (ulong)(*(uint *)param_2 &
                     (-1 << (ulong)(*(byte *)(param_1 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
      uVar2 = *(uint *)(lVar1 + 0x1c);
      while (((uVar2 & 0xf) != 1 || (*(uint *)(lVar1 + 0x10) != *(uint *)param_2))) {
        if (uVar2 < 0x10) {
          return DAT_008822d0;
        }
        lVar1 = lVar1 + ((long)((ulong)uVar2 << 0x20) >> 0x24) * 0x20;
        uVar2 = *(uint *)(lVar1 + 0x1c);
      }
      return lVar1;
    }
    if (uVar2 == 2) {
      uVar2 = SUB84(*param_2,0);
      uVar2 = (uVar2 ^ uVar2 >> 0x10) * -0x7a143595;
      uVar2 = (uVar2 ^ uVar2 >> 0xd) * -0x3d4d51cb;
      lVar1 = *(long *)(param_1 + 0x18) +
              (ulong)((uVar2 ^ uVar2 >> 0x10) &
                     (-1 << (ulong)(*(byte *)(param_1 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
      uVar2 = *(uint *)(lVar1 + 0x1c);
      while ((((uVar2 & 0xf) != 2 || (*(double *)(lVar1 + 0x10) != *param_2)) ||
             (*(uint *)(lVar1 + 0x18) != *(uint *)(param_2 + 1)))) {
        if (uVar2 < 0x10) {
          return DAT_008822d0;
        }
        lVar1 = lVar1 + ((long)((ulong)uVar2 << 0x20) >> 0x24) * 0x20;
        uVar2 = *(uint *)(lVar1 + 0x1c);
      }
      return lVar1;
    }
  }
  else {
    if (uVar2 == 3) {
      dVar8 = *param_2;
      dVar4 = (double)(int)dVar8;
      if (dVar8 != dVar4) {
        uVar3 = (uint)((ulong)dVar8 >> 0x20) & 0x7fffffff;
        uVar2 = (SUB84(dVar8,0) ^ uVar3 >> 0x12) * 0x5bd1e995;
        uVar3 = (uVar3 ^ uVar2 >> 0x16) * 0x5bd1e995;
        lVar1 = *(long *)(param_1 + 0x18) +
                (ulong)((uVar3 ^ (uVar2 ^ uVar3 >> 0x11) * 0x5bd1e995 >> 0x13) * 0x5bd1e995 &
                       (-1 << (ulong)(*(byte *)(param_1 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
        uVar2 = *(uint *)(lVar1 + 0x1c);
        while (((uVar2 & 0xf) != 3 || (*(double *)(lVar1 + 0x10) != dVar8))) {
          if (uVar2 < 0x10) {
            return DAT_008822d0;
          }
          lVar1 = lVar1 + ((long)((ulong)uVar2 << 0x20) >> 0x24) * 0x20;
          uVar2 = *(uint *)(lVar1 + 0x1c);
        }
        return lVar1;
      }
      uVar2 = (int)dVar8 - 1;
      if (uVar2 < *(uint *)(param_1 + 8)) {
        return *(long *)(param_1 + 0x20) + (long)(int)uVar2 * 0x10;
      }
      if (*(long *)(param_1 + 0x18) == DAT_00881248) {
        return DAT_008822d0;
      }
      uVar3 = (uint)((ulong)dVar4 >> 0x20) & 0x7fffffff;
      uVar2 = (SUB84(dVar4,0) ^ uVar3 >> 0x12) * 0x5bd1e995;
      uVar3 = (uVar3 ^ uVar2 >> 0x16) * 0x5bd1e995;
      lVar1 = *(long *)(param_1 + 0x18) +
              (ulong)((uVar3 ^ (uVar2 ^ uVar3 >> 0x11) * 0x5bd1e995 >> 0x13) * 0x5bd1e995 &
                     (-1 << (ulong)(*(byte *)(param_1 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
      uVar2 = *(uint *)(lVar1 + 0x1c);
      while (((uVar2 & 0xf) != 3 || (*(double *)(lVar1 + 0x10) != dVar4))) {
        if (uVar2 < 0x10) {
          return DAT_008822d0;
        }
        lVar1 = lVar1 + ((long)((ulong)uVar2 << 0x20) >> 0x24) * 0x20;
        uVar2 = *(uint *)(lVar1 + 0x1c);
      }
      return lVar1;
    }
    if (uVar2 == 4) {
      uVar5 = *(undefined8 *)((long)param_2 + 4);
      iVar7 = -(uint)((float)uVar5 == -0.0);
      fVar6 = (float)((ulong)uVar5 >> 0x20);
      iVar11 = -(uint)(fVar6 == -0.0);
      bVar9 = (byte)((ulong)uVar5 >> 0x10) & ~(byte)((uint)iVar7 >> 0x10);
      bVar10 = (byte)((ulong)uVar5 >> 0x18) & ~(byte)((uint)iVar7 >> 0x18);
      bVar12 = (byte)((ulong)uVar5 >> 0x30) & ~(byte)((uint)iVar11 >> 0x10);
      bVar13 = (byte)((ulong)uVar5 >> 0x38) & ~(byte)((uint)iVar11 >> 0x18);
      iVar7 = CONCAT13(bVar10,CONCAT12(bVar9,CONCAT11(bVar10 >> 1 ^
                                                      (byte)((ulong)uVar5 >> 8) &
                                                      ~(byte)((uint)iVar7 >> 8),
                                                      (byte)(CONCAT11(bVar10,bVar9) >> 1) ^
                                                      (byte)uVar5 & ~(byte)iVar7)));
      uVar2 = 0;
      if (*(uint *)param_2 != 0x80000000) {
        uVar2 = *(uint *)param_2;
      }
      lVar1 = *(long *)(param_1 + 0x18) +
              (ulong)((iVar7 * 0x127409f ^ (uVar2 ^ uVar2 >> 0x11) * 0x466f45d ^
                      (int)(CONCAT17(bVar13,CONCAT16(bVar12,CONCAT15(bVar13 >> 1 ^
                                                                     (byte)((ulong)uVar5 >> 0x28) &
                                                                     ~(byte)((uint)iVar11 >> 8),
                                                                     CONCAT14((byte)(((ulong)
                                                  CONCAT11(bVar13,bVar12) << 0x30) >> 0x31) ^
                                                  (byte)((ulong)uVar5 >> 0x20) & ~(byte)iVar11,iVar7
                                                  )))) >> 0x20) * 0x4f9ffb7) &
                     (-1 << (ulong)(*(byte *)(param_1 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
      uVar2 = *(uint *)(lVar1 + 0x1c);
      while (((((uVar2 & 0xf) != 4 || (*(float *)(lVar1 + 0x10) != *(float *)param_2)) ||
              (*(float *)(lVar1 + 0x14) != (float)uVar5)) || (*(float *)(lVar1 + 0x18) != fVar6))) {
        if (uVar2 < 0x10) {
          return DAT_008822d0;
        }
        lVar1 = lVar1 + ((long)((ulong)uVar2 << 0x20) >> 0x24) * 0x20;
        uVar2 = *(uint *)(lVar1 + 0x1c);
      }
      return lVar1;
    }
    if (uVar2 == 5) {
      lVar1 = *(long *)(param_1 + 0x18) +
              (ulong)(*(uint *)((long)*param_2 + 0x10) &
                     (-1 << (ulong)(*(byte *)(param_1 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
      uVar2 = *(uint *)(lVar1 + 0x1c);
      while (((uVar2 & 0xf) != 5 || (*(double *)(lVar1 + 0x10) != *param_2))) {
        if (uVar2 < 0x10) {
          return DAT_008822d0;
        }
        lVar1 = lVar1 + ((long)((ulong)uVar2 << 0x20) >> 0x24) * 0x20;
        uVar2 = *(uint *)(lVar1 + 0x1c);
      }
      return lVar1;
    }
  }
  uVar3 = SUB84(*param_2,0);
  uVar3 = (uVar3 ^ uVar3 >> 0x10) * -0x7a143595;
  uVar3 = (uVar3 ^ uVar3 >> 0xd) * -0x3d4d51cb;
  lVar1 = *(long *)(param_1 + 0x18) +
          (ulong)((uVar3 ^ uVar3 >> 0x10) &
                 (-1 << (ulong)(*(byte *)(param_1 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
  uVar3 = *(uint *)(lVar1 + 0x1c);
  while (((uVar3 & 0xf) != uVar2 || (*(double *)(lVar1 + 0x10) != *param_2))) {
    if (uVar3 < 0x10) {
      return DAT_008822d0;
    }
    lVar1 = lVar1 + ((long)((ulong)uVar3 << 0x20) >> 0x24) * 0x20;
    uVar3 = *(uint *)(lVar1 + 0x1c);
  }
  return lVar1;
}

