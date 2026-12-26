
/* ==== FUN_004dfcf0 @ 004dfcf0 ==== 
 * signature: undefined4 __stdcall FUN_004dfcf0(undefined4 * param_1)
 * body: 004dfcf0-004dfd41
 */

undefined4 FUN_004dfcf0(undefined4 *param_1)

{
  int iVar1;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *param_1;
  local_4 = param_1[1];
  iVar1 = FUN_004df290(0x180,1,&local_8,&local_10);
  if (iVar1 == 0) {
    FUN_004d1b50(&local_10);
    return local_c;
  }
  return 0xffffffff;
}


