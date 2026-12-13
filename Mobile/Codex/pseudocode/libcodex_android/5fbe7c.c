// function: FUN_005fbe7c
// address: 0x5fbe7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

int FUN_005fbe7c(undefined8 *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  uint uVar6;
  ulong uVar5;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  bool bVar11;
  uint uVar12;
  
  if (((ulong)param_3 < (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) &&
     (uVar12 = *(uint *)(param_1[0x15] + (ulong)param_3 * 4), uVar12 != 0xffffffff)) {
    puVar8 = (uint *)(param_1[0x12] + (ulong)uVar12 * 0x18 + 0x18);
    if (puVar8 != (uint *)param_1[0x13]) {
LAB_005fbf40:
      iVar10 = 0;
      puVar9 = (uint *)0x0;
      bVar11 = false;
      uVar12 = 0;
      do {
        uVar4 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
        if ((uVar4 & 1) == 0) {
          return iVar10;
        }
        uVar4 = FUN_005fb648(param_1,puVar8,param_2);
        puVar1 = puVar9;
        if (!bVar11) goto LAB_005fc044;
        uVar7 = puVar8[2];
        if ((int)uVar7 < 0x37) {
          if (uVar7 != 0x15) {
            if (uVar7 == 0x16) {
              uVar5 = (ulong)puVar8[3];
LAB_005fbfec:
              uVar6 = (uint)(uVar5 >> 8);
              if ((uVar5 & 0xff0000) == 0) goto LAB_005fbff4;
            }
            goto LAB_005fc044;
          }
LAB_005fbfd0:
          uVar2 = puVar8[3];
          uVar5 = (ulong)uVar2;
          uVar6 = uVar2 >> 8;
          if ((uVar2 & 0xff0000) != 0) {
            if (uVar7 == 0x37) goto LAB_005fc01c;
            if (uVar7 == 0x16) goto LAB_005fbfec;
            goto LAB_005fc044;
          }
LAB_005fbff4:
          if ((param_2 & 0xff) < (uVar6 & 0xff)) {
LAB_005fc00c:
            uVar5 = FUN_005fbab8(uVar4,puVar8,param_2);
          }
          else {
LAB_005fc07c:
            uVar5 = FUN_005fbab8(uVar4,puVar8,param_2);
            if ((int)(param_2 & 0xff) <= (int)uVar12) goto LAB_005fc054;
          }
        }
        else {
          if (uVar7 == 0x37) {
            uVar5 = (ulong)puVar8[3];
LAB_005fc01c:
            if ((uVar5 & 0xff000000) != 0) goto LAB_005fc044;
            if ((param_2 & 0xff) != ((uint)(uVar5 >> 8) & 0xff)) {
              if (((uint)(uVar5 >> 0x10) & 0xff) <= (param_2 & 0xff)) goto LAB_005fc07c;
              goto LAB_005fc00c;
            }
            uVar5 = FUN_005fbab8(uVar4,puVar8,param_2);
          }
          else {
            if (uVar7 == 0x57) goto LAB_005fbfd0;
LAB_005fc044:
            uVar5 = FUN_005fbab8(uVar4,puVar8,param_2);
            if ((uVar4 & 1) == 0) goto joined_r0x005fc088;
          }
LAB_005fc054:
          iVar10 = iVar10 + 1;
          puVar1 = puVar8;
          if (puVar9 != (uint *)0x0) {
            puVar1 = puVar9;
          }
        }
joined_r0x005fc088:
        puVar9 = puVar1;
        if ((uVar5 & 1) != 0) {
          return iVar10;
        }
        uVar7 = puVar8[2];
        if ((int)uVar7 < 0x3f) {
          if (uVar7 == 0x15) {
LAB_005fc0d0:
            uVar12 = puVar8[3];
            uVar7 = uVar12 >> 0x18;
            if (uVar7 == 1) goto LAB_005fbf58;
            if (uVar7 != 0) goto LAB_005fc100;
LAB_005fc0e4:
            uVar12 = uVar12 >> 8 & 0xff;
LAB_005fc10c:
            bVar11 = true;
          }
          else if (uVar7 == 0x37) {
            bVar3 = *(char *)((long)puVar8 + 0xf) == '\0';
            if (bVar3) {
              uVar12 = 0xffffffff;
            }
            bVar11 = (bool)(bVar3 | bVar11);
          }
        }
        else if (uVar7 == 0x3f) {
          uVar12 = puVar8[3];
          uVar7 = uVar12 >> 0x10 & 0xff;
          if (uVar7 != 1) {
            if (uVar7 == 0) goto LAB_005fc0e4;
LAB_005fc100:
            uVar12 = (uVar7 + (uVar12 >> 8 & 0xff)) - 2;
            goto LAB_005fc10c;
          }
LAB_005fbf58:
          bVar11 = true;
          uVar12 = 0xffffffff;
        }
        else if (uVar7 == 0x57) goto LAB_005fc0d0;
        puVar8 = puVar8 + 6;
        if (puVar8 == (uint *)param_1[0x13]) {
          return iVar10;
        }
      } while( true );
    }
  }
  else {
    puVar9 = (uint *)param_1[0x12];
    puVar1 = (uint *)param_1[0x13];
    puVar8 = puVar1;
    if ((long)puVar1 - (long)puVar9 != 0) {
      uVar4 = ((long)puVar1 - (long)puVar9 >> 3) * -0x5555555555555555;
      do {
        uVar5 = uVar4 >> 1;
        if (puVar9[uVar5 * 6] <= param_3) {
          puVar9 = puVar9 + uVar5 * 6 + 6;
          uVar5 = uVar4 + ~uVar5;
        }
        uVar4 = uVar5;
        puVar8 = puVar9;
      } while (uVar4 != 0);
    }
    if (puVar1 != puVar9) goto LAB_005fbf40;
  }
  return 0;
}

