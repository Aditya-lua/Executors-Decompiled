// function: FUN_002ec594
// address: 0x2ec594
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char * FUN_002ec594(undefined8 param_1,char *param_2,char *param_3,long param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  char cVar3;
  long lVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 *puVar10;
  long unaff_x20;
  undefined8 unaff_x21;
  byte local_78;
  undefined7 uStack_77;
  ulong uStack_70;
  void *local_68;
  byte local_60;
  undefined1 auStack_5f [7];
  ulong local_58;
  undefined1 *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar9 = ((long)param_3 - (long)param_2) + -2;
  if (1 < (long)param_3 - (long)param_2) {
    cVar3 = *param_2;
    pcVar7 = param_2;
    while ((pcVar6 = pcVar7 + 1, unaff_x20 = param_4, unaff_x21 = param_1, cVar3 != '=' ||
           (*pcVar6 != ']'))) {
      if (lVar9 == 0) goto LAB_002ec7bc;
      lVar9 = lVar9 + -1;
      cVar3 = *pcVar6;
      pcVar7 = pcVar6;
    }
    if (pcVar7 != param_3) {
      FUN_002ed740(&local_60,param_1,param_2,pcVar7,0);
      uVar1 = (ulong)(local_60 >> 1);
      if ((local_60 & 1) != 0) {
        uVar1 = local_58;
      }
      if (uVar1 == 0) goto LAB_002ec7d0;
      puVar10 = local_50;
      if ((local_60 & 1) == 0) {
        puVar10 = auStack_5f;
      }
                    /* try { // try from 002ec64c to 002ec65f has its CatchHandler @ 002ec850 */
      FUN_002eda20(&local_78,param_1,puVar10,puVar10 + uVar1,0);
      uVar1 = (ulong)(local_78 >> 1);
      if ((local_78 & 1) != 0) {
        uVar1 = uStack_70;
      }
      if (uVar1 == 0) {
        uVar1 = (ulong)(local_60 >> 1);
        if ((local_60 & 1) != 0) {
          uVar1 = local_58;
        }
        if (uVar1 == 2) {
          puVar10 = (undefined1 *)((ulong)&local_60 | 2);
          puVar5 = (undefined1 *)((ulong)&local_60 | 1);
          if ((local_60 & 1) != 0) {
            puVar10 = local_50 + 1;
            puVar5 = local_50;
          }
          FUN_002ed524(param_4,*puVar5,*puVar10);
        }
        else {
          if (uVar1 != 1) goto LAB_002ec7e4;
          puVar10 = (undefined1 *)((ulong)&local_60 | 1);
          if ((local_60 & 1) != 0) {
            puVar10 = local_50;
          }
                    /* try { // try from 002ec6d4 to 002ec723 has its CatchHandler @ 002ec804 */
          FUN_002e9c80(param_4,*puVar10);
        }
      }
      else {
        puVar2 = *(undefined8 **)(param_4 + 0x90);
        if (puVar2 < *(undefined8 **)(param_4 + 0x98)) {
          if ((local_78 & 1) == 0) {
            puVar2[2] = local_68;
            puVar2[1] = uStack_70;
            *puVar2 = CONCAT71(uStack_77,local_78);
          }
          else {
                    /* try { // try from 002ec74c to 002ec753 has its CatchHandler @ 002ec7f8 */
            FUN_0024a7cc(puVar2,local_68);
          }
          *(undefined8 **)(param_4 + 0x90) = puVar2 + 3;
          *(undefined8 **)(param_4 + 0x90) = puVar2 + 3;
        }
        else {
          uVar8 = FUN_002edbfc(param_4 + 0x88,&local_78);
          *(undefined8 *)(param_4 + 0x90) = uVar8;
        }
      }
      if ((local_78 & 1) != 0) {
        free(local_68);
      }
      if ((local_60 & 1) == 0) {
        if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_002ec87c;
      }
      else {
        free(local_50);
        if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_002ec87c;
      }
      return pcVar7 + 2;
    }
  }
LAB_002ec7bc:
  if (*(long *)(lVar4 + 0x28) == local_48) {
    FUN_002ebf40();
    param_4 = unaff_x20;
    param_1 = unaff_x21;
LAB_002ec7d0:
    if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* try { // try from 002ec7e0 to 002ec7e3 has its CatchHandler @ 002ec84c */
      FUN_002ed6f4();
LAB_002ec7e4:
      if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* try { // try from 002ec7f4 to 002ec7f7 has its CatchHandler @ 002ec804 */
        uVar8 = FUN_002ed6f4();
                    /* catch() { ... } // from try @ 002ec74c with catch @ 002ec7f8 */
        *(undefined8 *)(param_4 + 0x90) = param_1;
        if ((local_78 & 1) != 0) goto LAB_002ec830;
        if ((local_60 & 1) != 0) goto LAB_002ec85c;
        while (*(long *)(lVar4 + 0x28) == local_48) {
          while( true ) {
            FUN_0085cbfc(uVar8);
LAB_002ec830:
            free(local_68);
            if ((local_60 & 1) == 0) break;
LAB_002ec85c:
            free(local_50);
            if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_002ec87c;
          }
        }
      }
    }
  }
LAB_002ec87c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

