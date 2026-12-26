
/* ==== FUN_1058_00fa @ 1058:00fa ==== 
 * signature: undefined __stdcall16far FUN_1058_00fa(void)
 * body: 1058:00fa-1058:01ba
 */

undefined2 __stdcall16far FUN_1058_00fa(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 *local_e;
  undefined4 *local_a;
  undefined4 local_6;
  
  uVar4 = 0;
  local_12 = DAT_1610_13f0;
  local_a = (undefined4 *)0x0;
  local_6 = 0;
  local_e = (undefined4 *)0x0;
  FUN_1058_006c(&local_a,unaff_SS,&local_12,unaff_SS);
  iVar2 = FUN_1058_0000(&local_e,unaff_SS,&local_6,unaff_SS);
  if (iVar2 != 0) {
    uVar4 = (undefined2)((ulong)local_e >> 0x10);
    puVar3 = (undefined4 *)local_e;
    for (iVar2 = 4; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar1 = param_1;
      param_1 = param_1 + 1;
      *puVar3 = *puVar1;
    }
    *(undefined2 *)puVar3 = *(undefined2 *)param_1;
    *local_e = 0;
    if (local_a != (undefined4 *)0x0) {
      *local_a = local_6;
    }
    DAT_1610_13f0 = local_6;
    if (DAT_1610_13e8._2_2_ == 0 && (int)DAT_1610_13e8 == 0) {
      DAT_1610_13e8._0_2_ = (int)local_6;
      DAT_1610_13e8._2_2_ = local_6._2_2_;
    }
    uVar4 = 1;
  }
  FUN_1058_00aa(&local_e,unaff_SS,&local_6,unaff_SS);
  FUN_1058_00aa(&local_a,unaff_SS,&local_12,unaff_SS);
  return uVar4;
}


