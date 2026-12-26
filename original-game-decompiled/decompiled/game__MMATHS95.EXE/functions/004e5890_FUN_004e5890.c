
/* ==== FUN_004e5890 @ 004e5890 ==== 
 * signature: undefined __stdcall FUN_004e5890(short param_1, short * param_2)
 * body: 004e5890-004e58e2
 */

void FUN_004e5890(short param_1,short *param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = ((int)param_1 - (int)DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874;
  local_8 = *(undefined4 *)(iVar1 + -8);
  local_4 = *(undefined4 *)(iVar1 + -4);
  *param_2 = 0;
  FUN_004177d0(&local_8,FUN_0043abc0,param_2,0x23);
  return;
}


