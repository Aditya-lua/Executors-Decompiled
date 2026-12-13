// function: FUN_006bd388
// address: 0x6bd388
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006bd388(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  void *__src;
  ulong uVar12;
  size_t __n;
  uint *puVar13;
  undefined1 auVar14 [16];
  
  uVar4 = *(uint *)(*(long *)*param_1 + 4);
  if (uVar4 < *(uint *)param_1[1]) {
    puVar1 = (undefined8 *)param_1[2];
    puVar3 = (undefined1 *)param_1[3];
    puVar2 = (uint *)puVar1[1];
    if (puVar2 < (uint *)puVar1[2]) {
      *puVar2 = uVar4;
      puVar13 = puVar2 + 2;
      *(undefined1 *)(puVar2 + 1) = *puVar3;
    }
    else {
      __src = (void *)*puVar1;
      __n = (long)puVar2 - (long)__src;
      uVar10 = ((long)__n >> 3) + 1;
      if (uVar10 >> 0x3d != 0) {
        FUN_0067e464(puVar1);
LAB_006bd490:
        auVar14 = FUN_00266a44();
        puVar7 = auVar14._8_8_;
        puVar6 = auVar14._0_8_;
        lVar5 = *(long *)(puVar7 + 2);
        *(undefined8 *)(puVar7 + 2) = 0;
        *puVar6 = *puVar7;
        *(long *)(puVar6 + 2) = lVar5;
        *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(puVar7 + 4);
        lVar9 = *(long *)(puVar7 + 6);
        *(undefined8 *)(puVar7 + 4) = 0;
        *(long *)(puVar6 + 6) = lVar9;
        lVar11 = *(long *)(puVar7 + 8);
        *(long *)(puVar6 + 8) = lVar11;
        puVar6[10] = puVar7[10];
        if (lVar11 != 0) {
          uVar8 = *(ulong *)(puVar6 + 4);
          uVar10 = *(ulong *)(lVar9 + 8);
          if ((uVar8 & uVar8 - 1) == 0) {
            uVar10 = uVar8 - 1 & uVar10;
          }
          else if (uVar8 <= uVar10) {
            uVar12 = 0;
            if (uVar8 != 0) {
              uVar12 = uVar10 / uVar8;
            }
            uVar10 = uVar10 - uVar12 * uVar8;
          }
          *(undefined4 **)(lVar5 + uVar10 * 8) = puVar6 + 6;
          *(long *)(puVar7 + 6) = 0;
          *(undefined8 *)(puVar7 + 8) = 0;
        }
        lVar5 = *(long *)(puVar7 + 0xc);
        *(undefined8 *)(puVar7 + 0xc) = 0;
        *(long *)(puVar6 + 0xc) = lVar5;
        *(undefined8 *)(puVar6 + 0xe) = *(undefined8 *)(puVar7 + 0xe);
        lVar9 = *(long *)(puVar7 + 0x10);
        *(undefined8 *)(puVar7 + 0xe) = 0;
        *(long *)(puVar6 + 0x10) = lVar9;
        lVar11 = *(long *)(puVar7 + 0x12);
        *(long *)(puVar6 + 0x12) = lVar11;
        puVar6[0x14] = puVar7[0x14];
        if (lVar11 != 0) {
          uVar8 = *(ulong *)(puVar6 + 0xe);
          uVar10 = *(ulong *)(lVar9 + 8);
          if ((uVar8 & uVar8 - 1) == 0) {
            uVar10 = uVar8 - 1 & uVar10;
          }
          else if (uVar8 <= uVar10) {
            uVar12 = 0;
            if (uVar8 != 0) {
              uVar12 = uVar10 / uVar8;
            }
            uVar10 = uVar10 - uVar12 * uVar8;
          }
          *(undefined4 **)(lVar5 + uVar10 * 8) = puVar6 + 0x10;
          *(long *)(puVar7 + 0x10) = 0;
          *(undefined8 *)(puVar7 + 0x12) = 0;
        }
        lVar5 = *(long *)(puVar7 + 0x16);
        *(undefined8 *)(puVar7 + 0x16) = 0;
        *(long *)(puVar6 + 0x16) = lVar5;
        *(undefined8 *)(puVar6 + 0x18) = *(undefined8 *)(puVar7 + 0x18);
        *(undefined8 *)(puVar7 + 0x18) = 0;
        lVar9 = *(long *)(puVar7 + 0x1a);
        *(long *)(puVar6 + 0x1a) = lVar9;
        lVar11 = *(long *)(puVar7 + 0x1c);
        *(long *)(puVar6 + 0x1c) = lVar11;
        puVar6[0x1e] = puVar7[0x1e];
        if (lVar11 != 0) {
          uVar8 = *(ulong *)(puVar6 + 0x18);
          uVar10 = *(ulong *)(lVar9 + 8);
          if ((uVar8 & uVar8 - 1) == 0) {
            uVar10 = uVar8 - 1 & uVar10;
          }
          else if (uVar8 <= uVar10) {
            uVar12 = 0;
            if (uVar8 != 0) {
              uVar12 = uVar10 / uVar8;
            }
            uVar10 = uVar10 - uVar12 * uVar8;
          }
          *(undefined4 **)(lVar5 + uVar10 * 8) = puVar6 + 0x1a;
          *(long *)(puVar7 + 0x1a) = 0;
          *(undefined8 *)(puVar7 + 0x1c) = 0;
        }
        return;
      }
      uVar12 = (long)puVar1[2] - (long)__src;
      uVar8 = (long)uVar12 >> 2;
      if (uVar8 <= uVar10) {
        uVar8 = uVar10;
      }
      if (0x7ffffffffffffff7 < uVar12) {
        uVar8 = 0x1fffffffffffffff;
      }
      if (uVar8 >> 0x3d != 0) goto LAB_006bd490;
      lVar5 = FUN_00860984(uVar8 * 8);
      puVar2 = (uint *)(lVar5 + __n);
      *puVar2 = uVar4;
      puVar13 = puVar2 + 2;
      *(undefined1 *)(puVar2 + 1) = *puVar3;
      memcpy(puVar2 + ((long)__n >> 3) * -2,__src,__n);
      *puVar1 = puVar2 + ((long)__n >> 3) * -2;
      puVar1[1] = puVar13;
      puVar1[2] = lVar5 + uVar8 * 8;
      if (__src != (void *)0x0) {
        free(__src);
      }
    }
    puVar1[1] = puVar13;
  }
  return;
}

