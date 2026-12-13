// function: FUN_0081ebf8
// address: 0x81ebf8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081ebf8(undefined1 *param_1,long *param_2,ulong param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined1 auStack_38 [8];
  
  lVar4 = *param_2;
  *param_1 = 0;
  lVar3 = (long)param_2 + *(long *)(lVar4 + -0x18);
  if (*(uint *)(lVar3 + 0x20) != 0) {
    FUN_0081e6d0(lVar3,*(uint *)(lVar3 + 0x20) | 4);
    return;
  }
  if (*(long *)(lVar3 + 0x88) != 0) {
    param_3 = param_3 & 0xffffffff;
    FUN_0081edd0();
    lVar4 = *param_2;
  }
  if (((param_3 & 1) != 0) ||
     ((*(byte *)((long)param_2 + *(long *)(lVar4 + -0x18) + 9) >> 4 & 1) == 0)) {
LAB_0081ed6c:
    *param_1 = *(int *)((long)param_2 + *(long *)(lVar4 + -0x18) + 0x20) == 0;
    return;
  }
  FUN_0081e5e0(auStack_38);
                    /* try { // try from 0081ec80 to 0081ec8f has its CatchHandler @ 0081edbc */
  lVar3 = FUN_008376fc(auStack_38,&DAT_008848d8);
  FUN_00837554(auStack_38);
  plVar6 = *(long **)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x28);
joined_r0x0081ecac:
  if (plVar6 != (long *)0x0) {
    do {
      if ((plVar6[3] == plVar6[4]) && (iVar2 = (**(code **)(*plVar6 + 0x48))(plVar6), iVar2 == -1))
      break;
      if ((byte *)plVar6[3] == (byte *)plVar6[4]) {
        uVar5 = (**(code **)(*plVar6 + 0x48))(plVar6);
        uVar5 = uVar5 & 0xff;
        if ((uint)uVar5 >> 7 == 0) goto LAB_0081ed1c;
LAB_0081ed5c:
        if (plVar6[3] != plVar6[4]) goto LAB_0081ed68;
        iVar2 = (**(code **)(*plVar6 + 0x48))(plVar6);
        lVar4 = *param_2;
        if (iVar2 != -1) goto LAB_0081ed6c;
        goto LAB_0081ed44;
      }
      bVar1 = *(byte *)plVar6[3];
      uVar5 = (ulong)bVar1;
      if ((char)bVar1 < '\0') goto LAB_0081ed5c;
LAB_0081ed1c:
      if ((*(ulong *)(*(long *)(lVar3 + 0x10) + uVar5 * 8) & 1) == 0) goto LAB_0081ed5c;
      if (plVar6[3] != plVar6[4]) goto code_r0x0081ed34;
      (**(code **)(*plVar6 + 0x50))(plVar6);
      if (plVar6 == (long *)0x0) break;
    } while( true );
  }
  lVar4 = *param_2;
LAB_0081ed44:
  lVar3 = (long)param_2 + *(long *)(lVar4 + -0x18);
  FUN_0081e6d0(lVar3,*(uint *)(lVar3 + 0x20) | 6);
LAB_0081ed68:
  lVar4 = *param_2;
  goto LAB_0081ed6c;
code_r0x0081ed34:
  plVar6[3] = plVar6[3] + 1;
  goto joined_r0x0081ecac;
}

