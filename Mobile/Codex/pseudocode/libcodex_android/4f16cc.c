// function: FUN_004f16cc
// address: 0x4f16cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f16cc(float param_1,float param_2,long param_3,int param_4,int *param_5,int *param_6,
                 int *param_7,int *param_8)

{
  uint *puVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (*(int *)(param_3 + 0x4c) == 0) {
    if ((param_4 < *(int *)(param_3 + 0x14)) && (*(int *)(param_3 + 0x3c) < 2)) {
      lVar3 = *(long *)(param_3 + 8) + (long)*(int *)(param_3 + 0x18);
      if (*(int *)(param_3 + 0x3c) == 0) {
        pbVar2 = (byte *)(lVar3 + (long)param_4 * 2);
        uVar13 = (uint)*pbVar2 << 9 | (uint)pbVar2[1] << 1;
        if (uVar13 != ((uint)pbVar2[2] << 9 | (uint)pbVar2[3] << 1)) goto LAB_004f189c;
      }
      else {
        puVar1 = (uint *)(lVar3 + (long)param_4 * 4);
        uVar13 = *puVar1;
        uVar11 = puVar1[1];
        uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
        uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
        if (uVar13 != (uVar11 >> 0x10 | uVar11 << 0x10)) {
LAB_004f189c:
          uVar13 = uVar13 + *(int *)(param_3 + 0x20);
          if (-1 < (int)uVar13) {
            lVar3 = *(long *)(param_3 + 8) + (ulong)uVar13;
            uVar13 = (int)(short)((ushort)*(byte *)(lVar3 + 2) << 8) | (uint)*(byte *)(lVar3 + 3);
            uVar10 = (int)(short)((ushort)*(byte *)(lVar3 + 4) << 8) | (uint)*(byte *)(lVar3 + 5);
            uVar11 = (int)(short)((ushort)*(byte *)(lVar3 + 6) << 8) | (uint)*(byte *)(lVar3 + 7);
            uVar12 = (int)(short)((ushort)*(byte *)(lVar3 + 8) << 8) | (uint)*(byte *)(lVar3 + 9);
            goto LAB_004f1750;
          }
        }
      }
    }
    *param_5 = 0;
    *param_6 = 0;
    if (param_7 != (int *)0x0) {
      *param_7 = 0;
    }
    if (param_8 == (int *)0x0) goto LAB_004f1818;
    iVar9 = 0;
  }
  else {
    local_60 = 0;
    uStack_88 = 0;
    local_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    local_90 = 1;
    iVar9 = FUN_004f1904((int)param_3,param_4,&local_90);
    bVar8 = iVar9 != 0;
    uVar13 = 0;
    if (bVar8) {
      uVar13 = (uint)local_78;
    }
    uVar11 = 0;
    if (bVar8) {
      uVar11 = local_78._4_4_;
    }
    uVar10 = 0;
    if (bVar8) {
      uVar10 = (uint)local_70;
    }
    uVar12 = 0;
    if (bVar8) {
      uVar12 = local_70._4_4_;
    }
LAB_004f1750:
    fVar14 = param_1 * (float)(int)uVar13 + 0.0;
    fVar15 = param_2 * (float)(int)-uVar12 + 0.0;
    bVar8 = false;
    bVar6 = false;
    if (fVar14 != (float)(int)fVar14) {
      bVar8 = false;
      bVar6 = true;
      if (!NAN(fVar14)) {
        bVar8 = fVar14 < 0.0;
        bVar6 = false;
      }
    }
    bVar5 = false;
    bVar7 = false;
    if (fVar15 != (float)(int)fVar15) {
      bVar5 = false;
      bVar7 = true;
      if (!NAN(fVar15)) {
        bVar5 = fVar15 < 0.0;
        bVar7 = false;
      }
    }
    *param_5 = (int)(float)(int)((int)fVar14 - (uint)(bVar8 != bVar6));
    *param_6 = (int)(float)(int)((int)fVar15 - (uint)(bVar5 != bVar7));
    if (param_7 != (int *)0x0) {
      *param_7 = (int)(float)(int)(param_1 * (float)(int)uVar11 + 0.0);
    }
    if (param_8 == (int *)0x0) goto LAB_004f1818;
    iVar9 = (int)(param_2 * (float)(int)-uVar10 + 0.0);
  }
  *param_8 = iVar9;
LAB_004f1818:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

