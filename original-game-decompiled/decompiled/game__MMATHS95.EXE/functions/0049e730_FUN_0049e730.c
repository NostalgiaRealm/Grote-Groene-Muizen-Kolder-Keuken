
/* ==== FUN_0049e730 @ 0049e730 ==== 
 * signature: int __stdcall FUN_0049e730(short param_1, int param_2)
 * body: 0049e730-0049e755
 */

int FUN_0049e730(short param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0049e410(param_1);
  if (uVar1 != 0) {
    iVar2 = FUN_004acc30(param_2,60000,uVar1);
    return iVar2;
  }
  return 0;
}


