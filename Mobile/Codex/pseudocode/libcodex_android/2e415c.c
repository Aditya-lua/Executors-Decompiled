// function: FUN_002e415c
// address: 0x2e415c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_002e415c(long param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  uint extraout_w8;
  long lVar6;
  uint uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_88 [24];
  undefined4 local_70;
  int local_6c;
  long local_48;
  
  auVar11._8_8_ = param_2;
  auVar11._0_8_ = param_1;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_2 != param_3) {
    bVar1 = *param_2;
    uVar7 = (uint)bVar1;
    pbVar5 = param_3;
    if (bVar1 < 0x5c) {
      if (bVar1 == 0x24) {
        puVar4 = (undefined8 *)FUN_00860984(0x18);
        lVar6 = *(long *)(param_1 + 0x38);
        uVar7 = *(uint *)(param_1 + 0x18);
        puVar8 = &DAT_00867848;
LAB_002e42b4:
        uVar9 = *(undefined8 *)(lVar6 + 8);
        param_2 = (byte *)(auVar11._8_8_ + 1);
        *puVar4 = puVar8 + 0x10;
        puVar4[1] = uVar9;
        *(bool *)(puVar4 + 2) = (uVar7 & 0x5f0) == 0x400;
        *(undefined8 **)(lVar6 + 8) = puVar4;
        *(undefined8 **)(auVar11._0_8_ + 0x38) = puVar4;
      }
      else if ((((bVar1 == 0x28) && (param_2 + 1 != param_3)) && (param_2[1] == 0x3f)) &&
              (param_2 + 2 != param_3)) {
        bVar1 = param_2[2];
        if (bVar1 == 0x21) {
          FUN_002e2fa4(auStack_88);
          local_70 = *(undefined4 *)(param_1 + 0x18);
                    /* try { // try from 002e43f0 to 002e4403 has its CatchHandler @ 002e4468 */
          param_2 = (byte *)FUN_002e3390(auStack_88,param_2 + 3,param_3);
                    /* try { // try from 002e4414 to 002e4467 has its CatchHandler @ 002e4470 */
          FUN_002e4cec(param_1,auStack_88,1,*(undefined4 *)(param_1 + 0x1c));
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + local_6c;
          if ((param_2 == param_3) || (*param_2 != 0x29)) {
            if (*(long *)(lVar2 + 0x28) == local_48) {
              uVar9 = FUN_002e4d9c();
                    /* catch() { ... } // from try @ 002e43f0 with catch @ 002e4468 */
                    /* catch() { ... } // from try @ 002e4220 with catch @ 002e4474 */
              FUN_002e313c(auStack_88);
              if (*(long *)(lVar2 + 0x28) == local_48) {
                FUN_0085cbfc(uVar9);
              }
            }
            goto LAB_002e4498;
          }
        }
        else {
          if (bVar1 != 0x3d) goto LAB_002e42e0;
          FUN_002e2fa4(auStack_88);
          local_70 = *(undefined4 *)(param_1 + 0x18);
                    /* try { // try from 002e41fc to 002e420f has its CatchHandler @ 002e446c */
          param_2 = (byte *)FUN_002e3390(auStack_88,param_2 + 3,param_3);
                    /* try { // try from 002e4220 to 002e425f has its CatchHandler @ 002e4474 */
          pbVar5 = (byte *)0x0;
          FUN_002e4cec(param_1,auStack_88,0,*(undefined4 *)(param_1 + 0x1c));
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + local_6c;
          if ((param_2 == param_3) || (*param_2 != 0x29)) {
            if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_002e4498;
            auVar11 = FUN_002e4d9c();
            uVar7 = extraout_w8;
            goto LAB_002e4260;
          }
        }
        param_2 = param_2 + 1;
        FUN_002e313c(auStack_88);
      }
    }
    else {
LAB_002e4260:
      param_2 = auVar11._8_8_;
      lVar3 = auVar11._0_8_;
      if (uVar7 == 0x5c) {
        if (param_2 + 1 != pbVar5) {
          bVar1 = param_2[1];
          if (bVar1 == 0x42) {
            puVar4 = (undefined8 *)FUN_00860984(0x30);
            uVar9 = *(undefined8 *)(*(long *)(lVar3 + 0x38) + 8);
            *puVar4 = &PTR_LAB_008678a0;
            puVar4[1] = uVar9;
            FUN_00837514(puVar4 + 2,lVar3);
            uVar10 = *(undefined8 *)(lVar3 + 0x10);
            uVar9 = *(undefined8 *)(lVar3 + 8);
            lVar6 = *(long *)(lVar3 + 0x38);
            *(undefined1 *)(puVar4 + 5) = 1;
            puVar4[4] = uVar10;
            puVar4[3] = uVar9;
            *(undefined8 **)(lVar6 + 8) = puVar4;
          }
          else {
            if (bVar1 != 0x62) goto LAB_002e42e0;
            puVar4 = (undefined8 *)FUN_00860984(0x30);
            uVar9 = *(undefined8 *)(*(long *)(lVar3 + 0x38) + 8);
            *puVar4 = &PTR_LAB_008678a0;
            puVar4[1] = uVar9;
            FUN_00837514(puVar4 + 2,lVar3);
            uVar10 = *(undefined8 *)(lVar3 + 0x10);
            uVar9 = *(undefined8 *)(lVar3 + 8);
            lVar6 = *(long *)(lVar3 + 0x38);
            *(undefined1 *)(puVar4 + 5) = 0;
            puVar4[4] = uVar10;
            puVar4[3] = uVar9;
            *(undefined8 **)(lVar6 + 8) = puVar4;
          }
          param_2 = param_2 + 2;
          *(undefined8 **)(lVar3 + 0x38) = puVar4;
        }
      }
      else if (uVar7 == 0x5e) {
        puVar4 = (undefined8 *)FUN_00860984(0x18);
        lVar6 = *(long *)(lVar3 + 0x38);
        uVar7 = *(uint *)(lVar3 + 0x18);
        puVar8 = &DAT_00867800;
        goto LAB_002e42b4;
      }
    }
  }
LAB_002e42e0:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return param_2;
  }
LAB_002e4498:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

