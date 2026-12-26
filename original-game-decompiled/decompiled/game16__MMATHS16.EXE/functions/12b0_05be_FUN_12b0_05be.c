
/* ==== FUN_12b0_05be @ 12b0:05be ==== 
 * signature: undefined __stdcall16far FUN_12b0_05be(void)
 * body: 12b0:05be-12b0:0634
 */

void __stdcall16far FUN_12b0_05be(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  int local_4;
  
  uVar3 = 0x1610;
  iVar2 = *(int *)&DAT_1610_083e;
  local_4 = *(int *)((int)(undefined4 *)&DAT_1610_083e + 2);
  FUN_1250_0422(param_1);
  if (*(int *)*(undefined4 *)&DAT_1610_29bc == 0) {
    if ((iVar2 == *(int *)&DAT_1610_083e) &&
       (local_4 == *(int *)((int)(undefined4 *)&DAT_1610_083e + 2))) {
      iVar2 = 0;
      local_4 = 0;
    }
    iVar1 = FUN_12b0_156e(0,param_1);
    if (iVar1 == 0) {
      FUN_12b0_1314(0,0x15a,0x10f8,0,0);
      FUN_12b0_052c(uVar3);
    }
    if (local_4 != 0 || iVar2 != 0) {
      *(int *)&DAT_1610_083e = iVar2;
      *(int *)((int)(undefined4 *)&DAT_1610_083e + 2) = local_4;
    }
  }
  return;
}


