// function: FUN_00776260
// address: 0x776260
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_00776260(long param_1,undefined4 *param_2,int param_3,uint *param_4,undefined8 *param_5,
            long *param_6)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  long lVar3;
  uint uVar4;
  void *pvVar5;
  uint *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  void *pvVar10;
  ulong uVar11;
  size_t sVar12;
  uint *puVar13;
  undefined1 *puVar14;
  undefined1 local_90 [8];
  long local_88;
  uint local_80;
  undefined4 uStack_7c;
  uint local_78;
  char local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_2[2] == 0x59) goto LAB_00776298;
  FUN_0064d8a8(local_90,param_1,*param_2);
  if (local_70 == '\x01') {
    *param_4 = local_78;
    puVar1 = (undefined1 *)param_5[1];
    uVar2 = (undefined1)((uint)*(undefined4 *)(CONCAT44(uStack_7c,local_80) + 0xc) >> 8);
    if (puVar1 < (undefined1 *)param_5[2]) {
      puVar14 = puVar1 + 1;
      *puVar1 = uVar2;
    }
    else {
      pvVar10 = (void *)*param_5;
      sVar12 = (long)puVar1 - (long)pvVar10;
      uVar9 = sVar12 + 1;
      if ((long)uVar9 < 0) {
LAB_00776610:
        if (*(long *)(lVar3 + 0x28) == local_68) {
          FUN_0024ab84(param_5);
        }
        goto LAB_00776628;
      }
      uVar11 = (long)param_5[2] - (long)pvVar10;
      uVar8 = uVar11 * 2;
      if (uVar8 <= uVar9) {
        uVar8 = uVar9;
      }
      if (0x3ffffffffffffffe < uVar11) {
        uVar8 = 0x7fffffffffffffff;
      }
      if (uVar8 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)FUN_00860984(uVar8);
      }
      puVar14 = (undefined1 *)((long)pvVar5 + sVar12) + 1;
      *(undefined1 *)((long)pvVar5 + sVar12) = uVar2;
      memcpy(pvVar5,pvVar10,sVar12);
      *param_5 = pvVar5;
      param_5[1] = puVar14;
      param_5[2] = (long)pvVar5 + uVar8;
      if (pvVar10 != (void *)0x0) {
        free(pvVar10);
      }
    }
    local_88 = CONCAT44(uStack_7c,local_80);
LAB_00776560:
    param_5[1] = puVar14;
    *param_6 = local_88;
LAB_00776568:
    uVar7 = 1;
  }
  else {
    FUN_0064e400(local_90,param_1,*param_2,param_3);
    if ((char)local_78 == '\x01') {
      *param_4 = local_80;
      puVar1 = (undefined1 *)param_5[1];
      uVar2 = (undefined1)((uint)*(undefined4 *)(local_88 + 0xc) >> 8);
      if (puVar1 < (undefined1 *)param_5[2]) {
        puVar14 = puVar1 + 1;
        *puVar1 = uVar2;
      }
      else {
        pvVar10 = (void *)*param_5;
        sVar12 = (long)puVar1 - (long)pvVar10;
        uVar9 = sVar12 + 1;
        if ((long)uVar9 < 0) goto LAB_00776610;
        uVar11 = (long)param_5[2] - (long)pvVar10;
        uVar8 = uVar11 * 2;
        if (uVar8 <= uVar9) {
          uVar8 = uVar9;
        }
        if (0x3ffffffffffffffe < uVar11) {
          uVar8 = 0x7fffffffffffffff;
        }
        if (uVar8 == 0) {
          pvVar5 = (void *)0x0;
        }
        else {
          pvVar5 = (void *)FUN_00860984(uVar8);
        }
        puVar14 = (undefined1 *)((long)pvVar5 + sVar12) + 1;
        *(undefined1 *)((long)pvVar5 + sVar12) = uVar2;
        memcpy(pvVar5,pvVar10,sVar12);
        *param_5 = pvVar5;
        param_5[1] = puVar14;
        param_5[2] = (long)pvVar5 + uVar8;
        if (pvVar10 != (void *)0x0) {
          free(pvVar10);
        }
      }
      goto LAB_00776560;
    }
    uVar4 = FUN_005780d4(param_2[3],*param_2);
    uVar7 = 0;
    if (((int)uVar4 <= param_3) && ((int)param_2[1] < (int)uVar4)) {
      *param_4 = uVar4;
      puVar6 = (uint *)FUN_005cb1d8(param_1);
      if ((puVar6 == (uint *)0x0) ||
         (((puVar6[2] != 0x57 && (puVar6[2] != 0x15)) || (puVar6[1] != *param_4))))
      goto LAB_00776298;
      uVar7 = 0;
      if (((puVar6[3] & 0xff0000) == 0) || ((puVar6[3] & 0xff000000) != 0x2000000))
      goto LAB_0077656c;
      uVar9 = (ulong)*puVar6;
      if ((uVar9 < (ulong)(*(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0))) &&
         (*(char *)(*(long *)(param_1 + 0xc0) + uVar9) != '\0')) {
LAB_00776298:
        uVar7 = 0;
        goto LAB_0077656c;
      }
      uVar8 = (ulong)(uint)param_2[1];
      if (uVar8 < uVar9) {
        do {
          if ((((ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2) <= uVar8) ||
              (uVar4 = *(uint *)(*(long *)(param_1 + 0xa8) + uVar8 * 4), uVar4 == 0xffffffff)) ||
             (*(long *)(param_1 + 0x90) == 0)) goto LAB_00776298;
          puVar13 = (uint *)(*(long *)(param_1 + 0x90) + (ulong)uVar4 * 0x18);
          if (((ulong)*puVar13 < (ulong)(*(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0))) &&
             (*(char *)(*(long *)(param_1 + 0xc0) + (ulong)*puVar13) != '\0')) goto LAB_00776298;
          uVar7 = 0;
          switch(puVar13[2]) {
          case 0:
          case 2:
          case 4:
          case 5:
          case 6:
          case 7:
          case 9:
          case 0xc:
          case 0xd:
          case 0xf:
          case 0x11:
          case 0x42:
          case 0x53:
            break;
          default:
            goto LAB_0077656c;
          case 3:
            if (*(char *)((long)puVar13 + 0xf) != '\0') goto LAB_00776298;
          }
          local_90[0] = (undefined1)(puVar13[3] >> 8);
          FUN_00545164(param_5,local_90);
          uVar8 = (ulong)puVar13[1];
          uVar9 = (ulong)*puVar6;
        } while (uVar8 < uVar9);
      }
      if (uVar8 != uVar9) goto LAB_00776298;
      local_90[0] = (undefined1)(puVar6[3] >> 8);
      FUN_00545164(param_5,local_90);
      *param_6 = (long)puVar6;
      goto LAB_00776568;
    }
  }
LAB_0077656c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar7;
  }
LAB_00776628:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

