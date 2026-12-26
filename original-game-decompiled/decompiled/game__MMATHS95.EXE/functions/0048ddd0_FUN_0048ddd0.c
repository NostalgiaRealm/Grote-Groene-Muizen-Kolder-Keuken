
/* ==== FUN_0048ddd0 @ 0048ddd0 ==== 
 * signature: int __stdcall FUN_0048ddd0(int param_1, int param_2)
 * body: 0048ddd0-0048ddf2
 */

int FUN_0048ddd0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2;
  if (iVar1 < -0x8000) {
    iVar1 = -0x8000;
  }
  if (0x7fff < iVar1) {
    iVar1 = 0x7fff;
  }
  return iVar1;
}


