// function: FUN_00475514
// address: 0x475514
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00475514(undefined8 *param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  ulong *puVar14;
  long lVar15;
  void *__src;
  size_t __n;
  long lVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  undefined4 local_84;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar12 = (long *)param_1[0xfb];
  lVar20 = param_1[0xf8];
  lVar13 = param_1[0xf7];
  lVar15 = (long)(param_1[0xd1] - param_1[0xd0]) >> 3;
  if (plVar12 < (long *)param_1[0xfc]) {
    *plVar12 = lVar15;
    plVar12[1] = lVar15;
    plVar18 = plVar12 + 3;
    plVar12[2] = 0;
LAB_00475640:
    param_1[0xfb] = plVar18;
    *(undefined1 *)(param_1 + 0xcc) = 1;
    uVar5 = FUN_00462ae4(*param_1);
    lVar16 = *(long *)(param_2 + 0x28);
    local_84 = *(undefined4 *)((long)param_1 + 0x64c);
    if (*(long *)(lVar16 + 0x28) != 0) {
      bVar2 = false;
      lVar17 = 0;
      uVar19 = 0;
      do {
        while( true ) {
                    /* try { // try from 00475698 to 004756db has its CatchHandler @ 00475a48 */
          FUN_004722c8(param_1,lVar16,*(undefined8 *)(*(long *)(lVar16 + 0x20) + uVar19 * 8),lVar15)
          ;
          FUN_00472670(param_1,*(undefined8 *)(*(long *)(lVar16 + 0x20) + uVar19 * 8));
          lVar10 = *(long *)(param_1[0xfb] + -8);
          if (lVar10 == 0) break;
          if (!bVar2) {
            FUN_004838a8(param_1,lVar10,*(undefined8 *)(param_2 + 0x20),lVar16,uVar19 + 1);
            lVar17 = (long)(param_1[0xd1] - param_1[0xd0]) >> 3;
          }
          bVar2 = true;
          uVar11 = *(ulong *)(lVar16 + 0x28);
          uVar19 = uVar19 + 1;
          if (uVar11 <= uVar19) goto LAB_00475714;
        }
        *(long *)(param_1[0xfb] + -0x10) = (long)(param_1[0xd1] - param_1[0xd0]) >> 3;
        uVar11 = *(ulong *)(lVar16 + 0x28);
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar11);
LAB_00475714:
      if (bVar2) {
        if (0 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00475738 to 00475757 has its CatchHandler @ 00475a18 */
          FUN_00463160(*param_1,*(int *)(*(long *)(*(long *)(lVar16 + 0x20) + uVar11 * 8 + -8) +
                                        0x14) + 1);
        }
        FUN_004738e0(param_1,lVar17);
        FUN_00473a08(param_1,lVar17);
      }
    }
                    /* try { // try from 0047575c to 0047575f has its CatchHandler @ 00475a1c */
    uVar6 = FUN_00462ae4(*param_1);
    if (0 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0047577c to 00475783 has its CatchHandler @ 00475a28 */
      FUN_00463160(*param_1,*(int *)(*(long *)(param_2 + 0x20) + 0xc) + 1);
    }
    uVar19 = *(ulong *)(param_2 + 0x20);
    if (param_1[0x2e] != 0) {
      uVar11 = ((ulong)(uint)((int)uVar19 << 3) + 8 ^ uVar19 >> 0x20) * -0x622015f714c7d297;
      uVar11 = (uVar19 >> 0x20 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
      uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
      if ((*(ulong *)(param_1[0x2c] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1) !=
          0) {
        do {
          puVar14 = (ulong *)(param_1[0x29] + uVar11 * 0x30);
          if (*puVar14 == uVar19) {
            if ((1 < (uint)puVar14[1]) && (((uint)puVar14[1] != 2 || ((char)puVar14[2] != '\0')))) {
              FUN_004738e0(param_1,lVar15);
              uVar9 = FUN_00462ae4(*param_1);
              goto LAB_00475904;
            }
            break;
          }
          uVar11 = uVar11 + 1 & param_1[0x2d] - 1;
        } while ((*(ulong *)(param_1[0x2c] + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f)
                 & 1) != 0);
      }
    }
    local_80 = (undefined8 *)0x0;
    local_78 = (undefined8 *)0x0;
    local_70 = 0;
                    /* try { // try from 0047584c to 0047586b has its CatchHandler @ 00475a24 */
    FUN_0047aeb4(param_1,uVar19,0,&local_80,1);
    FUN_004738e0(param_1,lVar15);
                    /* try { // try from 00475870 to 0047588b has its CatchHandler @ 00475a20 */
    uVar7 = FUN_00462ae4(*param_1);
    FUN_00462648(*param_1,0x18,0,0);
                    /* try { // try from 00475890 to 004758bf has its CatchHandler @ 00475a30 */
    uVar8 = FUN_00462ae4(*param_1);
    FUN_004738e0(param_1,lVar15);
    uVar9 = FUN_00462ae4(*param_1);
    uVar19 = FUN_00462af4(*param_1,uVar7,uVar5);
    puVar4 = local_78;
    puVar3 = local_80;
    if ((uVar19 & 1) != 0) {
      for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
                    /* try { // try from 004758d8 to 004758df has its CatchHandler @ 00475a2c */
        uVar19 = FUN_00462af4(*param_1,*puVar3,uVar8);
        if ((uVar19 & 1) == 0) goto LAB_004759d0;
      }
      if (local_80 != (undefined8 *)0x0) {
        local_78 = local_80;
        free(local_80);
      }
LAB_00475904:
                    /* try { // try from 00475904 to 004759c7 has its CatchHandler @ 00475a28 */
      FUN_00473a08(param_1,lVar15);
      uVar11 = lVar20 - lVar13 >> 4;
      FUN_0048368c(param_1,param_2,uVar11,uVar9,uVar6);
      uVar19 = (long)(param_1[0xf8] - param_1[0xf7]) >> 4;
      if (uVar11 < uVar19 || uVar11 - uVar19 == 0) {
        if (uVar11 < uVar19) {
          param_1[0xf8] = param_1[0xf7] + (lVar20 - lVar13);
        }
      }
      else {
        FUN_00483768(param_1 + 0xf7,uVar11 - uVar19);
      }
      param_1[0xfb] = param_1[0xfb] + -0x18;
      *(undefined4 *)((long)param_1 + 0x64c) = local_84;
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
      goto LAB_00475a6c;
    }
LAB_004759d0:
    if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_00475a6c;
                    /* try { // try from 004759e0 to 004759ef has its CatchHandler @ 00475a30 */
    FUN_0046d2c8(param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
LAB_004759f0:
    if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_00475a6c;
    FUN_00483754();
  }
  else {
    __src = (void *)param_1[0xfa];
    __n = (long)plVar12 - (long)__src;
    uVar19 = ((long)__n >> 3) * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar19) goto LAB_004759f0;
    lVar16 = (long)param_1[0xfc] - (long)__src >> 3;
    uVar11 = lVar16 * 0x5555555555555556;
    if (uVar11 <= uVar19) {
      uVar11 = uVar19;
    }
    if (0x555555555555554 < (ulong)(lVar16 * -0x5555555555555555)) {
      uVar11 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar11 == 0) {
      lVar16 = 0;
LAB_004755fc:
      plVar12 = (long *)(lVar16 + ((long)__n >> 3) * 8);
      *plVar12 = lVar15;
      plVar12[1] = lVar15;
      plVar18 = plVar12 + 3;
      plVar12[2] = 0;
      memcpy((void *)((long)plVar12 - __n),__src,__n);
      param_1[0xfa] = (void *)((long)plVar12 - __n);
      param_1[0xfb] = plVar18;
      param_1[0xfc] = lVar16 + uVar11 * 0x18;
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_00475640;
    }
    if (uVar11 < 0xaaaaaaaaaaaaaab) {
      lVar16 = FUN_00860984(uVar11 * 0x18);
      goto LAB_004755fc;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    uVar5 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00475738 with catch @ 00475a18 */
                    /* catch() { ... } // from try @ 00475698 with catch @ 00475a48 */
    *(undefined4 *)((long)param_1 + 0x64c) = local_84;
    if (*(long *)(lVar1 + 0x28) == local_68) {
      FUN_0085cbfc(uVar5);
    }
  }
LAB_00475a6c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

