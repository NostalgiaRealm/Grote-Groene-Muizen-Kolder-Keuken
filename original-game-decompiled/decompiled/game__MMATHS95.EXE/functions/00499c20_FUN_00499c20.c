
/* ==== FUN_00499c20 @ 00499c20 ==== 
 * signature: undefined __stdcall FUN_00499c20(int * param_1, int * param_2)
 * body: 00499c20-00499c6a
 */

void FUN_00499c20(int *param_1,int *param_2)

{
  ushort local_8;
  short local_6;
  short local_4;
  short local_2;
  
  if (*(char *)(*param_1 + 0x48) == '\0') {
    FUN_004578e0(param_1);
  }
  FUN_00499aa0(param_1,&local_8);
  *param_2 = (int)(short)local_8;
  param_2[1] = (int)local_6;
  param_2[2] = (int)local_4;
  param_2[3] = (int)local_2;
  return;
}


