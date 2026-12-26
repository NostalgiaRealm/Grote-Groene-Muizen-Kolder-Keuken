
/* ==== FUN_1058_002c @ 1058:002c ==== 
 * signature: undefined __stdcall16far FUN_1058_002c(void)
 * body: 1058:002c-1058:0062;1058:0064-1058:006a
 */

undefined2 __stdcall16far FUN_1058_002c(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1058_00aa(param_1,param_2,param_3);
  if (iVar1 != 0) {
    FUN_1058_0a5e(*param_2);
    *param_2 = 0;
    return 1;
  }
  return 0;
}


