
/* ==== FUN_10f8_005a @ 10f8:005a ==== 
 * signature: undefined __stdcall16far FUN_10f8_005a(void)
 * body: 10f8:005a-10f8:0088;10f8:008a-10f8:0159
 */

long * __stdcall16far FUN_10f8_005a(undefined4 param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  long *plVar6;
  undefined4 local_a;
  
  iVar5 = -1;
  if (-8 < param_1._2_2_) {
    if (param_2 != 4) {
      if (param_2 != 8) {
        return (long *)0x0;
      }
      iVar5 = 6;
    }
    iVar5 = iVar5 - param_1._2_2_;
  }
  if (0xd < iVar5) {
    return (long *)0x0;
  }
  if (-1 < iVar5) {
    piVar4 = (int *)(iVar5 * 4 + 0x7508);
    local_a = (int *)CONCAT22(DAT_1610_20c4,piVar4);
    plVar1 = (long *)*piVar4;
    iVar2 = *(int *)(iVar5 * 4 + 0x750a);
    plVar6 = (long *)CONCAT22(iVar2,plVar1);
    if (iVar2 != 0 || plVar1 != (long *)0x0) {
      if (*plVar1 != 0) goto LAB_10f8_0136;
      FUN_10c0_10be(local_a);
    }
  }
  if (((param_1._2_2_ == -100) || (param_1._2_2_ == -0x65)) && (param_2 < 3)) {
    plVar6 = (long *)FUN_1040_0460();
  }
  else {
    FUN_1290_018c(param_2,param_1);
    plVar6 = (long *)FUN_10b0_082a();
  }
  if ((-1 < iVar5) && (plVar6 != (long *)0x0)) {
    FUN_1278_04c0(plVar6);
    uVar3 = DAT_1610_20c4;
    *(undefined2 *)(iVar5 * 4 + 0x7508) = (long *)plVar6;
    *(undefined2 *)(iVar5 * 4 + 0x750a) = (int)((ulong)plVar6 >> 0x10);
  }
LAB_10f8_0136:
  if (plVar6 != (long *)0x0) {
    FUN_1148_1b62(plVar6);
  }
  FUN_1220_0184(plVar6);
  return plVar6;
}


