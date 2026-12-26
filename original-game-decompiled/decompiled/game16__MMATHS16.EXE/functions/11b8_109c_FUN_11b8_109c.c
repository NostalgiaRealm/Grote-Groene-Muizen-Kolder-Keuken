
/* ==== FUN_11b8_109c @ 11b8:109c ==== 
 * signature: undefined __stdcall16far FUN_11b8_109c(void)
 * body: 11b8:109c-11b8:10ea
 */

undefined2 __stdcall16far
FUN_11b8_109c(undefined4 *param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    FUN_1010_0446();
    uVar2 = *param_1;
    uVar1 = FUN_1068_0574(param_1,param_2);
    FUN_11b8_0dba(uVar1,uVar2,param_3,param_4);
    FUN_1010_0474();
  }
  return DAT_1610_143e;
}


