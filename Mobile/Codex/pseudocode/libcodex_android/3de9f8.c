// function: FUN_003de9f8
// address: 0x3de9f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003de9f8(byte *param_1,undefined8 param_2)

{
  byte *pbVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  char *__ptr;
  bool bVar5;
  byte *pbVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  ulong uVar12;
  ulong local_80;
  ulong local_78;
  char *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  bVar5 = (*param_1 & 1) == 0;
  uVar12 = (ulong)(*param_1 >> 1);
  if (!bVar5) {
    uVar12 = *(ulong *)(param_1 + 8);
  }
  if (uVar12 != 0) {
    uVar10 = 0;
    pcVar11 = (char *)((ulong)&local_80 | 1);
    while( true ) {
      uVar9 = uVar12 - uVar10;
      pbVar1 = param_1 + 1;
      if (!bVar5) {
        pbVar1 = *(byte **)(param_1 + 0x10);
      }
      if ((long)uVar9 < 2) break;
      pbVar6 = pbVar1 + uVar10;
      uVar8 = uVar9;
      while( true ) {
        pbVar6 = memchr(pbVar6,0xd,uVar8 - 1);
        if (pbVar6 == (byte *)0x0) goto LAB_003debd8;
        if (*(short *)pbVar6 == 0xa0d) break;
        pbVar6 = pbVar6 + 1;
        uVar8 = (long)(pbVar1 + uVar12) - (long)pbVar6;
        if ((long)uVar8 < 2) goto LAB_003debd8;
      }
      if ((pbVar6 == pbVar1 + uVar12) ||
         (uVar12 = (long)pbVar6 - (long)pbVar1, uVar12 == 0xffffffffffffffff)) break;
      if (uVar12 - uVar10 <= uVar9) {
        uVar9 = uVar12 - uVar10;
      }
      if (uVar9 < 0x17) {
        local_80 = CONCAT71(local_80._1_7_,(char)((int)uVar9 << 1));
        pcVar7 = pcVar11;
        if (uVar12 != uVar10) goto LAB_003deb18;
      }
      else {
        uVar8 = 0x19;
        if ((uVar9 | 7) != 0x17) {
          uVar8 = (uVar9 | 7) + 1;
        }
        pcVar7 = (char *)FUN_00860984(uVar8);
        local_80 = uVar8 | 1;
        local_78 = uVar9;
        local_70 = pcVar7;
LAB_003deb18:
        memmove(pcVar7,pbVar1 + uVar10,uVar9);
      }
      __ptr = local_70;
      uVar10 = local_80;
      pcVar7[uVar9] = '\0';
      pcVar7 = pcVar11;
      if ((local_80 & 1) != 0) {
        pcVar7 = local_70;
      }
      uVar9 = strtoul(pcVar7,(char **)0x0,0x10);
      if ((uVar10 & 1) != 0) {
        free(__ptr);
      }
      if (uVar9 == 0) break;
      bVar3 = *param_1;
      uVar10 = uVar12 + 2;
      uVar8 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar8 = *(ulong *)(param_1 + 8);
      }
      if (uVar8 < uVar9 + uVar10) break;
      if (uVar8 < uVar10) {
        if (*(long *)(lVar4 + 0x28) == local_68) {
          FUN_00267f60(param_2);
        }
        goto LAB_003dec20;
      }
      pbVar1 = param_1 + 1;
      if ((bVar3 & 1) != 0) {
        pbVar1 = *(byte **)(param_1 + 0x10);
      }
      uVar2 = uVar8 - uVar10;
      if (uVar9 <= uVar8 - uVar10) {
        uVar2 = uVar9;
      }
      FUN_0081c200(param_2,pbVar1 + uVar10,uVar2);
      uVar10 = uVar12 + uVar9 + 4;
      bVar5 = (*param_1 & 1) == 0;
      uVar12 = (ulong)(*param_1 >> 1);
      if (!bVar5) {
        uVar12 = *(ulong *)(param_1 + 8);
      }
      if (uVar12 <= uVar10) break;
    }
  }
LAB_003debd8:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_003dec20:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

