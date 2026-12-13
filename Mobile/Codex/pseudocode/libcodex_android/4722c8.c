// function: FUN_004722c8
// address: 0x4722c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004722c8(undefined8 *param_1,ulong param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong *puVar12;
  ulong *puVar13;
  byte local_88 [16];
  undefined8 local_78;
  undefined1 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((*(int *)(param_1 + 1) != 0) &&
     (lVar5 = param_1[0xd0], param_4 < (ulong)(param_1[0xd1] - lVar5 >> 3))) {
    puVar13 = (ulong *)((ulong)local_88 | 4);
    do {
      if (param_1[0x19] != 0) {
        uVar7 = *(ulong *)(lVar5 + param_4 * 8);
        uVar9 = ((ulong)(uint)((int)uVar7 << 3) + 8 ^ uVar7 >> 0x20) * -0x622015f714c7d297;
        uVar9 = (uVar7 >> 0x20 ^ uVar9 >> 0x2f ^ uVar9) * -0x622015f714c7d297;
        uVar9 = (uVar9 ^ uVar9 >> 0x2f) * -0x6b622cb0470b6a63 >>
                ((ulong)*(byte *)(param_1 + 0x1a) & 0x3f);
        if ((*(ulong *)(param_1[0x17] + (uVar9 >> 3 & 0x1ffffffffffffff8)) >> (uVar9 & 0x3f) & 1) !=
            0) {
          do {
            puVar12 = (ulong *)(param_1[0x14] + uVar9 * 0x18);
            if (*puVar12 == uVar7) goto LAB_00472400;
            uVar9 = uVar9 + 1 & param_1[0x18] - 1;
          } while ((*(ulong *)(param_1[0x17] + (uVar9 >> 3 & 0x1ffffffffffffff8)) >> (uVar9 & 0x3f)
                   & 1) != 0);
        }
      }
      puVar12 = (ulong *)0x0;
LAB_00472400:
      puVar1 = (ulong *)0x0;
      if (puVar12 != (ulong *)0x0) {
        puVar1 = puVar12 + 1;
      }
      if ((((*(byte *)((long)puVar1 + 1) != 0) && ((*puVar1 & 0x1000000) == 0)) &&
          ((*puVar1 & 0x10000) == 0)) && (param_1[0x27] != 0)) {
        uVar9 = *(ulong *)(lVar5 + param_4 * 8);
        uVar7 = ((ulong)(uint)((int)uVar9 << 3) + 8 ^ uVar9 >> 0x20) * -0x622015f714c7d297;
        uVar7 = (uVar9 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
        uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >>
                ((ulong)*(byte *)(param_1 + 0x28) & 0x3f);
        if ((*(ulong *)(param_1[0x25] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) !=
            0) {
          do {
            puVar12 = (ulong *)(param_1[0x22] + uVar7 * 0x28);
            if (*puVar12 == uVar9) {
              if ((puVar12[2] != param_2) || ((*(byte *)((long)puVar12 + 0x22) & 1) != 0)) break;
              uVar7 = puVar12[3];
              if (uVar7 != 0) {
                if ((*(uint *)(param_3 + 0xc) <= *(uint *)(uVar7 + 0x14)) &&
                   ((*(uint *)(param_3 + 0xc) != *(uint *)(uVar7 + 0x14) ||
                    (*(uint *)(param_3 + 0x10) <= *(uint *)(uVar7 + 0x18))))) break;
              }
              lVar10 = param_1[0xf3];
              *(byte *)((long)puVar1 + 1) = 0;
              lVar11 = (ulong)(byte)*puVar1 * 4;
              *(undefined1 *)((long)param_1 + (ulong)(byte)*puVar1 + 0x698) = 0;
              param_1[0xf3] = lVar10 + -1;
              iVar2 = *(int *)((long)param_1 + lVar11 + 0x818) + -1;
              *(int *)((long)param_1 + lVar11 + 0x818) = iVar2;
              if (iVar2 == 0) {
                *puVar13 = 0;
                puVar13[1] = 0;
                *(undefined8 *)((long)puVar13 + 0xd) = 0;
                uVar7 = puVar1[1];
                local_88[0] = (byte)*puVar1;
                *puVar13 = *puVar1;
                pbVar8 = (byte *)param_1[0x183];
                *(int *)(puVar13 + 1) = (int)uVar7;
                local_78 = *(undefined8 *)(lVar5 + param_4 * 8);
                pbVar6 = (byte *)param_1[0x184];
                local_70 = param_4 < (ulong)param_1[0xcb];
                lVar5 = (long)pbVar6 - (long)pbVar8;
                if (lVar5 != 0) {
                  uVar7 = lVar5 >> 5;
                  do {
                    uVar9 = uVar7 >> 1;
                    pbVar6 = pbVar8 + uVar9 * 0x20 + 0x20;
                    uVar7 = uVar7 + ~uVar9;
                    if ((byte)*puVar1 <= pbVar8[uVar9 * 0x20]) {
                      pbVar6 = pbVar8;
                      uVar7 = uVar9;
                    }
                    pbVar8 = pbVar6;
                  } while (uVar7 != 0);
                }
                FUN_004744a0(param_1 + 0x183,pbVar6,local_88);
                *(byte *)((long)puVar1 + 3) = 1;
              }
              else {
                uVar7 = param_1[0xcb];
                uVar4 = FUN_0046337c(*param_1);
                FUN_004746e4(param_1,uVar9,puVar1,param_4 < uVar7,uVar4);
              }
              break;
            }
            uVar7 = uVar7 + 1 & param_1[0x26] - 1;
          } while ((*(ulong *)(param_1[0x25] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f)
                   & 1) != 0);
        }
      }
      lVar5 = param_1[0xd0];
      param_4 = param_4 + 1;
    } while (param_4 < (ulong)(param_1[0xd1] - lVar5 >> 3));
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

