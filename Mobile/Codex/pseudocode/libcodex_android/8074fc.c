// function: FUN_008074fc
// address: 0x8074fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008074fc(ulong *param_1,uint *param_2,ulong param_3,int param_4)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  byte bVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  uint local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar10 = 5;
  if (param_4 != 0) {
    uVar10 = 1;
  }
  if ((param_2 == (uint *)0x0) && (param_3 != 0)) {
    uVar6 = 0xffffffffffffffff;
    goto LAB_0080753c;
  }
  if (param_3 < uVar10) {
    uVar6 = uVar10;
    if ((param_3 == 0) || (param_4 == 1)) goto LAB_0080753c;
    local_4c = 0xfd2fb528;
    memcpy(&local_4c,param_2,param_3);
    if (local_4c == 0xfd2fb528) goto LAB_0080753c;
    local_4c = 0x184d2a50;
    memcpy(&local_4c,param_2,param_3);
    if (local_4c >> 4 == 0x184d2a5) goto LAB_0080753c;
LAB_00807700:
    uVar6 = 0xfffffffffffffff6;
  }
  else {
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    if (param_4 == 1) {
      uVar6 = 1;
      puVar7 = param_2;
    }
    else {
      if (*param_2 != 0xfd2fb528) {
        if (*param_2 >> 4 == 0x184d2a5) {
          uVar6 = 8;
          if (7 < param_3) {
            *(undefined4 *)((long)param_1 + 0x14) = 1;
            uVar8 = *param_2;
            *(undefined4 *)(param_1 + 3) = 8;
            *(uint *)((long)param_1 + 0x1c) = uVar8 + 0xe7b2d5b0;
            uVar6 = 0;
            *param_1 = (ulong)param_2[1];
          }
          goto LAB_0080753c;
        }
        goto LAB_00807700;
      }
      puVar7 = (uint *)((long)param_2 + (uVar10 - 1));
      uVar6 = uVar10;
    }
    bVar3 = (byte)*puVar7;
    lVar1 = *(long *)(&DAT_0015a220 + ((ulong)bVar3 & 3) * 8) + uVar6 +
            *(long *)(&DAT_0015a340 + ((ulong)(bVar3 >> 3) & 0x18));
    if ((bVar3 & 0x20) == 0) {
      lVar1 = lVar1 + 1;
    }
    uVar6 = lVar1 + (ulong)((uint)(bVar3 < 0x40) & (bVar3 & 0x20) >> 5);
    if (uVar6 <= param_3) {
      *(int *)(param_1 + 3) = (int)uVar6;
      bVar3 = ((byte *)((long)param_2 + uVar10))[-1];
      if ((bVar3 >> 3 & 1) == 0) {
        if ((bVar3 >> 5 & 1) == 0) {
          bVar2 = *(byte *)((long)param_2 + uVar10);
          if (0xaf < (ulong)bVar2) {
            uVar6 = 0xfffffffffffffff0;
            goto LAB_0080753c;
          }
          uVar10 = uVar10 + 1;
          uVar9 = 1L << (ulong)(bVar2 >> 3) + 10;
          uVar9 = uVar9 + (uVar9 >> 3) * ((ulong)bVar2 & 7);
        }
        else {
          uVar9 = 0;
        }
        bVar2 = bVar3 & 3;
        bVar5 = bVar3 >> 6;
        if (bVar2 == 3) {
          uVar8 = *(uint *)((long)param_2 + uVar10);
          uVar10 = uVar10 + 4;
        }
        else if (bVar2 == 2) {
          uVar8 = (uint)*(ushort *)((long)param_2 + uVar10);
          uVar10 = uVar10 + 2;
        }
        else if (bVar2 == 1) {
          uVar8 = (uint)*(byte *)((long)param_2 + uVar10);
          uVar10 = uVar10 + 1;
        }
        else {
          uVar8 = 0;
        }
        if (bVar5 == 1) {
          uVar10 = (ulong)*(ushort *)((long)param_2 + uVar10) + 0x100;
        }
        else if (bVar5 == 2) {
          uVar10 = (ulong)*(uint *)((long)param_2 + uVar10);
        }
        else if (bVar5 == 3) {
          uVar10 = *(ulong *)((long)param_2 + uVar10);
        }
        else if ((bVar3 >> 5 & 1) == 0) {
          uVar10 = 0xffffffffffffffff;
        }
        else {
          uVar10 = (ulong)*(byte *)((long)param_2 + uVar10);
        }
        uVar6 = 0;
        *(uint *)((long)param_1 + 0x1c) = uVar8;
        *(uint *)(param_1 + 4) = bVar3 >> 2 & 1;
        if ((bVar3 & 0x20) != 0) {
          uVar9 = uVar10;
        }
        *param_1 = uVar10;
        param_1[1] = uVar9;
        if (0x1ffff < uVar9) {
          uVar9 = 0x20000;
        }
        *(int *)(param_1 + 2) = (int)uVar9;
        *(undefined4 *)((long)param_1 + 0x14) = 0;
      }
      else {
        uVar6 = 0xfffffffffffffff2;
      }
    }
  }
LAB_0080753c:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}

