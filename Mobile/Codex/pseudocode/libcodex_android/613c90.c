// function: FUN_00613c90
// address: 0x613c90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00613c90(ulong *param_1,char *param_2,undefined4 *param_3)

{
  ulong uVar1;
  size_t sVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 auVar10 [16];
  
  puVar5 = param_3;
  sVar2 = strlen(param_2);
  if (0xfffffffffffffff7 < sVar2) {
    auVar10 = FUN_001f3b50(param_1);
    puVar3 = auVar10._0_8_;
    puVar6 = puVar5;
    sVar2 = strlen(auVar10._8_8_);
    if (0xfffffffffffffff7 < sVar2) {
      auVar10 = FUN_001f3b50(puVar3);
      puVar3 = auVar10._0_8_;
      puVar5 = puVar6;
      sVar2 = strlen(auVar10._8_8_);
      if (0xfffffffffffffff7 < sVar2) {
        auVar10 = FUN_001f3b50(puVar3);
        lVar7 = auVar10._8_8_;
        puVar4 = auVar10._0_8_;
        *(undefined4 *)(puVar4 + 4) = 0x3f800000;
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4[3] = 0;
        puVar4[2] = 0;
        if (puVar5 != (undefined4 *)0x0) {
          lVar8 = (long)puVar5 << 5;
          do {
            FUN_0065715c(puVar4,lVar7,lVar7);
            lVar8 = lVar8 + -0x20;
            lVar7 = lVar7 + 0x20;
          } while (lVar8 != 0);
        }
        return;
      }
      if (sVar2 < 0x17) {
        puVar9 = (undefined1 *)((long)puVar3 + 1);
        *(char *)puVar3 = (char)((int)sVar2 << 1);
        if (sVar2 == 0) goto LAB_00613e78;
      }
      else {
        uVar1 = 0x19;
        if ((sVar2 | 7) != 0x17) {
          uVar1 = (sVar2 | 7) + 1;
        }
        puVar9 = (undefined1 *)FUN_00860984(uVar1);
        puVar3[1] = sVar2;
        puVar3[2] = (ulong)puVar9;
        *puVar3 = uVar1 | 1;
      }
      memmove(puVar9,auVar10._8_8_,sVar2);
LAB_00613e78:
      puVar9[sVar2] = 0;
      *(undefined4 *)(puVar3 + 3) = *puVar6;
      return;
    }
    if (sVar2 < 0x17) {
      puVar9 = (undefined1 *)((long)puVar3 + 1);
      *(char *)puVar3 = (char)((int)sVar2 << 1);
      if (sVar2 == 0) goto LAB_00613dc8;
    }
    else {
      uVar1 = 0x19;
      if ((sVar2 | 7) != 0x17) {
        uVar1 = (sVar2 | 7) + 1;
      }
      puVar9 = (undefined1 *)FUN_00860984(uVar1);
      puVar3[1] = sVar2;
      puVar3[2] = (ulong)puVar9;
      *puVar3 = uVar1 | 1;
    }
    memmove(puVar9,auVar10._8_8_,sVar2);
LAB_00613dc8:
    puVar9[sVar2] = 0;
    *(undefined4 *)(puVar3 + 3) = *puVar5;
    return;
  }
  if (sVar2 < 0x17) {
    puVar9 = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar2 << 1);
    if (sVar2 == 0) goto LAB_00613d18;
  }
  else {
    uVar1 = 0x19;
    if ((sVar2 | 7) != 0x17) {
      uVar1 = (sVar2 | 7) + 1;
    }
    puVar9 = (undefined1 *)FUN_00860984(uVar1);
    param_1[1] = sVar2;
    param_1[2] = (ulong)puVar9;
    *param_1 = uVar1 | 1;
  }
  memmove(puVar9,param_2,sVar2);
LAB_00613d18:
  puVar9[sVar2] = 0;
  *(undefined4 *)(param_1 + 3) = *param_3;
  return;
}

