
/* ==== FUN_004494a0 @ 004494a0 ==== 
 * signature: undefined __stdcall FUN_004494a0(void)
 * body: 004494a0-004494f4
 */

void FUN_004494a0(void)

{
  int iVar1;
  int *piVar2;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  piVar2 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_10 = *piVar2;
  local_c = piVar2[1];
  local_4 = piVar2[3];
  local_8 = piVar2[2];
  iVar1 = FUN_00448be0(&local_10,&local_8);
  FUN_00411c20(4,iVar1 + 1);
  return;
}


