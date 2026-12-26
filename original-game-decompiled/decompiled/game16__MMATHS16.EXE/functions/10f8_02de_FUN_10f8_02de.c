
/* ==== FUN_10f8_02de @ 10f8:02de ==== 
 * signature: undefined __stdcall16far FUN_10f8_02de(void)
 * body: 10f8:02de-10f8:032a
 */

void __stdcall16far FUN_10f8_02de(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined2 local_8;
  undefined4 local_6;
  
  *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0;
  uVar1 = *(undefined2 *)(undefined4 *)&DAT_1610_083e;
  local_8 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_083e + 2);
  local_6 = FUN_10e0_0abc(&local_e,unaff_SS,param_1);
  FUN_10f8_015a(local_6,local_e);
  *(undefined2 *)(undefined4 *)&DAT_1610_083e = uVar1;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_083e + 2) = local_8;
  return;
}


