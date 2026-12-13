// function: FUN_00827948
// address: 0x827948
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_00827948(byte param_1,char *param_2,byte *param_3,byte *param_4,long *param_5,byte param_6,
            byte param_7,byte *param_8,long param_9,undefined8 *param_10,int *param_11,
            void *param_12)

{
  void *pvVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  void *pvVar6;
  undefined1 *puVar7;
  int *piVar8;
  ulong uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  
  if (param_1 == param_6) {
    if (*param_2 != '\0') {
      puVar7 = (undefined1 *)*param_5;
      *param_2 = '\0';
      *param_5 = (long)(puVar7 + 1);
      *puVar7 = 0x2e;
      uVar9 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar9 = *(ulong *)(param_8 + 8);
      }
      if ((uVar9 == 0) || (piVar8 = (int *)*param_10, 0x9f < (long)piVar8 - param_9)) {
        return 0;
      }
      *piVar8 = *param_11;
      *param_10 = piVar8 + 1;
      return 0;
    }
  }
  else {
    if (param_1 == param_7) {
      uVar9 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar9 = *(ulong *)(param_8 + 8);
      }
      if (uVar9 != 0) {
        if (*param_2 == '\0') {
          return 0xffffffff;
        }
        piVar8 = (int *)*param_10;
        if ((long)piVar8 - param_9 < 0xa0) {
          *piVar8 = *param_11;
          *param_10 = piVar8 + 1;
          *param_11 = 0;
          return 0;
        }
        return 0;
      }
    }
    pvVar6 = memchr(param_12,(uint)param_1,0x20);
    pvVar1 = (void *)((long)param_12 + 0x20);
    if (pvVar6 != (void *)0x0) {
      pvVar1 = pvVar6;
    }
    uVar9 = (long)pvVar1 - (long)param_12;
    if ((long)uVar9 < 0x20) {
      bVar4 = "0123456789abcdefABCDEFxX+-pPiInN"[uVar9];
      uVar11 = (uint)bVar4;
      if ((uVar9 & 0xfffffffffffffffe) == 0x16) {
        *param_3 = 0x50;
        pbVar10 = (byte *)*param_5;
        *param_5 = (long)(pbVar10 + 1);
        *pbVar10 = bVar4;
        return 0;
      }
      if ((uVar9 & 0xfffffffffffffffe) == 0x18) {
        pbVar10 = (byte *)*param_5;
        if (pbVar10 != param_4) {
          bVar5 = pbVar10[-1];
          bVar3 = *param_3;
          uVar11 = bVar5 ^ 0x20;
          if (0x19 < bVar5 - 0x61) {
            uVar11 = (uint)bVar5;
          }
          uVar12 = bVar3 ^ 0x20;
          if (0x19 < bVar3 - 0x61) {
            uVar12 = (uint)bVar3;
          }
          if (uVar11 != uVar12) {
            return 0xffffffff;
          }
        }
        *param_5 = (long)(pbVar10 + 1);
        *pbVar10 = bVar4;
        return 0;
      }
      bVar3 = *param_3;
      uVar12 = uVar11 ^ 0x20;
      if (0x19 < uVar11 - 0x61) {
        uVar12 = uVar11;
      }
      if (uVar12 == bVar3) {
        bVar5 = bVar3 | 0x20;
        if (0x19 < uVar12 - 0x41) {
          bVar5 = bVar3;
        }
        *param_3 = bVar5;
        if (*param_2 != '\0') {
          *param_2 = '\0';
          uVar2 = (ulong)(*param_8 >> 1);
          if ((*param_8 & 1) != 0) {
            uVar2 = *(ulong *)(param_8 + 8);
          }
          if ((uVar2 != 0) && (piVar8 = (int *)*param_10, (long)piVar8 - param_9 < 0xa0)) {
            *piVar8 = *param_11;
            *param_10 = piVar8 + 1;
          }
        }
      }
      pbVar10 = (byte *)*param_5;
      *param_5 = (long)(pbVar10 + 1);
      *pbVar10 = bVar4;
      if ((long)uVar9 < 0x16) {
        *param_11 = *param_11 + 1;
        return 0;
      }
      return 0;
    }
  }
  return 0xffffffff;
}

