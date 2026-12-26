
/* ==== FUN_0045d230 @ 0045d230 ==== 
 * signature: undefined __stdcall FUN_0045d230(short param_1)
 * body: 0045d230-0045d26f
 */

void FUN_0045d230(short param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1;
  (&DAT_00513f70)[iVar1] = 0xffff;
  (&DAT_00513e70)[iVar1] = 0xffffffff;
  if ((&DAT_00513ce0)[iVar1] != 0) {
    FUN_0040dd20((&DAT_00513ce0)[iVar1]);
    (&DAT_00513ce0)[iVar1] = 0;
  }
  return;
}


