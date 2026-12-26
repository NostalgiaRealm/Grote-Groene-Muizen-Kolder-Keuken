
/* ==== FUN_10006c60 @ 10006c60 ==== 
 * signature: uint __cdecl FUN_10006c60(uint param_1, uint param_2)
 * body: 10006c60-10006c7e
 */

uint __cdecl FUN_10006c60(uint param_1,uint param_2)

{
  if (param_2 == 0) {
    param_2 = 1;
  }
  return ((param_1 % param_2) * 10) / param_2;
}


