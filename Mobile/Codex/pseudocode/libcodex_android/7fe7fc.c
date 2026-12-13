// function: FUN_007fe7fc
// address: 0x7fe7fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007fe7fc(long param_1,uint param_2,undefined8 param_3,undefined8 *param_4,ulong param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined3 uStack_138;
  undefined5 local_135;
  undefined3 uStack_130;
  undefined8 uStack_12d;
  ulong local_120;
  undefined8 uStack_118;
  void *local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined3 uStack_e8;
  undefined5 local_e5;
  undefined3 uStack_e0;
  undefined8 uStack_dd;
  ulong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  ulong *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined2 local_90;
  undefined1 local_8e;
  ulong local_88;
  undefined8 uStack_80;
  void *local_78;
  ulong local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((param_1 != 0) && (param_5 < 0x181)) {
    do {
      while (iVar1 = *(int *)(param_1 + 8), iVar1 != DAT_00880d08) {
        if (iVar1 == DAT_00880d58) {
          uVar3 = FUN_007ff258(*(undefined8 *)(param_1 + 0x20),*param_4,param_4[1]);
          if ((uVar3 & 1) != 0) {
            puVar4 = (undefined8 *)FUN_007ff378(param_3,(undefined8 *)(param_1 + 0x20));
            local_b0 = 0;
            local_a8 = (ulong *)((ulong)local_a8 & 0xffffffffffff0000);
            local_90 = 0x101;
            uVar5 = 1;
            if ((param_2 & 1) == 0) {
              uVar5 = 2;
            }
            uStack_98 = 0x7ff0000000000000;
            local_a0 = 0xfff0000000000000;
            local_8e = 0;
            local_88 = 0;
            uStack_80 = 0;
            local_78 = (void *)0x0;
            local_b8 = (undefined8 *)
                       (CONCAT71((int7)((ulong)local_b8 >> 8),uVar5) & 0xffff0000000000ff);
            puVar7 = puVar4 + 6;
            uStack_148 = puVar4[1];
            local_150 = *puVar4;
            uStack_140 = puVar4[2];
            uStack_12d = *(undefined8 *)((long)puVar4 + 0x23);
            uStack_130 = (undefined3)((ulong)*(undefined8 *)((long)puVar4 + 0x1b) >> 0x28);
            uStack_138 = (undefined3)puVar4[3];
            local_135 = (undefined5)((ulong)puVar4[3] >> 0x18);
            if ((*puVar7 & 1) == 0) {
              local_110 = (void *)puVar4[8];
              uStack_118 = puVar4[7];
              local_120 = *puVar7;
            }
            else {
                    /* try { // try from 007feae8 to 007feaef has its CatchHandler @ 007febbc */
              FUN_0024a7cc(&local_120,puVar4[8],puVar4[7]);
            }
                    /* try { // try from 007feaf0 to 007feaff has its CatchHandler @ 007febcc */
            FUN_007ff664(&local_100,&local_150,&local_b8);
            puVar4[1] = uStack_f8;
            *puVar4 = local_100;
            puVar4[3] = CONCAT53(local_e5,uStack_e8);
            puVar4[2] = uStack_f0;
            *(undefined8 *)((long)puVar4 + 0x23) = uStack_dd;
            *(ulong *)((long)puVar4 + 0x1b) = CONCAT35(uStack_e0,local_e5);
            if ((*(byte *)(puVar4 + 6) & 1) == 0) {
              puVar4[7] = uStack_c8;
              *puVar7 = local_d0;
              puVar4[8] = local_c0;
            }
            else {
              free((void *)puVar4[8]);
              puVar4[7] = uStack_c8;
              *puVar7 = local_d0;
              puVar4[8] = local_c0;
            }
            if ((local_120 & 1) != 0) {
              free(local_110);
            }
            if ((local_88 & 1) != 0) {
              free(local_78);
            }
          }
          goto LAB_007feb48;
        }
        if ((iVar1 == DAT_00880dd8) && (*(int *)(param_1 + 0x1c) == 0)) {
          param_2 = param_2 ^ 1;
          param_1 = *(long *)(param_1 + 0x20);
        }
        else {
          if (iVar1 != DAT_00880de8) goto LAB_007feb48;
          iVar1 = *(int *)(param_1 + 0x1c);
          if (iVar1 == 0xe && ((param_2 ^ 0xffffffff) & 1) == 0) {
            FUN_007fe7fc(*(undefined8 *)(param_1 + 0x20),1,param_3,param_4,param_5 + 1);
            param_2 = 1;
            param_1 = *(long *)(param_1 + 0x28);
          }
          else {
            if ((param_2 & 1) != 0 || iVar1 != 0xf) {
              for (lVar6 = *(long *)(param_1 + 0x20);
                  (lVar6 != 0 && (*(int *)(lVar6 + 8) == DAT_00880d08));
                  lVar6 = *(long *)(lVar6 + 0x20)) {
              }
              for (lVar8 = *(long *)(param_1 + 0x28);
                  (lVar8 != 0 && (*(int *)(lVar8 + 8) == DAT_00880d08));
                  lVar8 = *(long *)(lVar8 + 0x20)) {
              }
              local_a8 = &local_70;
              local_b8 = param_4;
              local_b0 = param_3;
              local_70 = param_5;
              if ((lVar6 != 0) && (*(int *)(lVar6 + 8) == DAT_00880d58)) {
                FUN_007ffbc0(&local_b8,*(undefined8 *)(lVar6 + 0x20),iVar1,lVar8,param_2 & 1);
              }
              if ((lVar8 != 0) && (*(int *)(lVar8 + 8) == DAT_00880d58)) {
                iVar1 = *(int *)(param_1 + 0x1c);
                if (iVar1 - 10U < 4) {
                  iVar1 = *(int *)(&DAT_00149e30 + (ulong)(iVar1 - 10U) * 4);
                }
                FUN_007ffbc0(&local_b8,*(undefined8 *)(lVar8 + 0x20),iVar1,lVar6,param_2 & 1);
              }
              goto LAB_007feb48;
            }
            FUN_007fe7fc(*(undefined8 *)(param_1 + 0x20),0,param_3,param_4,param_5 + 1);
            param_2 = 0;
            param_1 = *(long *)(param_1 + 0x28);
          }
        }
        if ((param_1 == 0) || (param_5 = param_5 + 1, 0x180 < param_5)) goto LAB_007feb48;
      }
      param_1 = *(long *)(param_1 + 0x20);
    } while (param_1 != 0);
  }
LAB_007feb48:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

