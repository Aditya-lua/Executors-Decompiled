// function: FUN_00484e9c
// address: 0x484e9c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00484e9c(undefined8 *param_1,long param_2,int param_3,ulong param_4,uint param_5,
                 uint param_6,uint param_7,undefined4 param_8,uint param_9)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  long lVar16;
  ulong uVar17;
  undefined4 uVar18;
  ulong unaff_x22;
  undefined8 *puVar19;
  undefined4 local_80;
  undefined8 local_78;
  int local_70;
  long local_68;
  
  puVar4 = (undefined8 *)tpidr_el0;
  uVar17 = (ulong)param_7;
  local_68 = puVar4[5];
  lVar16 = *(long *)(param_2 + 0x40);
  if (lVar16 == 1) {
    local_80 = 0x49;
LAB_00484efc:
    bVar6 = false;
    bVar5 = false;
LAB_00485018:
    local_70 = 0;
    local_78 = 0;
    uVar7 = FUN_0047c4fc(param_1,**(undefined8 **)(param_2 + 0x38));
    if ((int)uVar7 < 0) {
      lVar1 = (uVar17 & 0xff) + 1;
      uVar8 = *(uint *)((long)param_1 + 0x64c);
      unaff_x22 = (ulong)uVar8;
      uVar10 = **(undefined8 **)(param_2 + 0x38);
      *(uint *)((long)param_1 + 0x64c) = ((uint)lVar1 & 0xff) + 1;
                    /* try { // try from 00485064 to 0048506f has its CatchHandler @ 004853b0 */
      uVar7 = FUN_0047fdcc(param_1,uVar10,lVar1,0xff);
      *(uint *)((long)param_1 + 0x64c) = uVar8;
      local_78 = CONCAT44(local_78._4_4_,uVar7);
      uVar13 = *(ulong *)(param_2 + 0x40);
    }
    else {
      local_78 = CONCAT44(local_78._4_4_,uVar7);
      uVar13 = *(ulong *)(param_2 + 0x40);
    }
    local_78 = local_78 & 0xffffffff000000ff;
    uVar7 = uVar7 & 0xff;
    if (1 < uVar13) {
      uVar13 = 1;
      puVar19 = &local_78;
      do {
        uVar18 = (undefined4)unaff_x22;
        if (bVar6) {
          iVar9 = FUN_00473e7c();
          if (iVar9 < 0) {
            if (puVar4[5] != local_68) goto LAB_004853d4;
            FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
            goto LAB_0048538c;
          }
          *(int *)((long)puVar19 + uVar13 * 4) = iVar9;
        }
        else {
          uVar8 = FUN_0047c4fc(param_1,*(undefined8 *)(*(long *)(param_2 + 0x38) + uVar13 * 8));
          if ((int)uVar8 < 0) {
            uVar2 = *(uint *)((long)param_1 + 0x64c);
            unaff_x22 = (ulong)uVar2;
            uVar8 = (int)(uVar17 & 0xff) + (int)uVar13 + 1;
            uVar10 = *(undefined8 *)(*(long *)(param_2 + 0x38) + uVar13 * 8);
            *(uint *)((long)param_1 + 0x64c) = (uVar8 & 0xff) + 1;
                    /* try { // try from 004850fc to 00485107 has its CatchHandler @ 004853b8 */
            uVar8 = FUN_0047fdcc(param_1,uVar10,uVar8,0xff);
            *(uint *)((long)puVar19 + uVar13 * 4) = uVar8 & 0xff;
            *(uint *)((long)param_1 + 0x64c) = uVar2;
          }
          else {
            *(uint *)((long)puVar19 + uVar13 * 4) = uVar8 & 0xff;
          }
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ulong *)(param_2 + 0x40));
    }
  }
  else {
    if ((int)param_9 < 0) {
      if (lVar16 == 2) {
        if (param_1[0x2e] != 0) {
          uVar13 = *(ulong *)(*(long *)(param_2 + 0x38) + 8);
          uVar14 = ((ulong)(uint)((int)uVar13 << 3) + 8 ^ uVar13 >> 0x20) * -0x622015f714c7d297;
          uVar14 = (uVar13 >> 0x20 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
          uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
          if ((*(ulong *)(param_1[0x2c] + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) & 1
              ) != 0) {
            do {
              puVar15 = (ulong *)(param_1[0x29] + uVar14 * 0x30);
              if (*puVar15 == uVar13) {
                bVar6 = (int)puVar15[1] != 0;
                local_80 = 0x4a;
                if (bVar6) {
                  local_80 = 0x4b;
                }
                goto LAB_00485144;
              }
              uVar14 = uVar14 + 1 & param_1[0x2d] - 1;
            } while ((*(ulong *)(param_1[0x2c] + (uVar14 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar14 & 0x3f) & 1) != 0);
            bVar6 = false;
            local_80 = 0x4a;
LAB_00485144:
            bVar5 = false;
            goto LAB_00485018;
          }
        }
        local_80 = 0x4a;
        goto LAB_00484efc;
      }
      bVar6 = false;
      bVar5 = true;
      local_80 = 0x3c;
      if (lVar16 != 0) goto LAB_00485018;
    }
    else {
      bVar6 = true;
      bVar5 = false;
      local_80 = 0x4b;
      if (lVar16 != 0) goto LAB_00485018;
    }
    local_70 = 0;
    local_78 = 0;
    uVar7 = 0;
  }
  uVar10 = FUN_00462ae4(*param_1);
  FUN_004624a4(*param_1,local_80,param_8,uVar7,0);
  if (bVar5) {
    uVar11 = *param_1;
    uVar8 = local_78._4_4_ | local_70 << 8;
  }
  else {
    if (lVar16 == 1) goto LAB_004851b4;
    uVar11 = *param_1;
    uVar8 = local_78._4_4_;
    if (-1 < (int)param_9) {
      uVar8 = param_9;
    }
  }
  FUN_004627e4(uVar11,uVar8);
LAB_004851b4:
  uVar13 = *(ulong *)(param_2 + 0x40);
  if (uVar13 != 0) {
    unaff_x22 = uVar17 & 0xff;
    uVar14 = unaff_x22 + 1;
    if (bVar6) {
      if (uVar14 != uVar7) {
        FUN_004624a4(*param_1,6,uVar14,uVar7,0);
        uVar13 = *(ulong *)(param_2 + 0x40);
      }
      if (1 < uVar13) {
        uVar13 = 1;
        do {
          while( true ) {
            iVar3 = *(int *)((long)&local_78 + uVar13 * 4);
            iVar9 = (int)unaff_x22 + (int)uVar13 + 1;
            if (0x7fff < iVar3) break;
            FUN_00462648(*param_1,5,iVar9,iVar3);
            uVar13 = uVar13 + 1;
            if (*(ulong *)(param_2 + 0x40) <= uVar13) goto LAB_00485260;
          }
          FUN_00462648(*param_1,0x42,iVar9,0);
          FUN_004627e4(*param_1,iVar3);
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(ulong *)(param_2 + 0x40));
      }
    }
    else {
      unaff_x22 = 0;
      do {
        uVar12 = (ulong)*(uint *)((long)&local_78 + unaff_x22 * 4);
        if (uVar14 + unaff_x22 != uVar12) {
          FUN_004624a4(*param_1,6,uVar14 + unaff_x22,uVar12,0);
          uVar13 = *(ulong *)(param_2 + 0x40);
        }
        unaff_x22 = unaff_x22 + 1;
      } while (unaff_x22 < uVar13);
    }
  }
LAB_00485260:
  uVar18 = (undefined4)unaff_x22;
  FUN_0047b688(param_1,*(undefined8 *)(param_2 + 0x20),uVar17,1);
  uVar11 = FUN_00462ae4(*param_1);
  uVar13 = FUN_00462c54(*param_1,uVar10,uVar11);
  puVar19 = puVar4;
  if ((uVar13 & 1) == 0) {
LAB_0048538c:
    if (puVar19[5] == local_68) {
      FUN_0046d2c8(*(long *)(param_2 + 0x20) + 0xc,
                   "Exceeded jump distance limit; simplify the code to compile");
                    /* catch() { ... } // from try @ 00485064 with catch @ 004853b0 */
                    /* catch() { ... } // from try @ 004850fc with catch @ 004853b8 */
      *(undefined4 *)((long)param_1 + 0x64c) = uVar18;
      if (puVar19[5] == local_68) {
        FUN_0085cbfc();
      }
    }
  }
  else {
    iVar9 = 0;
    if ((param_6 & 1) == 0) {
      iVar9 = (int)param_4 + 1;
    }
    FUN_004624a4(*param_1,0x15,uVar17,*(byte *)(param_2 + 0x40) + 1,iVar9);
    if (((param_5 & 1) == 0) && ((param_4 & 0xff) != 0)) {
      uVar17 = 0;
      do {
        FUN_004624a4(*param_1,6,(int)uVar17 + param_3,(int)uVar17 + param_7,0);
        uVar17 = uVar17 + 1;
      } while ((param_4 & 0xff) != uVar17);
    }
    if (puVar4[5] == local_68) {
      return;
    }
  }
LAB_004853d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

