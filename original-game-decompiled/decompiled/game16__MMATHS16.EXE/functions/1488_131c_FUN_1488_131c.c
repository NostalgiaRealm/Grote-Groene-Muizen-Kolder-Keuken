
/* ==== FUN_1488_131c @ 1488:131c ==== 
 * signature: undefined __stdcall16far FUN_1488_131c(void)
 * body: 1488:131c-1488:1366;1488:1368-1488:136e
 */

undefined2 __stdcall16far
FUN_1488_131c(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1078_1e40(param_1,param_2,param_3,param_4);
  if (lVar2 != -1) {
    FUN_1488_0f70(param_1,param_2,param_3,param_4);
    uVar1 = FUN_1388_0e66(lVar2,param_3,param_4);
    return uVar1;
  }
  return 0;
}


