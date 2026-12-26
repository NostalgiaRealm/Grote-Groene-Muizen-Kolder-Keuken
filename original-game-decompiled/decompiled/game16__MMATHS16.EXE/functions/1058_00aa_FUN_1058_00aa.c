
/* ==== FUN_1058_00aa @ 1058:00aa ==== 
 * signature: undefined __stdcall16far FUN_1058_00aa(void)
 * body: 1058:00aa-1058:00ca;1058:00cc-1058:00f8
 */

undefined2 __stdcall16far
FUN_1058_00aa(long *param_1,undefined2 param_2,long *param_3,undefined2 param_4)

{
  if (*param_3 == 0) {
    return 0;
  }
  if (*param_1 != 0) {
    FUN_1010_0474(0,*param_3);
    *param_1 = 0;
  }
  return 1;
}


