// function: FUN_004264c4
// address: 0x4264c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_004264c4(long param_1,long *param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)((long)param_2 + 0xc);
  if (iVar1 < 0xb) {
    if (iVar1 == 6) {
      lVar2 = *(long *)(*param_2 + 0x10);
      goto joined_r0x00426544;
    }
    if (iVar1 == 8) {
      lVar2 = *(long *)(*param_2 + 8);
      goto joined_r0x00426544;
    }
  }
  else {
    if (iVar1 == 0xb) {
      lVar2 = *(long *)(*param_2 + 0x48);
      goto joined_r0x00426544;
    }
    if (iVar1 == 0xc) {
      lVar2 = *(long *)(*(long *)(*param_2 + 0x10) + 0x50);
      goto joined_r0x00426544;
    }
  }
  lVar2 = *(long *)(*(long *)(param_1 + 0x48) + (long)iVar1 * 8 + 0x330);
joined_r0x00426544:
  if (lVar2 == 0) {
    return DAT_008822d0;
  }
  if ((*(byte *)(lVar2 + 4) >> 1 & 1) == 0) {
    lVar2 = FUN_00424344(lVar2,*(undefined8 *)
                                (*(long *)(param_1 + 0x48) + (ulong)param_3 * 8 + 0x398));
    return lVar2;
  }
  return *(long *)(lVar2 + 0x20) + (long)(int)~param_3 * 0x10;
}

