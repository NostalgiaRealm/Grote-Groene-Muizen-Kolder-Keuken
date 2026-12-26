
/* ==== FUN_12c0_087c @ 12c0:087c ==== 
 * signature: undefined __stdcall16far FUN_12c0_087c(void)
 * body: 12c0:087c-12c0:08ac
 */

void __stdcall16far
FUN_12c0_087c(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  *(undefined4 *)(param_3 + 0x5e) = param_1;
  uVar1 = FUN_11a8_03fa(param_2,param_3,param_4);
  *(undefined2 *)(param_3 + 0x66) = uVar1;
  return;
}


