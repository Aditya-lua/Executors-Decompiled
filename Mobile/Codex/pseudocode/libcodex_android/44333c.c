// function: FUN_0044333c
// address: 0x44333c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044333c(undefined2 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined2 *param_6)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  void *pvVar6;
  void *pvVar7;
  long lVar8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_84;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar2 = *param_6;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *param_1 = uVar2;
  if (*(char *)(param_6 + 0x30) != '\0') {
                    /* try { // try from 0044339c to 004433a7 has its CatchHandler @ 00443720 */
    FUN_0045c320(param_1 + 4,param_6 + 4);
  }
  param_1[0x34] = param_6[0x34];
  uVar5 = 0;
  if (*(char *)(param_6 + 0x30) != '\0') {
    uVar5 = *(undefined8 *)(param_6 + 0x2c);
  }
                    /* try { // try from 004433c0 to 004433d3 has its CatchHandler @ 0044375c */
  FUN_0043da58(param_1 + 0x38,param_2,param_3,param_4,uVar5);
  local_98 = 0;
  uStack_90 = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x74) = param_5;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x90) = 1;
  *(undefined8 *)(param_1 + 0x96) = 0;
  *(undefined8 *)(param_1 + 0x92) = 0;
  *(undefined8 *)(param_1 + 0x9e) = 0;
  *(undefined8 *)(param_1 + 0x9a) = 0;
  *(undefined4 *)(param_1 + 0xa2) = 0;
                    /* try { // try from 00443400 to 0044340f has its CatchHandler @ 00443744 */
  FUN_0043c2fc(&local_88,&local_98,0);
  puVar1 = (undefined8 *)(param_1 + 0xdc);
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xa4) = local_88;
  *(undefined8 *)(param_1 + 0xa6) = local_84;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xcc) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd4) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)(param_1 + 0xd8) = 0x40;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xe4) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xec) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf4) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xfc) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x104) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)(param_1 + 0x114) = 0;
  *(undefined1 *)(param_1 + 0x118) = 0x40;
  *(undefined1 *)(param_1 + 0x11c) = 0;
  memset(param_1 + 0x120,0,0x2a0);
  *(undefined1 *)(param_1 + 0x270) = 0x40;
                    /* try { // try from 0044347c to 00443483 has its CatchHandler @ 00443764 */
  puVar4 = (undefined8 *)FUN_00860984(0x40);
  *(undefined8 **)(param_1 + 0xac) = puVar4;
  *puVar4 = 1;
  *(undefined8 **)(param_1 + 0xb0) = puVar4 + 1;
  *(undefined8 **)(param_1 + 0xb4) = puVar4 + 8;
                    /* try { // try from 00443498 to 004434a7 has its CatchHandler @ 00443740 */
  uVar5 = FUN_0043d814(param_4,&DAT_0014a747);
  *(undefined8 *)(param_1 + 0x94) = uVar5;
                    /* try { // try from 004434ac to 004434bb has its CatchHandler @ 0044373c */
  uVar5 = FUN_0043d814(param_4,"number");
  *(undefined8 *)(param_1 + 0x98) = uVar5;
                    /* try { // try from 004434c0 to 004434cf has its CatchHandler @ 00443738 */
  uVar5 = FUN_0043d814(param_4,"%error-id%");
  *(undefined8 *)(param_1 + 0x9c) = uVar5;
                    /* try { // try from 004434d4 to 004434e3 has its CatchHandler @ 00443734 */
  uVar5 = FUN_0043d814(param_4,&DAT_0014a6c1);
  *(undefined8 *)(param_1 + 0xa0) = uVar5;
  local_88 = 0;
                    /* try { // try from 004434ec to 004434fb has its CatchHandler @ 00443730 */
  FUN_00443ab8(param_1 + 0xf4,0x138,&local_88);
  **(undefined4 **)(param_1 + 0xf4) = 1;
                    /* try { // try from 00443508 to 0044353f has its CatchHandler @ 00443764 */
  FUN_0043daec(param_1 + 0x38,1);
  FUN_00443ca4(param_1);
  pvVar7 = *(void **)(param_1 + 0xdc);
  *(undefined1 *)(param_1 + 0x90) = 0;
  if ((ulong)(*(long *)(param_1 + 0xe4) - (long)pvVar7) < 0x80) {
    lVar8 = *(long *)(param_1 + 0xe0);
    pvVar6 = (void *)FUN_00860984(0x80);
    memcpy(pvVar6,pvVar7,lVar8 - (long)pvVar7);
    *(void **)(param_1 + 0xdc) = pvVar6;
    *(long *)(param_1 + 0xe0) = (long)pvVar6 + (lVar8 - (long)pvVar7);
    *(long *)(param_1 + 0xe4) = (long)pvVar6 + 0x80;
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
    }
  }
  pvVar7 = *(void **)(param_1 + 300);
  if ((ulong)(*(long *)(param_1 + 0x134) - (long)pvVar7) < 0x80) {
    lVar8 = *(long *)(param_1 + 0x130);
                    /* try { // try from 00443584 to 0044358b has its CatchHandler @ 00443764 */
    pvVar6 = (void *)FUN_00860984(0x80);
    memcpy(pvVar6,pvVar7,lVar8 - (long)pvVar7);
    *(void **)(param_1 + 300) = pvVar6;
    *(long *)(param_1 + 0x130) = (long)pvVar6 + (lVar8 - (long)pvVar7);
    *(long *)(param_1 + 0x134) = (long)pvVar6 + 0x80;
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
    }
  }
  pvVar7 = *(void **)(param_1 + 0x150);
  if ((ulong)(*(long *)(param_1 + 0x158) - (long)pvVar7) < 0x80) {
    lVar8 = *(long *)(param_1 + 0x154);
                    /* try { // try from 004435d4 to 004435db has its CatchHandler @ 00443764 */
    pvVar6 = (void *)FUN_00860984(0x80);
    memcpy(pvVar6,pvVar7,lVar8 - (long)pvVar7);
    *(void **)(param_1 + 0x150) = pvVar6;
    *(long *)(param_1 + 0x154) = (long)pvVar6 + (lVar8 - (long)pvVar7);
    *(long *)(param_1 + 0x158) = (long)pvVar6 + 0x80;
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
    }
  }
  pvVar7 = *(void **)(param_1 + 0x18c);
  if ((ulong)(*(long *)(param_1 + 0x194) - (long)pvVar7) < 0x80) {
    lVar8 = *(long *)(param_1 + 400);
                    /* try { // try from 00443624 to 0044362b has its CatchHandler @ 00443764 */
    pvVar6 = (void *)FUN_00860984(0x80);
    memcpy(pvVar6,pvVar7,lVar8 - (long)pvVar7);
    *(void **)(param_1 + 0x18c) = pvVar6;
    *(long *)(param_1 + 400) = (long)pvVar6 + (lVar8 - (long)pvVar7);
    *(long *)(param_1 + 0x194) = (long)pvVar6 + 0x80;
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
    }
  }
  pvVar7 = *(void **)(param_1 + 0x180);
  if ((ulong)((*(long *)(param_1 + 0x188) - (long)pvVar7 >> 4) * -0x5555555555555555) < 0x10) {
    lVar8 = *(long *)(param_1 + 0x184);
                    /* try { // try from 00443684 to 0044368b has its CatchHandler @ 00443764 */
    pvVar6 = (void *)FUN_00860984(0x300);
    memcpy(pvVar6,pvVar7,lVar8 - (long)pvVar7);
    *(void **)(param_1 + 0x180) = pvVar6;
    *(long *)(param_1 + 0x184) = (long)pvVar6 + (lVar8 - (long)pvVar7);
    *(long *)(param_1 + 0x188) = (long)pvVar6 + 0x300;
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
    }
  }
                    /* try { // try from 004436c4 to 004436ef has its CatchHandler @ 00443764 */
  if ((*(char *)(param_6 + 0x30) != '\0') &&
     (FUN_0045c5f8(param_1 + 0xc0,param_6 + 4), puVar1 != (undefined8 *)(param_6 + 0x20))) {
    FUN_0045c71c(puVar1,*(long *)(param_6 + 0x20),*(long *)(param_6 + 0x24),
                 *(long *)(param_6 + 0x24) - *(long *)(param_6 + 0x20) >> 3);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

