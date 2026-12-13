// function: FUN_00689e94
// address: 0x689e94
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00689e94(long *param_1,ulong param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  long lVar3;
  byte *pbVar4;
  void *__ptr;
  undefined8 *puVar5;
  byte *__ptr_00;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  __ptr_00 = (byte *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 4) * -0x5555555555555555) < param_2) {
    if (0x555555555555555 < param_2) {
      lVar3 = FUN_002ef0b4(param_1);
      if (*(char *)(lVar3 + 0x48) == '\x01') {
        __ptr = *(void **)(lVar3 + 0x28);
        if (__ptr != (void *)0x0) {
          *(void **)(lVar3 + 0x30) = __ptr;
          free(__ptr);
        }
        if ((*(byte *)(lVar3 + 0x10) & 1) != 0) {
          free(*(void **)(lVar3 + 0x20));
          return;
        }
      }
      return;
    }
    pbVar6 = (byte *)param_1[1];
    puVar2 = (undefined8 *)FUN_00860984(param_2 * 0x30);
    lVar3 = (long)pbVar6 - (long)__ptr_00;
    if (lVar3 != 0) {
      pbVar4 = __ptr_00;
      puVar5 = puVar2;
      do {
        uVar8 = *(undefined8 *)(pbVar4 + 8);
        uVar7 = *(undefined8 *)pbVar4;
        puVar5[2] = *(undefined8 *)(pbVar4 + 0x10);
        puVar5[1] = uVar8;
        *puVar5 = uVar7;
        uVar8 = *(undefined8 *)(pbVar4 + 0x20);
        uVar7 = *(undefined8 *)(pbVar4 + 0x18);
        pbVar4[8] = 0;
        pbVar4[9] = 0;
        pbVar4[10] = 0;
        pbVar4[0xb] = 0;
        pbVar4[0xc] = 0;
        pbVar4[0xd] = 0;
        pbVar4[0xe] = 0;
        pbVar4[0xf] = 0;
        pbVar4[0x10] = 0;
        pbVar4[0x11] = 0;
        pbVar4[0x12] = 0;
        pbVar4[0x13] = 0;
        pbVar4[0x14] = 0;
        pbVar4[0x15] = 0;
        pbVar4[0x16] = 0;
        pbVar4[0x17] = 0;
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        pbVar4[4] = 0;
        pbVar4[5] = 0;
        pbVar4[6] = 0;
        pbVar4[7] = 0;
        puVar5[5] = *(undefined8 *)(pbVar4 + 0x28);
        puVar5[4] = uVar8;
        puVar5[3] = uVar7;
        puVar5 = puVar5 + 6;
        pbVar4[0x20] = 0;
        pbVar4[0x21] = 0;
        pbVar4[0x22] = 0;
        pbVar4[0x23] = 0;
        pbVar4[0x24] = 0;
        pbVar4[0x25] = 0;
        pbVar4[0x26] = 0;
        pbVar4[0x27] = 0;
        pbVar4[0x28] = 0;
        pbVar4[0x29] = 0;
        pbVar4[0x2a] = 0;
        pbVar4[0x2b] = 0;
        pbVar4[0x2c] = 0;
        pbVar4[0x2d] = 0;
        pbVar4[0x2e] = 0;
        pbVar4[0x2f] = 0;
        pbVar4[0x18] = 0;
        pbVar4[0x19] = 0;
        pbVar4[0x1a] = 0;
        pbVar4[0x1b] = 0;
        pbVar4[0x1c] = 0;
        pbVar4[0x1d] = 0;
        pbVar4[0x1e] = 0;
        pbVar4[0x1f] = 0;
        pbVar4 = pbVar4 + 0x30;
      } while (pbVar4 != pbVar6);
      do {
        if ((__ptr_00[0x18] & 1) == 0) {
          bVar1 = *__ptr_00;
        }
        else {
          free(*(void **)(__ptr_00 + 0x28));
          bVar1 = *__ptr_00;
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)(__ptr_00 + 0x10));
        }
        __ptr_00 = __ptr_00 + 0x30;
      } while (__ptr_00 != pbVar6);
      __ptr_00 = (byte *)*param_1;
    }
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2 + lVar3;
    param_1[2] = (long)(puVar2 + param_2 * 6);
    if (__ptr_00 != (byte *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}

