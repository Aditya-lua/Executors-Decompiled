// function: FUN_0081e0dc
// address: 0x81e0dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081e0dc(pthread_key_t *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  long *plVar6;
  undefined8 *puVar7;
  
  iVar2 = pthread_key_create(param_1,FUN_0081e25c);
  if (iVar2 == 0) {
    return;
  }
  puVar3 = (undefined8 *)FUN_0081dbb8(iVar2,"__thread_specific_ptr construction failed");
  puVar1 = (undefined8 *)puVar3[4];
  for (puVar7 = (undefined8 *)puVar3[3]; puVar7 != puVar1; puVar7 = puVar7 + 2) {
    FUN_0081dd34(*puVar7);
    FUN_0081de8c(puVar7[1]);
  }
  puVar1 = (undefined8 *)puVar3[1];
  for (puVar7 = (undefined8 *)*puVar3; puVar7 != puVar1; puVar7 = puVar7 + 1) {
    FUN_0081e294(*puVar7);
    plVar6 = (long *)*puVar7;
    lVar4 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1);
    if (lVar4 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
    }
  }
  pvVar5 = (void *)puVar3[3];
  if (pvVar5 != (void *)0x0) {
    puVar3[4] = pvVar5;
    free(pvVar5);
  }
  pvVar5 = (void *)*puVar3;
  if (pvVar5 == (void *)0x0) {
    return;
  }
  puVar3[1] = pvVar5;
  free(pvVar5);
  return;
}

