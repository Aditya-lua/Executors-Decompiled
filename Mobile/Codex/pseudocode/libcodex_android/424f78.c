// function: FUN_00424f78
// address: 0x424f78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00424f78(undefined8 param_1,long param_2,undefined8 *param_3,uint *param_4)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  undefined8 uVar11;
  byte bVar15;
  int iVar16;
  int iVar17;
  
  do {
    uVar11 = *(undefined8 *)(param_4 + 1);
    bVar3 = *(byte *)(param_2 + 7);
    iVar16 = -(uint)((int)uVar11 == -0x80000000);
    iVar17 = -(uint)((int)((ulong)uVar11 >> 0x20) == -0x80000000);
    uVar7 = 0;
    if (*param_4 != 0x80000000) {
      uVar7 = *param_4;
    }
    bVar12 = (byte)((ulong)uVar11 >> 0x10) & ~(byte)((uint)iVar16 >> 0x10);
    bVar13 = (byte)((ulong)uVar11 >> 0x18) & ~(byte)((uint)iVar16 >> 0x18);
    bVar14 = (byte)((ulong)uVar11 >> 0x30) & ~(byte)((uint)iVar17 >> 0x10);
    bVar15 = (byte)((ulong)uVar11 >> 0x38) & ~(byte)((uint)iVar17 >> 0x18);
    iVar16 = CONCAT13(bVar13,CONCAT12(bVar12,CONCAT11(bVar13 >> 1 ^
                                                      (byte)((ulong)uVar11 >> 8) &
                                                      ~(byte)((uint)iVar16 >> 8),
                                                      (byte)(CONCAT11(bVar13,bVar12) >> 1) ^
                                                      (byte)uVar11 & ~(byte)iVar16)));
    lVar5 = *(long *)(param_2 + 0x18);
    lVar4 = lVar5 + (ulong)((iVar16 * 0x127409f ^ (uVar7 ^ uVar7 >> 0x11) * 0x466f45d ^
                            (int)(CONCAT17(bVar15,CONCAT16(bVar14,CONCAT15(bVar15 >> 1 ^
                                                                           (byte)((ulong)uVar11 >>
                                                                                 0x28) &
                                                                           ~(byte)((uint)iVar17 >> 8
                                                                                  ),CONCAT14((byte)(
                                                  ((ulong)CONCAT11(bVar15,bVar14) << 0x30) >> 0x31)
                                                  ^ (byte)((ulong)uVar11 >> 0x20) & ~(byte)iVar17,
                                                  iVar16)))) >> 0x20) * 0x4f9ffb7) &
                           (-1 << (ulong)(bVar3 & 0x1f) ^ 0xffffffffU)) * 0x20;
    if (*(int *)(lVar4 + 0xc) == 0 && lVar4 != DAT_00881248) {
LAB_00425100:
      *(undefined8 *)(lVar4 + 0x10) = *param_3;
      *(undefined4 *)(lVar4 + 0x18) = *(undefined4 *)(param_3 + 1);
      *(uint *)(lVar4 + 0x1c) =
           *(uint *)(lVar4 + 0x1c) & 0xfffffff0 | *(uint *)((long)param_3 + 0xc) & 0xf;
      return lVar4;
    }
    uVar7 = *(uint *)(param_2 + 0xc);
    while (0 < (int)uVar7) {
      uVar7 = uVar7 - 1;
      *(uint *)(param_2 + 0xc) = uVar7;
      if ((*(byte *)(lVar5 + (ulong)uVar7 * 0x20 + 0x1c) & 0xf) == 0) {
        lVar4 = FUN_00425fbc(param_2);
        goto LAB_00425100;
      }
    }
    iVar16 = 0;
    uVar8 = (ulong)(1 << (ulong)(bVar3 & 0x1f));
    if (bVar3 == 0) {
      uVar6 = 1;
LAB_004250c0:
      piVar9 = (int *)(lVar5 + uVar6 * 0x20 + -0x14);
      do {
        uVar6 = uVar6 - 1;
        if (*piVar9 != 0) {
          iVar16 = iVar16 + 1;
        }
        piVar9 = piVar9 + -8;
      } while (uVar6 != 0);
    }
    else {
      iVar17 = 0;
      uVar6 = uVar8 & 1;
      piVar9 = (int *)(lVar5 + uVar8 * 0x20 + -0x14);
      uVar10 = uVar8 & 0xfffffffffffffffe;
      do {
        iVar2 = *piVar9;
        piVar1 = piVar9 + -8;
        uVar10 = uVar10 - 2;
        piVar9 = piVar9 + -0x10;
        if (iVar2 != 0) {
          iVar16 = iVar16 + 1;
        }
        if (*piVar1 != 0) {
          iVar17 = iVar17 + 1;
        }
      } while (uVar10 != 0);
      iVar16 = iVar17 + iVar16;
      if ((uVar8 & 0xfffffffffffffffe) != uVar8) goto LAB_004250c0;
    }
    FUN_00423c0c(param_1,param_2,*(undefined4 *)(param_2 + 8),iVar16 + 1);
  } while( true );
}

