// function: FUN_0045c08c
// address: 0x45c08c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045c08c(long *param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  undefined8 *puVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long *local_68;
  undefined1 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_60 = 0;
  local_68 = param_1;
  if (param_4 != 0) {
    if (0x555555555555555 < param_4) {
      if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* try { // try from 0045c1b4 to 0045c1bb has its CatchHandler @ 0045c1bc */
        uVar6 = FUN_0045c078(param_1);
                    /* catch() { ... } // from try @ 0045c0ec with catch @ 0045c1bc
                       catch() { ... } // from try @ 0045c1b4 with catch @ 0045c1bc */
        FUN_0045c218(&local_68);
        if (*(long *)(lVar4 + 0x28) == local_58) {
          FUN_0085cbfc(uVar6);
        }
      }
      goto LAB_0045c214;
    }
                    /* try { // try from 0045c0ec to 0045c0ef has its CatchHandler @ 0045c1bc */
    lVar5 = FUN_00860984(param_4 * 0x30);
    *param_1 = lVar5;
    param_1[1] = lVar5;
    param_1[2] = lVar5 + param_4 * 0x30;
    if (param_2 != param_3) {
      lVar7 = 0;
      do {
        lVar1 = param_2 + lVar7;
        puVar2 = (undefined8 *)(lVar5 + lVar7);
        *puVar2 = &PTR_LAB_0086acd0;
        bVar3 = *(byte *)(lVar1 + 0x18);
        uVar6 = *(undefined8 *)(lVar1 + 8);
        puVar2[2] = *(undefined8 *)(lVar1 + 0x10);
        puVar2[1] = uVar6;
        if ((bVar3 & 1) == 0) {
          uVar8 = *(undefined8 *)(lVar1 + 0x18);
          uVar6 = *(undefined8 *)(lVar1 + 0x28);
          puVar2[4] = *(undefined8 *)(lVar1 + 0x20);
          puVar2[3] = uVar8;
          puVar2[5] = uVar6;
        }
        else {
                    /* try { // try from 0045c164 to 0045c16b has its CatchHandler @ 0045c1c4 */
          FUN_0024a7cc(puVar2 + 3,*(undefined8 *)(lVar1 + 0x28),*(undefined8 *)(lVar1 + 0x20));
        }
        lVar7 = lVar7 + 0x30;
      } while (param_2 + lVar7 != param_3);
      lVar5 = lVar5 + lVar7;
    }
    param_1[1] = lVar5;
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_0045c214:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

