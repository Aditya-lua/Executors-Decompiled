// function: FUN_0057db58
// address: 0x57db58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0057db58(char *param_1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  byte bVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint extraout_w1;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  long lStack_90;
  undefined *puStack_88;
  byte bStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  
  if ((param_1 == (char *)0x0) || (*param_1 != '\x01')) {
    return;
  }
  uVar5 = FUN_0085b1e0(1);
  pbVar7 = (byte *)0x0;
  bVar4 = FUN_0085b3c8(uVar5,&PTR_PTR_0086f068);
  uStack_68 = FUN_0057db8c;
  lVar2 = tpidr_el0;
  bVar4 = bVar4 & 1;
  uVar1 = extraout_w1 & 1;
  lStack_78 = *(long *)(lVar2 + 0x28);
  if (pbVar7 == (byte *)0x0) {
    puStack_88 = &DAT_00884460;
    bStack_80 = 1;
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
    FUN_0081de60();
    bVar3 = false;
    do {
      if ((DAT_008844b8 == 0) || (DAT_008844c8 != bVar4 || DAT_008844c9 != uVar1)) {
        if ((DAT_008844b8 == 0) && (bVar3 || DAT_008844c0 == 0)) goto LAB_0057de3c;
      }
      else if (bVar3 || DAT_008844c0 == 0) goto LAB_0057dd20;
      if (!(bool)(bVar3 | (DAT_008844c8 == bVar4 && DAT_008844c9 == uVar1))) {
        bVar3 = true;
        DAT_008844c0 = DAT_008844c0 + 1;
      }
      FUN_0081dd54(&DAT_00884488,&puStack_88);
    } while( true );
  }
  lVar9 = lVar2;
  puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
  if (*pbVar7 != 1) {
    puStack_88 = &DAT_00884460;
    bStack_80 = 1;
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
    FUN_0081de60();
    if ((*pbVar7 & 1) == 0) {
      bVar3 = false;
      lVar9 = 0x884000;
      do {
        if ((DAT_008844b8 == 0) || (DAT_008844c8 != bVar4 || DAT_008844c9 != uVar1)) {
          if ((DAT_008844b8 == 0) && (bVar3 || DAT_008844c0 == 0)) goto LAB_0057de3c;
        }
        else if (bVar3 || DAT_008844c0 == 0) goto LAB_0057dd20;
        if (!(bool)(bVar3 | (DAT_008844c8 == bVar4 && DAT_008844c9 == uVar1))) {
          bVar3 = true;
          DAT_008844c0 = DAT_008844c0 + 1;
        }
        FUN_00818268();
        uVar6 = FUN_008181f0();
        if (uVar6 == 0) {
          lVar8 = 50000000;
        }
        else if ((long)uVar6 < 1) {
          lVar8 = -0x7ffffffffd050f80;
          if (0xffdf3b645a1cac08 < uVar6) goto LAB_0057dd04;
        }
        else if (uVar6 < 0x20c49ba5e353f8) {
LAB_0057dd04:
          lVar8 = 0x7fffffffffffffff;
          if (!SCARRY8(uVar6 * 1000,50000000)) {
            lVar8 = uVar6 * 1000 + 50000000;
          }
        }
        else {
          lVar8 = 0x7fffffffffffffff;
        }
        FUN_0081dda0(&DAT_00884488,&puStack_88,lVar8);
        FUN_00818268();
      } while ((*pbVar7 & 1) == 0);
      if (bVar3) {
        DAT_008844c0 = DAT_008844c0 + -1;
      }
    }
    FUN_00580e0c(&puStack_88);
    FUN_0081dd34(&DAT_00884488);
    uVar5 = FUN_0085b1e0(1);
    if (*(long *)(lVar2 + 0x28) != lStack_78) goto LAB_0057df3c;
    FUN_0085b3c8(uVar5,&PTR_PTR_0086f068,0);
    lStack_90 = lVar2;
  }
  uVar5 = FUN_0085b1e0(1);
  if (*(long *)(lVar9 + 0x28) == lStack_78) {
    uVar5 = FUN_0085b3c8(uVar5,&PTR_PTR_0086f068,0);
    if ((bStack_80 & 1) != 0) {
      FUN_0081de8c(puStack_88);
    }
    if (*(long *)(lStack_90 + 0x28) == lStack_78) {
      FUN_0085cbfc(uVar5);
    }
  }
  goto LAB_0057df3c;
LAB_0057de3c:
  DAT_008844ca = DAT_00882e40;
  if (bVar3) {
    DAT_008844c0 = DAT_008844c0 + -1;
  }
  DAT_008844c9 = (byte)uVar1;
  if (DAT_00882e40 != bVar4) {
    DAT_00882e40 = bVar4;
  }
  DAT_008844b8 = 1;
  DAT_008844c8 = bVar4;
  goto joined_r0x0057de8c;
LAB_0057dd20:
  if (bVar3) {
    DAT_008844c0 = DAT_008844c0 + -1;
  }
  DAT_008844b8 = DAT_008844b8 + 1;
joined_r0x0057de8c:
  if (bStack_80 == 1) {
    FUN_0081de8c(puStack_88);
  }
  if (*(long *)(lVar2 + 0x28) == lStack_78) {
    return;
  }
LAB_0057df3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

