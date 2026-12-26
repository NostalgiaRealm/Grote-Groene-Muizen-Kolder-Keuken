
/* ==== FUN_00470d60 @ 00470d60 ==== 
 * signature: bool __fastcall FUN_00470d60(FARPROC param_1)
 * body: 00470d60-00470d6e
 */

bool __fastcall FUN_00470d60(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


