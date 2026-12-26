
/* ==== FUN_0043cd20 @ 0043cd20 ==== 
 * signature: short __stdcall FUN_0043cd20(int param_1)
 * body: 0043cd20-0043cd4f
 */

short FUN_0043cd20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GetDeviceCaps(*(HDC *)(param_1 + 4),0xc);
  iVar2 = GetDeviceCaps(*(HDC *)(param_1 + 4),0xe);
  return (short)iVar2 * (short)iVar1;
}


