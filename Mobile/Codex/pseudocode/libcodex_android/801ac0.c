// function: FUN_00801ac0
// address: 0x801ac0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00801b70) */

byte * FUN_00801ac0(ulong *param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  size_t __n;
  size_t __n_00;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  byte *__dest;
  long lVar5;
  long lVar6;
  char cVar7;
  uint uVar8;
  byte *pbVar9;
  char cVar10;
  undefined1 auVar11 [16];
  
  bVar3 = *param_2;
  bVar4 = *param_3;
  __n = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    __n = *(size_t *)(param_2 + 8);
  }
  __n_00 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    __n_00 = *(size_t *)(param_3 + 8);
  }
  uVar1 = __n_00 + __n;
  if (uVar1 < 0xfffffffffffffff8) {
    if (uVar1 < 0x17) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      *(char *)param_1 = (char)((int)uVar1 << 1);
      __dest = (byte *)((long)param_1 + 1);
      pbVar9 = param_2;
    }
    else {
      uVar2 = 0x19;
      if ((uVar1 | 7) != 0x17) {
        uVar2 = (uVar1 | 7) + 1;
      }
      __dest = (byte *)FUN_00860984(uVar2);
      param_1[2] = (ulong)__dest;
      *param_1 = uVar2 | 1;
      param_1[1] = uVar1;
      pbVar9 = __dest;
    }
    if (__n != 0) {
      pbVar9 = *(byte **)(param_2 + 0x10);
      if ((bVar3 & 1) == 0) {
        pbVar9 = param_2 + 1;
      }
      pbVar9 = memmove(__dest,pbVar9,__n);
    }
    if (__n_00 != 0) {
      pbVar9 = *(byte **)(param_3 + 0x10);
      if ((bVar4 & 1) == 0) {
        pbVar9 = param_3 + 1;
      }
      pbVar9 = memmove(__dest + __n,pbVar9,__n_00);
    }
    (__dest + __n)[__n_00] = 0;
    return pbVar9;
  }
  auVar11 = FUN_001f3b50(param_1);
  lVar6 = auVar11._8_8_;
  lVar5 = auVar11._0_8_;
  cVar10 = *(char *)(lVar6 + 2);
  cVar7 = *(char *)(lVar6 + 1);
  bVar3 = 0;
  if (*(char *)(lVar5 + 2) == '\x04') {
    bVar3 = *(byte *)(lVar5 + 1);
  }
  if ((((bVar3 == 1) && (cVar7 != '\0')) && (cVar10 == '\x04')) &&
     ((((*(byte *)(lVar5 + 0x10) & 1) != 0 && ((*(byte *)(lVar6 + 0x10) & 1) != 0)) &&
      (((*(byte *)(lVar5 + 0x11) & 1) != 0 && ((*(byte *)(lVar6 + 0x11) & 1) != 0)))))) {
    if (*(double *)(lVar5 + 0x20) < *(double *)(lVar6 + 0x18)) {
      return (byte *)0x1;
    }
    if ((*(double *)(lVar5 + 0x20) == *(double *)(lVar6 + 0x18)) &&
       ((uVar8 = 1, *(char *)(lVar5 + 0x29) != '\x01' || ((*(byte *)(lVar6 + 0x28) & 1) == 0))))
    goto LAB_00801ccc;
    cVar7 = '\x01';
    cVar10 = '\x04';
  }
  uVar8 = 0;
  if (((((cVar7 == '\0') || (cVar10 != '\x04')) ||
       (uVar8 = 0, (bVar3 & *(byte *)(lVar6 + 0x10)) != 1)) ||
      (((*(byte *)(lVar5 + 0x10) & 1) == 0 || ((*(byte *)(lVar6 + 0x11) & 1) == 0)))) ||
     ((*(byte *)(lVar5 + 0x11) & 1) == 0)) {
LAB_00801ccc:
    return (byte *)(ulong)(uVar8 & 1);
  }
  if (*(double *)(lVar5 + 0x18) <= *(double *)(lVar6 + 0x20)) {
    if (*(double *)(lVar6 + 0x20) != *(double *)(lVar5 + 0x18)) {
      return (byte *)0x0;
    }
    if (*(char *)(lVar6 + 0x29) == '\x01') {
      uVar8 = *(byte *)(lVar5 + 0x28) ^ 1;
      goto LAB_00801ccc;
    }
  }
  return (byte *)0x1;
}

