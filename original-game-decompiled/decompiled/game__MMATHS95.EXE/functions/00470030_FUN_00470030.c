
/* ==== FUN_00470030 @ 00470030 ==== 
 * signature: int __stdcall FUN_00470030(int param_1, int param_2, short param_3)
 * body: 00470030-00470069
 */

int FUN_00470030(int param_1,int param_2,short param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0045abf0(param_3);
  if ((uVar1 != 0) && (iVar2 = FUN_004701a0(*(byte *)(param_1 + param_2),param_3), iVar2 != 0)) {
    return param_2 + 2;
  }
  return param_2 + 1;
}


