// function: FUN_004d4b8c
// address: 0x4d4b8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint * FUN_004d4b8c(long param_1,long param_2,long param_3,undefined8 *param_4)

{
  ushort *puVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  void *__dest;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  
  iVar2 = *(int *)(param_2 + 0x30);
  if (iVar2 == *(int *)(param_2 + 0x34)) {
    if (iVar2 == 0) {
      iVar10 = 8;
    }
    else {
      iVar10 = iVar2 + iVar2 / 2;
    }
    if (iVar10 <= iVar2 + 1) {
      iVar10 = iVar2 + 1;
    }
    __dest = (void *)FUN_0049b3c4((long)iVar10 * 0x2c);
    if (*(void **)(param_2 + 0x38) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_2 + 0x38),(long)*(int *)(param_2 + 0x30) * 0x2c);
      FUN_0049b670(*(undefined8 *)(param_2 + 0x38));
    }
    *(void **)(param_2 + 0x38) = __dest;
    *(int *)(param_2 + 0x34) = iVar10;
    iVar10 = *(int *)(param_2 + 0x30);
  }
  else {
    __dest = *(void **)(param_2 + 0x38);
    iVar10 = iVar2;
  }
  uVar20 = param_4[1];
  uVar19 = *param_4;
  uVar18 = param_4[3];
  uVar17 = param_4[2];
  puVar9 = (undefined8 *)((long)__dest + (long)iVar10 * 0x2c);
  uVar15 = *(undefined8 *)((long)param_4 + 0x1c);
  *(undefined8 *)((long)puVar9 + 0x24) = *(undefined8 *)((long)param_4 + 0x24);
  *(undefined8 *)((long)puVar9 + 0x1c) = uVar15;
  puVar9[1] = uVar20;
  *puVar9 = uVar19;
  puVar9[3] = uVar18;
  puVar9[2] = uVar17;
  puVar14 = (uint *)(*(long *)(param_2 + 0x38) + (long)iVar2 * 0x2c);
  uVar13 = puVar14[10];
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 1;
  if (uVar13 != 0xffffffff) {
    fVar21 = *(float *)(param_1 + 0x54);
    fVar22 = *(float *)(param_1 + 0x58);
    puVar1 = (ushort *)
             (*(long *)(*(long *)(param_1 + 0x2b0) + 0x68) +
             ((long)((ulong)*(uint *)(*(long *)(*(long *)(param_1 + 0x2b0) + 0x78) +
                                     ((ulong)uVar13 & 0x7ffff) * 4) << 0x2c) >> 0x2c) * 8);
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    uVar7 = puVar1[3];
    puVar14[6] = (uint)(fVar21 * (float)uVar4);
    puVar14[7] = (uint)(fVar22 * (float)uVar5);
    puVar14[8] = (uint)(fVar21 * (float)((uint)uVar6 + (uint)uVar4));
    puVar14[9] = (uint)(fVar22 * (float)((uint)uVar7 + (uint)uVar5));
    *(uint *)(param_2 + 0x4c) =
         *(uint *)(param_2 + 0x4c) & 0xfc000000 |
         *(uint *)(param_2 + 0x4c) + (uint)uVar7 * (uint)uVar6 & 0x3ffffff;
  }
  if (param_3 != 0) {
    fVar21 = *(float *)(**(long **)(*(long *)(param_2 + 0x58) + 0x28) + 0x3c);
    if (fVar21 == 0.0) {
      fVar21 = 1.0;
    }
    else {
      fVar21 = *(float *)(param_2 + 0x14) / fVar21;
    }
    cVar3 = *(char *)(param_3 + 0x36);
    fVar22 = fVar21 * *(float *)(param_3 + 0x5c);
    fVar16 = (float)puVar14[1];
    fVar21 = fVar21 * *(float *)(param_3 + 0x58);
    if (fVar16 <= fVar22) {
      fVar22 = fVar16;
    }
    if (fVar21 <= fVar16) {
      fVar21 = fVar22;
    }
    if (fVar21 != fVar16) {
      fVar16 = (fVar21 - fVar16) * 0.5;
      fVar22 = (float)(int)fVar16;
      if (cVar3 == '\0') {
        fVar22 = fVar16;
      }
      puVar14[2] = (uint)(fVar22 + (float)puVar14[2]);
      puVar14[4] = (uint)(fVar22 + (float)puVar14[4]);
    }
    fVar22 = (float)(int)(fVar21 + 0.5);
    if (cVar3 == '\0') {
      fVar22 = fVar21;
    }
    puVar14[1] = (uint)(*(float *)(param_3 + 0x60) + fVar22);
  }
  uVar13 = *puVar14;
  if ((uVar13 & 1) != 0) {
    *(undefined1 *)(param_1 + 0x53) = 1;
    *(undefined1 *)(*(long *)(param_1 + 0x38) + 0x5e) = 1;
    uVar13 = *puVar14;
  }
  uVar8 = uVar13 >> 6;
  FUN_004dfea8(param_2,uVar8 + 1);
  lVar11 = *(long *)(param_2 + 0x58);
  lVar12 = *(long *)(param_2 + 0x28);
  *(uint *)(*(long *)(param_2 + 8) + (ulong)uVar8 * 4) = puVar14[1];
  lVar11 = lVar11 + (ulong)(uVar13 >> 0x16);
  *(short *)(lVar12 + (ulong)uVar8 * 2) = (short)iVar2;
  *(byte *)(lVar11 + 0x34) = *(byte *)(lVar11 + 0x34) | (byte)(1 << (ulong)(uVar13 >> 0x13 & 7));
  return puVar14;
}

