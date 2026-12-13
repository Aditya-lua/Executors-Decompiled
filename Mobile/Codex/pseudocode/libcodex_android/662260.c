// function: FUN_00662260
// address: 0x662260
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00662260(long *param_1,long *param_2)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  byte *pbVar9;
  byte *pbVar10;
  long lVar11;
  size_t __n;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  
  if (*(char *)(param_1[5] + 0x10) == '\x01') {
    pbVar9 = (byte *)*param_1;
    pbVar4 = (byte *)param_1[1];
    *(undefined1 *)(param_1[5] + 0x10) = 1;
    if (pbVar9 != pbVar4) {
      do {
        pbVar10 = pbVar4 + -0x18;
        if ((*pbVar10 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar10;
      } while (pbVar10 != pbVar9);
    }
    param_1[1] = (long)pbVar9;
    *(undefined1 *)(param_1 + 4) = 0;
  }
  else {
    if ((char)param_2[4] == '\x01') {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    pvVar1 = (void *)*param_1;
    __n = param_1[1] - (long)pvVar1;
    uVar12 = ((long)__n >> 3) * -0x5555555555555555 +
             (param_2[1] - *param_2 >> 3) * -0x5555555555555555;
    if ((ulong)((param_1[2] - (long)pvVar1 >> 3) * -0x5555555555555555) < uVar12) {
      if (0xaaaaaaaaaaaaaaa < uVar12) {
LAB_006624f0:
        FUN_002ede20(param_1);
LAB_006624f8:
        puVar3 = (undefined8 *)FUN_00266a44();
        plVar8 = (long *)puVar3[6];
        if ((plVar8 == (long *)0x0) ||
           (lVar11 = FUN_0085c9a0(0xffffffffffffffff,plVar8 + 1), lVar11 != 0)) {
          pbVar9 = (byte *)*puVar3;
        }
        else {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_0081a3bc(plVar8);
          pbVar9 = (byte *)*puVar3;
        }
        if (pbVar9 == (byte *)0x0) {
          return;
        }
        pbVar4 = pbVar9;
        if (pbVar9 != (byte *)puVar3[1]) {
          pbVar4 = (byte *)puVar3[1];
          do {
            pbVar10 = pbVar4 + -0x18;
            if ((*pbVar10 & 1) != 0) {
              free(*(void **)(pbVar4 + -8));
            }
            pbVar4 = pbVar10;
          } while (pbVar10 != pbVar9);
          pbVar4 = (byte *)*puVar3;
        }
        puVar3[1] = pbVar9;
        free(pbVar4);
        return;
      }
      pvVar2 = (void *)FUN_00860984((param_2[1] - *param_2) + __n);
      memcpy(pvVar2,pvVar1,__n);
      *param_1 = (long)pvVar2;
      param_1[1] = (long)pvVar2 + __n;
      param_1[2] = (long)((long)pvVar2 + uVar12 * 0x18);
      if (pvVar1 != (void *)0x0) {
        free(pvVar1);
      }
    }
    pbVar9 = (byte *)*param_2;
    pbVar4 = (byte *)param_2[1];
    if (pbVar9 != pbVar4) {
      puVar3 = (undefined8 *)param_1[1];
      do {
        if (puVar3 < (undefined8 *)param_1[2]) {
          uVar14 = *(undefined8 *)(pbVar9 + 8);
          uVar5 = *(undefined8 *)pbVar9;
          puVar3[2] = *(undefined8 *)(pbVar9 + 0x10);
          puVar13 = puVar3 + 3;
          puVar3[1] = uVar14;
          *puVar3 = uVar5;
          pbVar9[8] = 0;
          pbVar9[9] = 0;
          pbVar9[10] = 0;
          pbVar9[0xb] = 0;
          pbVar9[0xc] = 0;
          pbVar9[0xd] = 0;
          pbVar9[0xe] = 0;
          pbVar9[0xf] = 0;
          pbVar9[0x10] = 0;
          pbVar9[0x11] = 0;
          pbVar9[0x12] = 0;
          pbVar9[0x13] = 0;
          pbVar9[0x14] = 0;
          pbVar9[0x15] = 0;
          pbVar9[0x16] = 0;
          pbVar9[0x17] = 0;
          pbVar9[0] = 0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          pbVar9[4] = 0;
          pbVar9[5] = 0;
          pbVar9[6] = 0;
          pbVar9[7] = 0;
        }
        else {
          lVar11 = (long)puVar3 - *param_1;
          uVar12 = (lVar11 >> 3) * -0x5555555555555555 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar12) goto LAB_006624f0;
          lVar6 = param_1[2] - *param_1 >> 3;
          uVar7 = 0xaaaaaaaaaaaaaaa;
          if (((ulong)(lVar6 * -0x5555555555555555) < 0x555555555555555) &&
             (uVar7 = lVar6 * 0x5555555555555556, uVar7 <= uVar12)) {
            uVar7 = uVar12;
          }
          if (0xaaaaaaaaaaaaaaa < uVar7) goto LAB_006624f8;
          lVar6 = FUN_00860984(uVar7 * 0x18);
          uVar14 = *(undefined8 *)pbVar9;
          uVar5 = *(undefined8 *)(pbVar9 + 0x10);
          puVar3 = (undefined8 *)(lVar6 + lVar11);
          puVar13 = puVar3 + 3;
          puVar3[1] = *(undefined8 *)(pbVar9 + 8);
          *puVar3 = uVar14;
          puVar3[2] = uVar5;
          pbVar9[8] = 0;
          pbVar9[9] = 0;
          pbVar9[10] = 0;
          pbVar9[0xb] = 0;
          pbVar9[0xc] = 0;
          pbVar9[0xd] = 0;
          pbVar9[0xe] = 0;
          pbVar9[0xf] = 0;
          pbVar9[0x10] = 0;
          pbVar9[0x11] = 0;
          pbVar9[0x12] = 0;
          pbVar9[0x13] = 0;
          pbVar9[0x14] = 0;
          pbVar9[0x15] = 0;
          pbVar9[0x16] = 0;
          pbVar9[0x17] = 0;
          pbVar9[0] = 0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          pbVar9[4] = 0;
          pbVar9[5] = 0;
          pbVar9[6] = 0;
          pbVar9[7] = 0;
          pvVar1 = (void *)*param_1;
          pvVar2 = (void *)((long)puVar3 - (param_1[1] - (long)pvVar1));
          memcpy(pvVar2,pvVar1,param_1[1] - (long)pvVar1);
          *param_1 = (long)pvVar2;
          param_1[1] = (long)puVar13;
          param_1[2] = lVar6 + uVar7 * 0x18;
          if (pvVar1 != (void *)0x0) {
            free(pvVar1);
          }
        }
        pbVar9 = pbVar9 + 0x18;
        param_1[1] = (long)puVar13;
        puVar3 = puVar13;
      } while (pbVar9 != pbVar4);
      pbVar9 = (byte *)*param_2;
      pbVar4 = (byte *)param_2[1];
    }
    if (pbVar9 != pbVar4) {
      do {
        pbVar10 = pbVar4 + -0x18;
        if ((*pbVar10 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar10;
      } while (pbVar10 != pbVar9);
    }
    param_2[1] = (long)pbVar9;
    *(undefined1 *)(param_2 + 4) = 0;
  }
  return;
}

