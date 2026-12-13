// function: FUN_0081c344
// address: 0x81c344
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0081c344(ulong *param_1,char param_2,ulong *param_3)

{
  ulong uVar1;
  size_t __n;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  void *pvVar5;
  ulong *puVar6;
  ulong *extraout_x0;
  byte *pbVar7;
  ulong uVar8;
  char *pcVar9;
  void *__src;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [12];
  undefined1 auVar13 [16];
  
  bVar3 = (byte)*param_1;
  if ((bVar3 & 1) == 0) {
    if (bVar3 != 0x2c) {
      uVar11 = (ulong)(bVar3 >> 1);
      pcVar9 = (char *)((long)param_1 + 1);
      *(byte *)param_1 = bVar3 + 2;
      goto LAB_0081c44c;
    }
    pcVar9 = (char *)((long)param_1 + 1);
    uVar10 = 0x16;
LAB_0081c3b4:
    uVar8 = uVar10 * 2;
    if (uVar8 < uVar10 + 1) {
      uVar8 = uVar10 + 1;
    }
    if (uVar8 < 0x17) {
      uVar11 = 0x17;
    }
    else {
      uVar11 = (uVar8 & 0xfffffffffffffff8) + 8;
      if ((uVar8 | 7) != 0x17) {
        uVar11 = uVar8 | 7;
      }
      uVar11 = uVar11 + 1;
    }
LAB_0081c40c:
    pvVar5 = (void *)FUN_00860984(uVar11);
    puVar6 = memmove(pvVar5,pcVar9,uVar10);
    if (uVar10 != 0x16) {
      free(pcVar9);
      puVar6 = extraout_x0;
    }
    param_1[2] = (ulong)pvVar5;
    *param_1 = uVar11 | 1;
    uVar11 = uVar10;
  }
  else {
    uVar11 = param_1[1];
    uVar10 = (*param_1 & 0xfffffffffffffffe) - 1;
    puVar6 = param_1;
    if (uVar11 == uVar10) {
      if ((*param_1 & 0xfffffffffffffffe) == 0xfffffffffffffff8) {
        auVar13 = FUN_001f3b50(param_1);
        uVar11 = auVar13._8_8_;
        puVar6 = auVar13._0_8_;
        if (uVar11 != 0) {
          uVar8 = *puVar6;
          uVar4 = *puVar6;
          uVar10 = 0x16;
          if ((uVar4 & 1) != 0) {
            uVar10 = (uVar8 & 0xfffffffffffffffe) - 1;
          }
          __n = uVar8 >> 1 & 0x7f;
          if ((uVar8 & 1) != 0) {
            __n = puVar6[1];
          }
          if (uVar10 - __n < uVar11) {
            uVar1 = __n + uVar11;
            if (-uVar10 - 9 < uVar1 - uVar10) {
              auVar12 = FUN_001f3b50(puVar6);
              pbVar7 = auVar12._0_8_;
              pbVar2 = *(byte **)(pbVar7 + 0x10);
              puVar6 = (ulong *)(ulong)(*pbVar7 >> 1);
              if ((*pbVar7 & 1) == 0) {
                pbVar2 = pbVar7 + 1;
              }
              else {
                puVar6 = *(ulong **)(pbVar7 + 8);
              }
              if (puVar6 != (ulong *)0x0) {
                if (param_3 < puVar6) {
                  puVar6 = (ulong *)((long)param_3 + 1);
                }
                while (puVar6 != (ulong *)0x0) {
                  pbVar7 = pbVar2 + -1 + (long)puVar6;
                  puVar6 = (ulong *)((long)puVar6 - 1);
                  if ((uint)*pbVar7 == (auVar12._8_4_ & 0xff)) {
                    return puVar6;
                  }
                }
              }
              return (ulong *)0xffffffffffffffff;
            }
            __src = (void *)puVar6[2];
            if ((uVar8 & 1) == 0) {
              __src = (void *)((long)puVar6 + 1);
            }
            if (uVar10 < 0x7ffffffffffffff3) {
              if (uVar1 <= uVar10 * 2) {
                uVar1 = uVar10 * 2;
              }
              if (uVar1 < 0x17) {
                uVar10 = 0x17;
              }
              else {
                uVar10 = (uVar1 & 0xfffffffffffffff8) + 8;
                if ((uVar1 | 7) != 0x17) {
                  uVar10 = uVar1 | 7;
                }
                uVar10 = uVar10 + 1;
              }
            }
            else {
              uVar10 = 0xfffffffffffffff7;
            }
            param_3 = (ulong *)((ulong)param_3 & 0xffffffff);
            pvVar5 = (void *)FUN_00860984(uVar10);
            if (__n != 0) {
              memmove(pvVar5,__src,__n);
            }
            if ((uVar4 & 1) != 0) {
              free(__src);
            }
            puVar6[1] = __n;
            puVar6[2] = (ulong)pvVar5;
            *puVar6 = uVar10 | 1;
          }
          else {
            pvVar5 = (void *)puVar6[2];
            if ((uVar8 & 1) == 0) {
              pvVar5 = (void *)((long)puVar6 + 1);
            }
          }
          uVar10 = __n + uVar11;
          memset((void *)((long)pvVar5 + __n),(int)param_3,uVar11);
          if ((*puVar6 & 1) == 0) {
            *(char *)puVar6 = (char)((int)uVar10 << 1);
          }
          else {
            puVar6[1] = uVar10;
          }
          *(undefined1 *)((long)pvVar5 + uVar10) = 0;
        }
        return puVar6;
      }
      pcVar9 = (char *)param_1[2];
      if (uVar10 < 0x7ffffffffffffff3) goto LAB_0081c3b4;
      uVar11 = 0xfffffffffffffff7;
      goto LAB_0081c40c;
    }
  }
  pcVar9 = (char *)param_1[2];
  param_1[1] = uVar11 + 1;
  param_1 = puVar6;
LAB_0081c44c:
  pcVar9[uVar11] = param_2;
  (pcVar9 + uVar11)[1] = '\0';
  return param_1;
}

