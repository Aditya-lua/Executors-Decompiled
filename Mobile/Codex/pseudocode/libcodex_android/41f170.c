// function: FUN_0041f170
// address: 0x41f170
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041f170(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  
  bVar2 = *(byte *)(param_2 + 1);
  if (8 < bVar2) {
    if (bVar2 < 0xc) {
      if (bVar2 == 9) {
        FUN_00422de0();
        return;
      }
      if (bVar2 == 10) {
        FUN_00416bbc();
        return;
      }
      if (bVar2 == 0xb) {
        FUN_0041ac30();
        return;
      }
    }
    else {
      if (bVar2 == 0xc) {
        FUN_0041acb4();
        return;
      }
      if (bVar2 == 0xf) {
        FUN_00420bac(param_1,param_2,0x28,*(undefined1 *)(param_2 + 2),param_3);
        return;
      }
      if (bVar2 == 0xe) {
        FUN_00420a5c(param_1,*(undefined8 *)(param_2 + 0x78),(long)*(int *)(param_2 + 0xac) << 2,
                     *(undefined1 *)(param_2 + 2));
        FUN_00420a5c(param_1,*(undefined8 *)(param_2 + 0x48),(long)*(int *)(param_2 + 0xa4) << 3,
                     *(undefined1 *)(param_2 + 2));
        FUN_00420a5c(param_1,*(undefined8 *)(param_2 + 0x70),(long)*(int *)(param_2 + 0xa8) << 4,
                     *(undefined1 *)(param_2 + 2));
        if (*(long *)(param_2 + 0x60) != 0) {
          FUN_00420a5c(param_1,*(long *)(param_2 + 0x60),(long)*(int *)(param_2 + 0x98),
                       *(undefined1 *)(param_2 + 2));
        }
        FUN_00420a5c(param_1,*(undefined8 *)(param_2 + 0x58),(long)*(int *)(param_2 + 0xb8) * 0x18,
                     *(undefined1 *)(param_2 + 2));
        FUN_00420a5c(param_1,*(undefined8 *)(param_2 + 0x68),(long)*(int *)(param_2 + 0xb0) << 3,
                     *(undefined1 *)(param_2 + 2));
        if (*(long *)(param_2 + 0x50) != 0) {
          FUN_00420a5c(param_1,*(long *)(param_2 + 0x50),(long)*(int *)(param_2 + 0xac),
                       *(undefined1 *)(param_2 + 2));
        }
        if (*(long *)(param_2 + 0x20) != 0) {
          (**(code **)(*(long *)(param_1 + 0x48) + 0x6e0))(param_1,param_2);
        }
        if (*(long *)(param_2 + 0x10) != 0) {
          FUN_00420a5c(param_1,*(long *)(param_2 + 0x10),(long)*(int *)(param_2 + 0xbc),
                       *(undefined1 *)(param_2 + 2));
        }
        if (*(long *)(param_2 + 0xc0) != 0) {
          FUN_00420a5c(param_1,*(long *)(param_2 + 0xc0),(ulong)*(uint *)(param_2 + 200) << 4,
                       *(undefined1 *)(param_2 + 2));
        }
        FUN_00420bac(param_1,param_2,0xf0,*(undefined1 *)(param_2 + 2),param_3);
        return;
      }
    }
    return;
  }
  if (5 < bVar2) {
    if (bVar2 == 6) {
      if (*(long *)(param_2 + 0x18) != DAT_00881248) {
        uVar4 = 1 << (ulong)(*(byte *)(param_2 + 7) & 0x1f);
        FUN_00420a5c(param_1,*(long *)(param_2 + 0x18),
                     -(ulong)(uVar4 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar4 << 5,
                     *(undefined1 *)(param_2 + 2));
      }
      lVar5 = *(long *)(param_2 + 0x20);
      if (lVar5 != 0) {
        if ((*(byte *)(param_2 + 4) >> 1 & 1) == 0) {
          uVar4 = *(uint *)(param_2 + 8);
        }
        else {
          lVar5 = lVar5 + -0x150;
          uVar4 = *(int *)(param_2 + 8) + 0x15;
        }
        FUN_00420a5c(param_1,lVar5,-(ulong)(uVar4 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar4 << 4,
                     *(undefined1 *)(param_2 + 2));
      }
      FUN_00420bac(param_1,param_2,0x30,*(undefined1 *)(param_2 + 2),param_3);
      return;
    }
    if (bVar2 == 7) {
      lVar5 = 0x20;
      if (*(char *)(param_2 + 3) != '\0') {
        lVar5 = 0x30;
      }
      FUN_00420bac(param_1,param_2,lVar5 + (ulong)*(byte *)(param_2 + 6) * 0x10,
                   *(undefined1 *)(param_2 + 2),param_3);
      return;
    }
    if (bVar2 != 8) {
      return;
    }
    cVar3 = *(char *)(param_2 + 3);
    if ((long)cVar3 < 0) {
      if (cVar3 != -0x80) goto LAB_004267e0;
      pcVar8 = *(code **)(param_2 + *(int *)(param_2 + 4) + 8);
    }
    else {
      pcVar8 = *(code **)(*(long *)(param_1 + 0x48) + (long)cVar3 * 8 + 0x4048);
    }
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(param_1,param_2 + 0x10);
    }
LAB_004267e0:
    uVar1 = *(uint *)(param_2 + 4);
    uVar4 = uVar1 + 0xf & 0x7ffffff0;
    if ((int)uVar1 < 0x11) {
      uVar4 = uVar1;
    }
    FUN_00420bac(param_1,param_2,(long)(int)uVar4 + 0x10,*(undefined1 *)(param_2 + 2),param_3);
    return;
  }
  if (bVar2 == 4) {
    FUN_00426814();
    return;
  }
  if (bVar2 != 5) {
    return;
  }
  lVar5 = *(long *)(param_1 + 0x48);
  if (DAT_00882a60 == '\0') {
    plVar7 = (long *)(*(long *)(lVar5 + 0x58) +
                     (long)(int)(*(int *)(lVar5 + 0x48) - 1U & *(uint *)(param_2 + 0x10)) * 8);
    lVar5 = *plVar7;
    if (lVar5 == 0) goto LAB_004237ec;
    if (lVar5 != param_2) {
      do {
        lVar6 = lVar5;
        lVar5 = *(long *)(lVar6 + 8);
        if (lVar5 == 0) goto LAB_004237ec;
      } while (lVar5 != param_2);
      goto LAB_004237d0;
    }
  }
  else {
    plVar7 = (long *)(*(long *)(lVar5 + 0x58) +
                     (long)(int)((uint)(*(int *)(lVar5 + 0x50) +
                                       *(int *)(param_2 + 0x10) * *(int *)(lVar5 + 0x60)) >>
                                (ulong)(*(byte *)(lVar5 + 0x54) & 0x1f)) * 8);
    lVar5 = *plVar7;
    if (lVar5 == 0) goto LAB_004237ec;
    if (lVar5 != param_2) {
      do {
        lVar6 = lVar5;
        lVar5 = *(long *)(lVar6 + 8);
        if (lVar5 == 0) goto LAB_004237ec;
      } while (lVar5 != param_2);
LAB_004237d0:
      plVar7 = (long *)(lVar6 + 8);
    }
  }
  *plVar7 = *(long *)(param_2 + 8);
  *(int *)(*(long *)(param_1 + 0x48) + 0x4c) = *(int *)(*(long *)(param_1 + 0x48) + 0x4c) + -1;
LAB_004237ec:
  FUN_00420bac(param_1,param_2,(ulong)*(uint *)(param_2 + 0x14) + 0x19,*(undefined1 *)(param_2 + 2),
               param_3);
  return;
}

