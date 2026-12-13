// function: FUN_0064df64
// address: 0x64df64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0064df64(long *param_1,long param_2,ulong param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  uint uVar7;
  void *__src;
  ulong uVar8;
  size_t __n;
  undefined4 *puVar9;
  undefined1 auVar10 [16];
  
  cVar1 = *(char *)(*param_1 + param_2);
  if (cVar1 != '\0') goto LAB_0064e03c;
  *(undefined1 *)(*param_1 + param_2) = 1;
  puVar5 = (undefined4 *)param_1[4];
  if (puVar5 < (undefined4 *)param_1[5]) {
    puVar9 = puVar5 + 1;
    *puVar5 = (int)param_2;
LAB_0064e038:
    param_1[4] = (long)puVar9;
LAB_0064e03c:
    return (ulong)(cVar1 == '\0');
  }
  __src = (void *)param_1[3];
  __n = (long)puVar5 - (long)__src;
  uVar4 = ((long)__n >> 2) + 1;
  if (uVar4 >> 0x3e == 0) {
    uVar8 = param_1[5] - (long)__src;
    uVar6 = (long)uVar8 >> 1;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    if (0x7ffffffffffffffb < uVar8) {
      uVar6 = 0x3fffffffffffffff;
    }
    if (uVar6 >> 0x3e == 0) {
      lVar3 = FUN_00860984(uVar6 * 4);
      puVar5 = (undefined4 *)(lVar3 + __n);
      puVar9 = puVar5 + 1;
      *puVar5 = (int)param_2;
      memcpy(puVar5 + -((long)__n >> 2),__src,__n);
      param_1[3] = (long)(puVar5 + -((long)__n >> 2));
      param_1[4] = (long)puVar9;
      param_1[5] = lVar3 + uVar6 * 4;
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_0064e038;
    }
  }
  else {
    FUN_00306218(param_1 + 3);
  }
  auVar10 = FUN_00266a44();
  puVar5 = auVar10._8_8_;
  uVar4 = FUN_005fb648();
  if ((uVar4 & 1) != 0) {
    return 1;
  }
  iVar2 = puVar5[2];
  uVar7 = (uint)param_3;
  if (iVar2 < 0x4a) {
    if (iVar2 == 0x3c) {
      if ((uint)*(byte *)((long)puVar5 + 0xe) == (uVar7 & 0xff)) {
        return 1;
      }
      if ((uVar7 & 0xff) == (puVar5[4] & 0xff)) {
        return 1;
      }
      return (ulong)((uVar7 & 0xff) == ((uint)puVar5[4] >> 8 & 0xff));
    }
    if (iVar2 != 0x44) {
      if (iVar2 != 0x49) {
        return 0;
      }
LAB_0064e124:
      return (ulong)((uint)*(byte *)((long)puVar5 + 0xe) == (uVar7 & 0xff));
    }
  }
  else {
    if (iVar2 == 0x4a) {
      return (ulong)((uVar7 & 0xff) == (uint)*(byte *)((long)puVar5 + 0xe) ||
                    (uVar7 & 0xff) == (puVar5[4] & 0xff));
    }
    if (iVar2 == 0x4b) goto LAB_0064e124;
    if (iVar2 != 0x59) {
      return 0;
    }
  }
  iVar2 = FUN_005780d4(puVar5[3],*puVar5);
  if ((iVar2 < 0) || (lVar3 = FUN_005cb1d8(auVar10._0_8_,iVar2), lVar3 == 0)) {
    return 1;
  }
  uVar4 = FUN_005fb648(auVar10._0_8_,lVar3,param_3 & 0xffffffff);
  return uVar4;
}

