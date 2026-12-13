// function: FUN_0050656c
// address: 0x50656c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0050656c(int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  
  lVar3 = DAT_008833b0;
  if ((((param_1 != 0) && (*(int *)(DAT_008833b0 + 0x24dc) == param_1)) &&
      (*(int *)(DAT_008833b0 + 0x1534) == param_1)) && (*(char *)(DAT_008833b0 + 0x253b) == '\x01'))
  {
    iVar2 = *(int *)(DAT_008833b0 + 4);
    *(undefined1 *)(DAT_008833b0 + 0x253b) = 0;
    *(int *)(lVar3 + 0x2560) = param_1;
    *(int *)(lVar3 + 0x2564) = iVar2 + 1;
    if ((*(byte *)(lVar3 + 0x24d9) >> 1 & 1) == 0) {
      iVar5 = *(int *)(lVar3 + 0x256c);
      iVar2 = *(int *)(lVar3 + 0x24e0) + 1;
      if (*(int *)(lVar3 + 0x24e0) < iVar5) {
        pvVar4 = *(void **)(lVar3 + 0x2570);
        iVar5 = iVar2;
      }
      else {
        iVar1 = 8;
        if (iVar5 != 0) {
          iVar1 = iVar5 + iVar5 / 2;
        }
        if (iVar1 <= iVar2) {
          iVar1 = iVar2;
        }
        pvVar4 = (void *)FUN_0049b3c4((long)iVar1);
        if (*(void **)(lVar3 + 0x2570) != (void *)0x0) {
          memcpy(pvVar4,*(void **)(lVar3 + 0x2570),(long)*(int *)(lVar3 + 0x2568));
          FUN_0049b670(*(undefined8 *)(lVar3 + 0x2570));
        }
        *(void **)(lVar3 + 0x2570) = pvVar4;
        *(int *)(lVar3 + 0x256c) = iVar1;
        iVar5 = *(int *)(lVar3 + 0x24e0) + 1;
      }
      *(int *)(lVar3 + 0x2568) = iVar2;
      memcpy(pvVar4,*(void **)(lVar3 + 0x24f8),(long)iVar5);
      return;
    }
    if (*(int *)(lVar3 + 0x256c) < 0) {
      pvVar4 = (void *)FUN_0049b3c4(0);
      if (*(void **)(lVar3 + 0x2570) != (void *)0x0) {
        memcpy(pvVar4,*(void **)(lVar3 + 0x2570),(long)*(int *)(lVar3 + 0x2568));
        FUN_0049b670(*(undefined8 *)(lVar3 + 0x2570));
      }
      *(void **)(lVar3 + 0x2570) = pvVar4;
      *(undefined4 *)(lVar3 + 0x256c) = 0;
    }
    *(undefined4 *)(lVar3 + 0x2568) = 0;
  }
  return;
}

