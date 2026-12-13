// function: FUN_00423aac
// address: 0x423aac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00423aac(long param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  double dVar5;
  
  uVar1 = (uint)param_2;
  if (*(long *)(param_1 + 0x18) == DAT_00881248) {
    if (*(int *)(param_1 + 8) <= (int)uVar1) {
      if (uVar1 + 1 != param_3) {
        param_3 = uVar1;
      }
      return (ulong)param_3;
    }
    uVar2 = -((param_2 & 0xffffffff) >> 0x1f) & 0xfffffff000000000 | (param_2 & 0xffffffff) << 4;
    do {
      uVar1 = (uint)param_2;
      if (param_3 - 1 != uVar1) {
        lVar3 = DAT_008822d0;
        if (uVar1 < *(uint *)(param_1 + 8)) {
          lVar3 = *(long *)(param_1 + 0x20) + uVar2;
        }
        if (*(int *)(lVar3 + 0xc) == 0) goto LAB_00423bf0;
      }
      uVar2 = uVar2 + 0x10;
      param_2 = (ulong)(uVar1 + 1);
    } while( true );
  }
  uVar2 = (long)(int)uVar1;
  do {
    do {
      param_2 = uVar2;
      uVar2 = param_2 + 1;
    } while ((uint)uVar2 == param_3);
    if ((uint)param_2 < *(uint *)(param_1 + 8)) {
      lVar3 = *(long *)(param_1 + 0x20) + param_2 * 0x10;
    }
    else {
      dVar5 = (double)(int)(uint)uVar2;
      uVar4 = (uint)((ulong)dVar5 >> 0x20) & 0x7fffffff;
      uVar1 = (SUB84(dVar5,0) ^ uVar4 >> 0x12) * 0x5bd1e995;
      uVar4 = (uVar4 ^ uVar1 >> 0x16) * 0x5bd1e995;
      lVar3 = *(long *)(param_1 + 0x18) +
              (ulong)((uVar4 ^ (uVar1 ^ uVar4 >> 0x11) * 0x5bd1e995 >> 0x13) * 0x5bd1e995 &
                     (-1 << (ulong)(*(byte *)(param_1 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
      uVar1 = *(uint *)(lVar3 + 0x1c);
      while( true ) {
        if (((uVar1 & 0xf) == 3) && (*(double *)(lVar3 + 0x10) == dVar5)) goto LAB_00423af0;
        if (uVar1 < 0x10) break;
        lVar3 = lVar3 + ((long)((ulong)uVar1 << 0x20) >> 0x24) * 0x20;
        uVar1 = *(uint *)(lVar3 + 0x1c);
      }
      lVar3 = DAT_008822d0;
    }
LAB_00423af0:
  } while (*(int *)(lVar3 + 0xc) != 0);
LAB_00423bf0:
  return param_2 & 0xffffffff;
}

