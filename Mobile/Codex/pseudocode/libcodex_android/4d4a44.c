// function: FUN_004d4a44
// address: 0x4d4a44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d4a44(float param_1,float param_2,long *param_3)

{
  long lVar1;
  float fVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  undefined4 local_64;
  float local_60;
  float fStack_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar4 = *param_3;
  fVar2 = *(float *)((long)param_3 + 0x14);
  if (0.0 <= param_2) {
    fVar2 = param_2;
  }
  fVar8 = (float)(int)(param_1 + 0.5);
  if (((lVar4 != 0) && (*(float *)(lVar4 + 0x14) == fVar8)) && (*(float *)(lVar4 + 0x18) == fVar2))
  goto LAB_004d4b5c;
  lVar6 = param_3[1];
  local_64 = (undefined4)param_3[3];
  lVar7 = *(long *)(lVar6 + 0x2b0);
  local_60 = fVar8;
  fStack_5c = fVar2;
  uVar3 = FUN_0049c5a0(&local_64,0xc,0);
  plVar5 = (long *)FUN_0049c7d0(*(long *)(lVar6 + 0x2b0) + 0xd8,uVar3,0);
  lVar4 = *plVar5;
  if (lVar4 == 0) {
    if (((*(byte *)(param_3 + 2) >> 3 & 1) != 0) || (*(char *)(lVar6 + 0x50) == '\x01')) {
      lVar4 = FUN_004d56d4(fVar8,fVar2,lVar6,param_3);
      if (lVar4 != 0) goto LAB_004d4b50;
      if ((*(byte *)(lVar6 + 0x50) & 1) != 0) {
        lVar4 = 0;
        goto LAB_004d4b5c;
      }
    }
    lVar4 = FUN_004d51ec(fVar8,fVar2,lVar6,param_3,uVar3);
    *plVar5 = lVar4;
    if (lVar4 == 0) goto LAB_004d4b5c;
  }
LAB_004d4b50:
  uVar3 = *(undefined4 *)(lVar7 + 0xa4);
  *param_3 = lVar4;
  *(undefined4 *)(lVar4 + 0x50) = uVar3;
LAB_004d4b5c:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar4);
  }
  return;
}

