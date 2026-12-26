
/* ==== FUN_15c0_096c @ 15c0:096c ==== 
 * signature: undefined __cdecl16far FUN_15c0_096c(void)
 * body: 15c0:096c-15c0:09af
 */

int __cdecl16far
FUN_15c0_096c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1600_812c(param_1,param_2,param_3,param_4,param_5);
  if (in_DX != 0 || iVar1 != 0) {
    *(undefined2 *)(iVar1 + 4) = param_6;
    *(undefined2 *)(iVar1 + 6) = param_7;
    return iVar1 + 10;
  }
  return 0;
}


