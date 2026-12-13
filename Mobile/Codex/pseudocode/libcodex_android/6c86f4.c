// function: FUN_006c86f4
// address: 0x6c86f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int * FUN_006c86f4(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint *puVar8;
  int *piVar9;
  ulong uVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  ushort uVar15;
  uint local_d0 [2];
  undefined8 auStack_c8 [16];
  long local_48;
  
  lVar5 = tpidr_el0;
  uVar10 = 0;
  local_48 = *(long *)(lVar5 + 0x28);
  auStack_c8[0] = 0;
  local_d0[0] = 0;
  local_d0[1] = 0;
  auStack_c8[2] = 0;
  auStack_c8[1] = 0;
  auStack_c8[4] = 0;
  auStack_c8[3] = 0;
  auStack_c8[6] = 0;
  auStack_c8[5] = 0;
  auStack_c8[8] = 0;
  auStack_c8[7] = 0;
  auStack_c8[10] = 0;
  auStack_c8[9] = 0;
  auStack_c8[0xc] = 0;
  auStack_c8[0xb] = 0;
  auStack_c8[0xe] = 0;
  auStack_c8[0xd] = 0;
  do {
    if (uVar10 != 0) {
      if (uVar10 < 4) {
        uVar6 = 0;
      }
      else {
        uVar7 = uVar10 & 0xfffffffffffffffc;
        uVar6 = uVar10 & 0x7ffffffffffffffc;
        puVar8 = local_d0;
        do {
          uVar7 = uVar7 - 4;
          sVar11 = -(ushort)((uint)*(undefined8 *)puVar8 == param_2);
          sVar12 = -(ushort)((uint)((ulong)*(undefined8 *)puVar8 >> 0x20) == param_2);
          sVar13 = -(ushort)((uint)*(undefined8 *)(puVar8 + 2) == param_2);
          sVar14 = -(ushort)((uint)((ulong)*(undefined8 *)(puVar8 + 2) >> 0x20) == param_2);
          uVar15 = NEON_umaxv(CONCAT26(sVar14,CONCAT24(sVar13,CONCAT22(sVar12,sVar11))),2);
          if ((uVar15 & 1) != 0) break;
          puVar8 = puVar8 + 4;
        } while (uVar7 != 0);
        if ((byte)(((byte)sVar11 & 1) + ((byte)sVar12 & 2) + ((byte)sVar13 & 4) + ((byte)sVar14 & 8)
                  ) != '\0') {
LAB_006c8870:
          piVar9 = (int *)0x0;
LAB_006c8874:
          if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return piVar9;
        }
        if (uVar10 == uVar6) goto LAB_006c87c4;
      }
      do {
        if (local_d0[uVar6] == param_2) goto LAB_006c8870;
        uVar6 = uVar6 + 1;
      } while (uVar10 != uVar6);
    }
LAB_006c87c4:
    lVar1 = *(long *)(param_1 + 0xa8);
    lVar2 = *(long *)(param_1 + 0xb0);
    local_d0[uVar10] = param_2;
    if ((((ulong)(lVar2 - lVar1 >> 2) <= (ulong)param_2) ||
        (uVar4 = *(uint *)(lVar1 + (ulong)param_2 * 4), uVar4 == 0xffffffff)) ||
       (*(long *)(param_1 + 0x90) == 0)) goto LAB_006c8870;
    piVar9 = (int *)(*(long *)(param_1 + 0x90) + (ulong)uVar4 * 0x18);
    iVar3 = piVar9[2];
    if (iVar3 < 0x43) {
      if (iVar3 == 0) goto LAB_006c8820;
      if (iVar3 != 0x17) goto LAB_006c8874;
LAB_006c8828:
      param_2 = FUN_005780d4(piVar9[3],*piVar9);
      if (((int)param_2 <= *piVar9) ||
         ((int)((ulong)(*(long *)(*(long *)(param_1 + 0x10) + 0x70) -
                       *(long *)(*(long *)(param_1 + 0x10) + 0x68)) >> 2) <= (int)param_2))
      goto LAB_006c8870;
    }
    else {
      if (iVar3 == 0x43) goto LAB_006c8828;
      if (iVar3 != 0x45) goto LAB_006c8874;
LAB_006c8820:
      param_2 = piVar9[1];
    }
    uVar10 = uVar10 + 1;
    if (uVar10 == 0x20) goto LAB_006c8870;
  } while( true );
}

