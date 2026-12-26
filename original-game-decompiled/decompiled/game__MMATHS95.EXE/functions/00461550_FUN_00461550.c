
/* ==== FUN_00461550 @ 00461550 ==== 
 * signature: undefined4 * __stdcall FUN_00461550(undefined4 * param_1, LPCSTR param_2)
 * body: 00461550-00461585
 */

undefined4 * FUN_00461550(undefined4 *param_1,LPCSTR param_2)

{
  int iVar1;
  
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = lstrcmpiA((LPCSTR)(param_1 + 6),param_2);
    if (iVar1 == 0) break;
    param_1 = (undefined4 *)*param_1;
  }
  return param_1;
}


