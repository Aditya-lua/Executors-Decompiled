// function: FUN_0057db8c
// address: 0x57db8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0057db8c(byte param_1,byte param_2,byte *param_3)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long local_80;
  undefined *local_78;
  byte local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  param_1 = param_1 & 1;
  param_2 = param_2 & 1;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_3 == (byte *)0x0) {
    local_78 = &DAT_00884460;
    local_70 = 1;
    FUN_0081de60();
    bVar2 = false;
    do {
      if ((DAT_008844b8 == 0) || (DAT_008844c8 != param_1 || DAT_008844c9 != param_2)) {
        if ((DAT_008844b8 == 0) && (bVar2 || DAT_008844c0 == 0)) goto LAB_0057de3c;
      }
      else if (bVar2 || DAT_008844c0 == 0) goto LAB_0057dd20;
      if (!(bool)(bVar2 | (DAT_008844c8 == param_1 && DAT_008844c9 == param_2))) {
        bVar2 = true;
        DAT_008844c0 = DAT_008844c0 + 1;
      }
      FUN_0081dd54(&DAT_00884488,&local_78);
    } while( true );
  }
  lVar6 = lVar1;
  if (*param_3 != 1) {
    local_78 = &DAT_00884460;
    local_70 = 1;
    FUN_0081de60();
    if ((*param_3 & 1) == 0) {
      bVar2 = false;
      lVar6 = 0x884000;
      do {
        if ((DAT_008844b8 == 0) || (DAT_008844c8 != param_1 || DAT_008844c9 != param_2)) {
          if ((DAT_008844b8 == 0) && (bVar2 || DAT_008844c0 == 0)) goto LAB_0057de3c;
        }
        else if (bVar2 || DAT_008844c0 == 0) goto LAB_0057dd20;
        if (!(bool)(bVar2 | (DAT_008844c8 == param_1 && DAT_008844c9 == param_2))) {
          bVar2 = true;
          DAT_008844c0 = DAT_008844c0 + 1;
        }
        FUN_00818268();
        uVar3 = FUN_008181f0();
        if (uVar3 == 0) {
          lVar5 = 50000000;
        }
        else if ((long)uVar3 < 1) {
          lVar5 = -0x7ffffffffd050f80;
          if (0xffdf3b645a1cac08 < uVar3) goto LAB_0057dd04;
        }
        else if (uVar3 < 0x20c49ba5e353f8) {
LAB_0057dd04:
          lVar5 = 0x7fffffffffffffff;
          if (!SCARRY8(uVar3 * 1000,50000000)) {
            lVar5 = uVar3 * 1000 + 50000000;
          }
        }
        else {
          lVar5 = 0x7fffffffffffffff;
        }
        FUN_0081dda0(&DAT_00884488,&local_78,lVar5);
        FUN_00818268();
      } while ((*param_3 & 1) == 0);
      if (bVar2) {
        DAT_008844c0 = DAT_008844c0 + -1;
      }
    }
                    /* try { // try from 0057dea4 to 0057deab has its CatchHandler @ 0057df0c */
    FUN_00580e0c(&local_78);
    FUN_0081dd34(&DAT_00884488);
    uVar4 = FUN_0085b1e0(1);
    if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_0057df3c;
                    /* try { // try from 0057ded4 to 0057dee3 has its CatchHandler @ 0057df0c */
    FUN_0085b3c8(uVar4,&PTR_PTR_0086f068,0);
    local_80 = lVar1;
  }
  uVar4 = FUN_0085b1e0(1);
  if (*(long *)(lVar6 + 0x28) == local_68) {
    uVar4 = FUN_0085b3c8(uVar4,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 0057dea4 with catch @ 0057df0c
                       catch() { ... } // from try @ 0057ded4 with catch @ 0057df0c */
    if ((local_70 & 1) != 0) {
      FUN_0081de8c(local_78);
    }
    if (*(long *)(local_80 + 0x28) == local_68) {
      FUN_0085cbfc(uVar4);
    }
  }
  goto LAB_0057df3c;
LAB_0057de3c:
  DAT_008844ca = DAT_00882e40;
  if (bVar2) {
    DAT_008844c0 = DAT_008844c0 + -1;
  }
  if (DAT_00882e40 != param_1) {
    DAT_00882e40 = param_1;
  }
  DAT_008844b8 = 1;
  DAT_008844c8 = param_1;
  DAT_008844c9 = param_2;
  goto joined_r0x0057de8c;
LAB_0057dd20:
  if (bVar2) {
    DAT_008844c0 = DAT_008844c0 + -1;
  }
  DAT_008844b8 = DAT_008844b8 + 1;
joined_r0x0057de8c:
  if (local_70 == 1) {
    FUN_0081de8c(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_0057df3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

