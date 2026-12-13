// function: FUN_00468e18
// address: 0x468e18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_00468e18(long *param_1,uint *param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  void *__s1;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  uVar1 = param_2[0x40];
  uVar10 = (ulong)uVar1;
  uVar6 = 0x811c9dc5;
  if (uVar1 != 0) {
    if ((char)param_2[0x41] == '\0') {
      puVar8 = param_2;
      uVar9 = uVar10;
      do {
        uVar9 = uVar9 - 1;
        uVar6 = (*puVar8 ^ uVar6) * 0x1000193;
        puVar8 = puVar8 + 1;
      } while (uVar9 != 0);
    }
    else {
      puVar8 = param_2 + 0x20;
      uVar9 = uVar10;
      do {
        uVar9 = uVar9 - 1;
        uVar6 = ((puVar8[-0x20] ^ uVar6) * 0x1000193 ^ *puVar8) * 0x1000193;
        puVar8 = puVar8 + 1;
      } while (uVar9 != 0);
    }
  }
  lVar11 = param_1[3];
  uVar9 = (ulong)uVar6 * -0x61c8864680b583eb >> ((ulong)*(byte *)(param_1 + 6) & 0x3f);
  if ((*(ulong *)(lVar11 + (uVar9 >> 3 & 0x1ffffffffffffff8)) >> (uVar9 & 0x3f) & 1) != 0) {
    lVar7 = param_1[4];
    lVar12 = *param_1;
    uVar6 = param_2[0x41];
    do {
      __s1 = (void *)(lVar12 + uVar9 * 0x10c);
      if ((*(uint *)((long)__s1 + 0x100) == uVar1) &&
         (iVar4 = memcmp(__s1,param_2,uVar10 << 2), iVar4 == 0)) {
        bVar2 = *(byte *)((long)__s1 + 0x104);
        uVar3 = (uint)(byte)uVar6;
        if (bVar2 == 0 || bVar2 != uVar3) {
          if (bVar2 != 0) goto LAB_00468f08;
        }
        else {
          uVar3 = memcmp((void *)((long)__s1 + 0x80),param_2 + 0x20,uVar10 << 2);
        }
        if (uVar3 == 0) {
          uVar5 = 1;
          goto LAB_00468f70;
        }
      }
LAB_00468f08:
      uVar9 = uVar9 + 1 & lVar7 - 1U;
    } while ((*(ulong *)(lVar11 + (uVar9 >> 3 & 0x1ffffffffffffff8)) >> (uVar9 & 0x3f) & 1) != 0);
  }
  uVar5 = 0;
LAB_00468f70:
  auVar13._8_8_ = uVar5;
  auVar13._0_8_ = uVar9;
  return auVar13;
}

