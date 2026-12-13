// function: FUN_008412e8
// address: 0x8412e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008412e8(void)

{
  code *pcVar1;
  undefined *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  void *__ptr;
  long unaff_x19;
  long lVar8;
  long *local_18;
  
  plVar3 = (long *)FUN_00841488();
  if ((plVar3 == (long *)0x0) || (unaff_x19 = *plVar3, unaff_x19 == 0)) {
    FUN_0084178c("terminating");
  }
  uVar4 = FUN_0085b1bc(unaff_x19 + 0x60);
  if ((uVar4 & 1) == 0) {
    FUN_0084178c("terminating due to %s foreign exception",PTR_s_uncaught_008808f8);
  }
  else {
    lVar5 = FUN_0085b1b0(unaff_x19 + 0x60);
    if (lVar5 == 0x434c4e47432b2b01) {
      local_18 = *(long **)(unaff_x19 + 8);
      goto LAB_00841364;
    }
  }
  local_18 = (long *)(unaff_x19 + 0x80);
LAB_00841364:
  lVar8 = *(long *)(unaff_x19 + 0x10);
  lVar5 = *(long *)(lVar8 + 8);
  lVar6 = FUN_00842ec8(lVar5,0,0,0);
  if (lVar6 != 0) {
    lVar5 = lVar6;
  }
  pcVar1 = FUN_0084145c;
  if (lVar6 != 0) {
    pcVar1 = free;
  }
                    /* try { // try from 008413b0 to 008413bf has its CatchHandler @ 00841418 */
  uVar4 = FUN_00841990(&PTR_PTR_00873140,lVar8,&local_18);
  puVar2 = PTR_s_uncaught_008808f8;
  if ((uVar4 & 1) != 0) {
    uVar7 = (**(code **)(*local_18 + 0x10))();
                    /* try { // try from 008413e0 to 008413f3 has its CatchHandler @ 0084140c */
    FUN_0084178c("terminating due to %s exception of type %s: %s",puVar2,lVar5,uVar7);
  }
                    /* try { // try from 008413fc to 0084140b has its CatchHandler @ 00841418 */
  uVar7 = FUN_0084178c("terminating due to %s exception of type %s",PTR_s_uncaught_008808f8,lVar5);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008413e0 with catch @ 0084140c
                        */
  if (lVar5 != 0) {
                    /* try { // try from 00841420 to 00841427 has its CatchHandler @ 00841430 */
    (*pcVar1)(lVar5);
  }
  FUN_0085cbfc(uVar7);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00841420 with catch @ 00841430
                        */
  FUN_002446c0();
  PTR_s_uncaught_008808f8 = s_unexpected_00152865;
  __ptr = (void *)FUN_00841250();
  free(__ptr);
  return;
}

