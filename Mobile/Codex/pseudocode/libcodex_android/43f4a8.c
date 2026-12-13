// function: FUN_0043f4a8
// address: 0x43f4a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043f4a8(long param_1,long *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  uVar1 = *(uint *)(param_2 + 2);
  uVar2 = *(undefined4 *)((long)param_2 + 0x14);
  iVar4 = (int)param_2[3];
  uVar10 = param_2[1];
  local_48 = CONCAT44(uVar1 - iVar4,uVar2);
  if (uVar1 < uVar10) {
    bVar3 = *(byte *)(*param_2 + (ulong)uVar1);
    uVar14 = (uint)bVar3;
    if (-1 < (char)bVar3) goto LAB_0043f528;
    uVar8 = uVar14 & 0xe0;
    if (uVar8 != 0xc0) {
      if ((uVar14 & 0xf0) == 0xe0) {
        bVar7 = true;
        uVar13 = 0xf;
        *(uint *)(param_2 + 2) = uVar1 + 1;
joined_r0x0043f59c:
        uVar6 = (ulong)(uVar1 + 1);
        uVar11 = uVar1 + 1;
        if (uVar6 < uVar10) goto LAB_0043f5cc;
        goto LAB_0043f668;
      }
      if ((uVar14 & 0xf8) == 0xf0) {
        bVar7 = false;
        uVar13 = 7;
        *(uint *)(param_2 + 2) = uVar1 + 1;
        goto joined_r0x0043f59c;
      }
      iVar4 = (uVar1 + 1) - iVar4;
      *(uint *)(param_2 + 2) = uVar1 + 1;
LAB_0043f670:
      uStack_40 = CONCAT44(iVar4,uVar2);
      FUN_0043c2fc(param_1,&local_48,0x120);
      if (*(long *)(lVar5 + 0x28) == local_38) {
        return;
      }
      goto LAB_0043f694;
    }
    bVar7 = false;
    uVar13 = 0x1f;
    uVar11 = uVar1 + 1;
    uVar6 = (ulong)uVar11;
    *(uint *)(param_2 + 2) = uVar11;
    if (uVar10 <= uVar6) {
LAB_0043f668:
      iVar4 = uVar11 - iVar4;
      goto LAB_0043f670;
    }
LAB_0043f5cc:
    uVar11 = uVar1 + 1;
    lVar12 = *param_2;
    if ((*(byte *)(lVar12 + uVar6) & 0xc0) != 0x80) goto LAB_0043f668;
    uVar14 = *(byte *)(lVar12 + uVar6) & 0x3f | (uVar14 & uVar13) << 6;
    uVar11 = uVar1 + 2;
    *(uint *)(param_2 + 2) = uVar11;
    if (uVar8 != 0xc0) {
      if ((uVar10 <= uVar11) ||
         (uVar8 = (uint)*(byte *)(lVar12 + (ulong)uVar11), (uVar8 & 0xc0) != 0x80))
      goto LAB_0043f668;
      uVar11 = uVar1 + 3;
      uVar14 = uVar8 & 0x3f | uVar14 << 6;
      *(uint *)(param_2 + 2) = uVar11;
      if (bVar7) goto LAB_0043f534;
      if ((uVar10 <= uVar11) ||
         (uVar8 = (uint)*(byte *)(lVar12 + (ulong)uVar11), (uVar8 & 0xc0) != 0x80))
      goto LAB_0043f668;
      uVar14 = uVar8 & 0x3f | uVar14 << 6;
      iVar9 = 4;
      goto LAB_0043f52c;
    }
  }
  else {
    uVar14 = 0;
LAB_0043f528:
    iVar9 = 1;
LAB_0043f52c:
    uVar11 = uVar1 + iVar9;
    *(uint *)(param_2 + 2) = uVar11;
  }
LAB_0043f534:
  uStack_40 = CONCAT44(uVar11 - iVar4,uVar2);
  FUN_0043c2fc(param_1,&local_48,0x120);
  *(uint *)(param_1 + 0x18) = uVar14;
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
LAB_0043f694:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

