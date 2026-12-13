// function: FUN_004aab44
// address: 0x4aab44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004aab44(long param_1)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  lVar2 = DAT_008833b0;
  puVar1 = (undefined1 *)(DAT_008833b0 + 0x1544);
  FUN_004aabf4(param_1,0);
  FUN_004a5e50(*(undefined4 *)(param_1 + 0x8c),param_1);
  if (*(char *)(lVar2 + 0x76) == '\x01') {
    *(undefined1 *)(lVar2 + 0x2018) = 0;
  }
  lVar3 = DAT_008833b0;
  lVar4 = *(long *)(param_1 + 0x3c0);
  uVar5 = *(undefined8 *)(lVar2 + 0xaf0);
  uVar6 = *(undefined8 *)(lVar4 + 0x28);
  *puVar1 = 1;
  *(undefined4 *)(lVar3 + 0x1e58) = 0xf;
  *(undefined1 *)(lVar3 + 0x1e5c) = 1;
  *(undefined1 *)(lVar3 + 0x2081) = *(undefined1 *)(lVar3 + 0x2082);
  *(ulong *)(lVar2 + 0x1550) =
       CONCAT44((float)((ulong)uVar5 >> 0x20) - (float)((ulong)uVar6 >> 0x20),
                (float)uVar5 - (float)uVar6);
  *(undefined2 *)(lVar3 + 0x20c0) = 0;
  if (((*(byte *)(param_1 + 0x14) >> 2 & 1) == 0) && ((*(byte *)(lVar4 + 0x14) >> 2 & 1) == 0)) {
    *(long *)(lVar2 + 0x14e0) = param_1;
  }
  return;
}

