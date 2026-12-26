
/* ==== FUN_0046c260 @ 0046c260 ==== 
 * signature: bool __stdcall FUN_0046c260(ushort param_1)
 * body: 0046c260-0046c29a
 */

bool FUN_0046c260(ushort param_1)

{
  short sVar1;
  
  sVar1 = DAT_005108b6;
  DAT_00510928 = FUN_00424250(param_1);
  FUN_00415a70(param_1,-1);
  FUN_0040ec30(sVar1);
  return DAT_005108fc == 0;
}


