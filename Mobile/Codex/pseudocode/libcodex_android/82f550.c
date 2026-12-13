// function: FUN_0082f550
// address: 0x82f550
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


__locale_t
FUN_0082f550(undefined8 *param_1,wchar_t *param_2,long *param_3,tm *param_4,byte param_5,
            char param_6)

{
  __locale_t __dataset;
  __locale_t p_Var1;
  __locale_t p_Var2;
  undefined8 uVar3;
  long lVar4;
  char *local_b8;
  mbstate_t mStack_b0;
  char acStack_a4 [100];
  undefined8 local_28;
  
  uVar3 = local_28;
  local_28 = (__locale_t)CONCAT71((uint7)param_5,0x25);
  local_28._0_3_ = CONCAT12(param_6,(undefined2)local_28);
  local_28._4_4_ = SUB84(uVar3,4);
  local_28._0_4_ = (uint)(uint3)local_28;
  uVar3 = local_28;
  if (param_6 != '\0') {
    local_28._0_2_ = CONCAT11(param_6,0x25);
    local_28._3_5_ = SUB85(uVar3,3);
    local_28._0_3_ = CONCAT12(param_5,(undefined2)local_28);
  }
  strftime_l(acStack_a4,100,(char *)&local_28,param_4,(__locale_t)*param_1);
  lVar4 = *param_3;
  mStack_b0.__count = 0;
  mStack_b0.__value.__wch = 0;
  local_b8 = acStack_a4;
  __dataset = uselocale((__locale_t)*param_1);
                    /* try { // try from 0082f5d4 to 0082f5e7 has its CatchHandler @ 0082f634 */
  local_28 = __dataset;
  p_Var1 = (__locale_t)mbsrtowcs(param_2,&local_b8,lVar4 - (long)param_2 >> 2,&mStack_b0);
  p_Var2 = p_Var1;
  if (__dataset != (__locale_t)0x0) {
                    /* try { // try from 0082f5f0 to 0082f5f7 has its CatchHandler @ 0082f630 */
    p_Var2 = uselocale(__dataset);
  }
  if (p_Var1 == (__locale_t)0xffffffffffffffff) {
    FUN_0081bda0("locale not supported");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0082f5f0 with catch @ 0082f630
                        */
    uVar3 = FUN_002446c0();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0082f5d4 with catch @ 0082f634
                        */
    FUN_0083c440(&local_28);
    FUN_0085cbfc(uVar3);
    return (__locale_t)0xff;
  }
  *param_3 = (long)(param_2 + (long)p_Var1);
  return p_Var2;
}

