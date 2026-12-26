
/* ==== FUN_00470e40 @ 00470e40 ==== 
 * signature: undefined * __stdcall FUN_00470e40(FARPROC param_1)
 * body: 00470e40-00470e71
 */

undefined * FUN_00470e40(FARPROC param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined *puVar2;
  
  if ((param_1 != (FARPROC)0x0) &&
     (bVar1 = FUN_00470d60(param_1), CONCAT31(extraout_var,bVar1) == 0)) {
    return (undefined *)0x0;
  }
  puVar2 = PTR_FUN_0051bea0;
  PTR_FUN_0051bea0 = param_1;
  return puVar2;
}


