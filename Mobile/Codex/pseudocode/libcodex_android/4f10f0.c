// function: FUN_004f10f0
// address: 0x4f10f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f10f0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long local_68;
  long lStack_60;
  int local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_54 = 0;
  local_40 = 0;
  local_50 = param_3;
  uStack_48 = param_4;
  FUN_004f0ebc(&local_50,0x12,2,&local_40);
  uVar7 = local_40._4_4_;
  lVar5 = 0;
  if (local_40._4_4_ == 0) {
    lVar6 = 0;
    goto LAB_004f12cc;
  }
  lVar6 = 0;
  if ((uint)local_40 == 0) goto LAB_004f12cc;
  uVar12 = (uint)((ulong)param_2 >> 0x20);
  if ((int)((uint)local_40 | local_40._4_4_) < 0) {
    local_68 = 0;
    lStack_60 = 0;
  }
  else {
    local_68 = 0;
    if ((int)uVar12 < (int)local_40._4_4_) {
      lStack_60 = 0;
    }
    else {
      lStack_60 = 0;
      if ((int)(uint)local_40 <= (int)(uVar12 - local_40._4_4_)) {
        lStack_60 = local_40 << 0x20;
        local_68 = param_1 + (ulong)local_40._4_4_;
      }
    }
  }
  FUN_004f0ebc(&local_68,0x13,1,&local_54);
  if (local_54 == 0) {
    lVar5 = 0;
    lVar6 = 0;
    goto LAB_004f12cc;
  }
  uVar7 = local_54 + uVar7;
  uVar11 = uVar7;
  if ((int)uVar12 <= (int)uVar7) {
    uVar11 = uVar12;
  }
  uVar1 = uVar12;
  if (-1 < (int)uVar7) {
    uVar1 = uVar11;
  }
  if ((int)uVar1 < (int)uVar12) {
    uVar11 = (uint)*(byte *)(param_1 + (int)uVar1) << 8;
    uVar7 = uVar1 + 1;
  }
  else {
    uVar11 = 0;
    uVar7 = uVar1;
  }
  if ((int)uVar7 < (int)uVar12) {
    lVar5 = (long)(int)uVar7;
    uVar7 = uVar7 + 1;
    uVar11 = uVar11 | *(byte *)(param_1 + lVar5);
  }
  if (uVar11 != 0) {
    uVar8 = uVar12;
    if ((int)uVar7 < (int)uVar12) {
      bVar2 = *(byte *)(param_1 + (int)uVar7);
      uVar9 = (uint)bVar2;
      uVar11 = uVar7 + 1 + bVar2 * uVar11;
      uVar7 = uVar11;
      if ((int)uVar12 <= (int)uVar11) {
        uVar7 = uVar12;
      }
      if (-1 < (int)uVar11) {
        uVar8 = uVar7;
      }
      if (bVar2 == 0) goto LAB_004f128c;
      uVar7 = 0;
      do {
        uVar7 = uVar7 << 8;
        if ((int)uVar8 < (int)uVar12) {
          lVar5 = (long)(int)uVar8;
          uVar8 = uVar8 + 1;
          uVar7 = uVar7 | *(byte *)(param_1 + lVar5);
        }
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      iVar10 = uVar7 - 1;
    }
    else {
      uVar11 = uVar7;
      if ((int)uVar12 <= (int)uVar7) {
        uVar11 = uVar12;
      }
      if (-1 < (int)uVar7) {
        uVar8 = uVar11;
      }
LAB_004f128c:
      iVar10 = -1;
    }
    uVar8 = iVar10 + uVar8;
    uVar11 = uVar8;
    if ((int)uVar12 <= (int)uVar8) {
      uVar11 = uVar12;
    }
    uVar7 = uVar12;
    if (-1 < (int)uVar8) {
      uVar7 = uVar11;
    }
  }
  bVar4 = -1 < (int)(uVar7 - uVar1 | uVar1);
  lVar5 = 0;
  if (bVar4 && (int)uVar7 <= (int)uVar12) {
    lVar5 = param_1 + (ulong)uVar1;
  }
  lVar6 = 0;
  if (bVar4 && (int)uVar7 <= (int)uVar12) {
    lVar6 = (ulong)(uVar7 - uVar1) << 0x20;
  }
LAB_004f12cc:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar5,lVar6);
  }
  return;
}

