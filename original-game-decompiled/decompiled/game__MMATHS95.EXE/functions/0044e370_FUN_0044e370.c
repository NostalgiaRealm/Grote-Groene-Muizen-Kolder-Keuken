
/* ==== FUN_0044e370 @ 0044e370 ==== 
 * signature: uint __stdcall FUN_0044e370(short param_1)
 * body: 0044e370-0044e382
 */

uint FUN_0044e370(short param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0044e280(param_1 - 1);
  return uVar1 & 0xffff0000;
}


