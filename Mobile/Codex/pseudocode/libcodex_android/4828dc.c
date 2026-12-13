// function: FUN_004828dc
// address: 0x4828dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004828dc(undefined8 *param_1,long param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  ulong uVar13;
  char cVar14;
  undefined4 uVar15;
  ulong uVar16;
  ulong *puVar17;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  byte local_5c [4];
  long local_58;
  
  lVar7 = tpidr_el0;
  local_58 = *(long *)(lVar7 + 0x28);
  iVar5 = *(int *)(param_2 + 0x1c);
  uVar6 = *(undefined4 *)((long)param_1 + 0x64c);
  uVar13 = *(ulong *)(param_2 + 0x20);
  if (param_1[0x2e] != 0) {
    uVar16 = ((ulong)(uint)((int)uVar13 << 3) + 8 ^ uVar13 >> 0x20) * -0x622015f714c7d297;
    uVar16 = (uVar13 >> 0x20 ^ uVar16 >> 0x2f ^ uVar16) * -0x622015f714c7d297;
    uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
    if ((*(ulong *)(param_1[0x2c] + (uVar16 >> 3 & 0x1ffffffffffffff8)) >> (uVar16 & 0x3f) & 1) != 0
       ) {
      do {
        puVar17 = (ulong *)(param_1[0x29] + uVar16 * 0x30);
        if (*puVar17 == uVar13) {
          iVar9 = (int)puVar17[1];
          if (iVar9 != 0) {
            if (iVar9 == 1) {
              cVar14 = '\0';
            }
            else if (iVar9 == 2) {
              cVar14 = (char)puVar17[2];
            }
            else {
              cVar14 = '\x01';
            }
            lVar4 = 0x20;
            if ((iVar5 == 0xe) == (bool)cVar14) {
              lVar4 = 0x28;
            }
                    /* try { // try from 00482c08 to 00482c17 has its CatchHandler @ 00482ce0 */
            FUN_0047b688(param_1,*(undefined8 *)(param_2 + lVar4),param_3,param_4 & 1);
            goto LAB_00482c18;
          }
          break;
        }
        uVar16 = uVar16 + 1 & param_1[0x2d] - 1;
      } while ((*(ulong *)(param_1[0x2c] + (uVar16 >> 3 & 0x1ffffffffffffff8)) >> (uVar16 & 0x3f) &
               1) != 0);
    }
  }
                    /* try { // try from 004829f0 to 004829f7 has its CatchHandler @ 00482d18 */
  uVar13 = FUN_00482d5c(param_1);
  if ((uVar13 & 1) == 0) {
                    /* try { // try from 00482ad4 to 00482adb has its CatchHandler @ 00482d08 */
    iVar9 = FUN_0047c4fc(param_1,*(undefined8 *)(param_2 + 0x28));
    if (iVar9 < 0) {
                    /* try { // try from 00482b58 to 00482b5f has its CatchHandler @ 00482ce8 */
      uVar11 = FUN_00473e7c(param_1,*(undefined8 *)(param_2 + 0x28));
      if (0xff < uVar11) goto LAB_004829fc;
      param_2 = *(long *)(param_2 + 0x20);
                    /* try { // try from 00482b70 to 00482bd7 has its CatchHandler @ 00482cf0 */
      iVar9 = FUN_0047c4fc(param_1,param_2);
      if (iVar9 < 0) {
        iVar9 = *(int *)((long)param_1 + 0x64c);
        uVar1 = iVar9 + 1;
        if (0xff < uVar1) goto LAB_00482cb8;
        *(uint *)((long)param_1 + 0x64c) = uVar1;
        uVar3 = *(uint *)(param_1 + 0xca);
        if (*(uint *)(param_1 + 0xca) <= uVar1) {
          uVar3 = uVar1;
        }
        *(uint *)(param_1 + 0xca) = uVar3;
        iVar9 = FUN_0047fdcc(param_1,param_2,iVar9,0xff);
      }
      uVar15 = 0x2f;
      if (iVar5 != 0xe) {
        uVar15 = 0x30;
      }
      FUN_004624a4(*param_1,uVar15,param_3,iVar9,uVar11);
    }
    else {
      param_2 = *(long *)(param_2 + 0x20);
                    /* try { // try from 00482ae8 to 00482b2f has its CatchHandler @ 00482d10 */
      iVar10 = FUN_0047c4fc(param_1,param_2);
      if (iVar10 < 0) {
        iVar10 = *(int *)((long)param_1 + 0x64c);
        uVar11 = iVar10 + 1;
        if (0xff < uVar11) goto LAB_00482c90;
        *(uint *)((long)param_1 + 0x64c) = uVar11;
        uVar1 = *(uint *)(param_1 + 0xca);
        if (*(uint *)(param_1 + 0xca) <= uVar11) {
          uVar1 = uVar11;
        }
        *(uint *)(param_1 + 0xca) = uVar1;
        iVar10 = FUN_0047fdcc(param_1,param_2,iVar10,0xff);
      }
      uVar15 = 0x2d;
      if (iVar5 != 0xe) {
        uVar15 = 0x2e;
      }
                    /* try { // try from 00482b44 to 00482b4f has its CatchHandler @ 00482d00 */
      FUN_004624a4(*param_1,uVar15,param_3,iVar10,iVar9);
    }
  }
  else {
LAB_004829fc:
    uVar11 = param_3;
    if ((param_4 & 1) == 0) {
      uVar11 = *(uint *)((long)param_1 + 0x64c);
      uVar1 = uVar11 + 1;
      if (0xff < uVar1) {
LAB_00482c68:
        if (*(long *)(lVar7 + 0x28) != local_58) goto LAB_00482d58;
                    /* try { // try from 00482c78 to 00482c8f has its CatchHandler @ 00482cf8 */
        FUN_0046d2c8(param_2 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                     0xff);
LAB_00482c90:
        if (*(long *)(lVar7 + 0x28) != local_58) goto LAB_00482d58;
                    /* try { // try from 00482ca0 to 00482cb7 has its CatchHandler @ 00482d10 */
        FUN_0046d2c8(param_2 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                     0xff);
LAB_00482cb8:
        if (*(long *)(lVar7 + 0x28) == local_58) {
                    /* try { // try from 00482cc8 to 00482cdf has its CatchHandler @ 00482cf0 */
          uVar12 = FUN_0046d2c8(param_2 + 0xc,
                                "Out of registers when trying to allocate %d registers: exceeded limit %d"
                                ,1,0xff);
                    /* catch() { ... } // from try @ 00482c08 with catch @ 00482ce0 */
          *(undefined4 *)((long)param_1 + 0x64c) = uVar6;
          if (*(long *)(lVar7 + 0x28) == local_58) {
            FUN_0085cbfc(uVar12);
          }
        }
        goto LAB_00482d58;
      }
      *(uint *)((long)param_1 + 0x64c) = uVar1;
      uVar3 = *(uint *)(param_1 + 0xca);
      if (*(uint *)(param_1 + 0xca) <= uVar1) {
        uVar3 = uVar1;
      }
      *(uint *)(param_1 + 0xca) = uVar3;
    }
    local_5c[0] = (byte)uVar11;
    local_78 = (undefined8 *)0x0;
    local_70 = (undefined8 *)0x0;
    local_68 = 0;
                    /* try { // try from 00482a40 to 00482a63 has its CatchHandler @ 00482d20 */
    FUN_0047aeb4(param_1,*(undefined8 *)(param_2 + 0x20),local_5c,&local_78,iVar5 != 0xe);
    FUN_0047b688(param_1,*(undefined8 *)(param_2 + 0x28),local_5c[0],1);
                    /* try { // try from 00482a68 to 00482a6b has its CatchHandler @ 00482d28 */
    uVar12 = FUN_00462ae4(*param_1);
    puVar8 = local_70;
    for (puVar2 = local_78; puVar2 != puVar8; puVar2 = puVar2 + 1) {
                    /* try { // try from 00482a84 to 00482a8b has its CatchHandler @ 00482d24 */
      uVar13 = FUN_00462af4(*param_1,*puVar2,uVar12);
      if ((uVar13 & 1) == 0) {
        if (*(long *)(lVar7 + 0x28) != local_58) goto LAB_00482d58;
                    /* try { // try from 00482c58 to 00482c67 has its CatchHandler @ 00482d28 */
        FUN_0046d2c8(param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
        goto LAB_00482c68;
      }
    }
    if ((uint)local_5c[0] != (param_3 & 0xff)) {
                    /* try { // try from 00482aac to 00482abb has its CatchHandler @ 00482d28 */
      FUN_004624a4(*param_1,6,param_3,local_5c[0],0);
    }
    if (local_78 != (undefined8 *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
  }
LAB_00482c18:
  *(undefined4 *)((long)param_1 + 0x64c) = uVar6;
  if (*(long *)(lVar7 + 0x28) == local_58) {
    return;
  }
LAB_00482d58:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

