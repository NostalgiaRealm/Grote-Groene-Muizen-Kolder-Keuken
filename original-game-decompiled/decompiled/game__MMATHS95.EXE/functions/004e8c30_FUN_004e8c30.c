
/* ==== FUN_004e8c30 @ 004e8c30 ==== 
 * signature: undefined4 __stdcall FUN_004e8c30(void)
 * body: 004e8c30-004e8c6c
 */

undefined4 FUN_004e8c30(void)

{
  int local_8;
  undefined4 local_4;
  
  local_8 = DAT_00510930;
  local_4 = DAT_00510934;
  if (DAT_00510930 != 2) {
    FUN_00410bf0(&local_8);
    FUN_0041ab20(&local_8);
    return local_4;
  }
  return 0;
}


