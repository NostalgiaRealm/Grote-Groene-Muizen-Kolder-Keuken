
/* ==== FUN_00484050 @ 00484050 ==== 
 * signature: undefined __stdcall FUN_00484050(byte * param_1, byte * param_2, short param_3)
 * body: 00484050-00484071
 */

void FUN_00484050(byte *param_1,byte *param_2,short param_3)

{
  byte bVar1;
  
  while (param_3 = param_3 + -1, -1 < param_3) {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = ~bVar1;
    param_1 = param_1 + 1;
  }
  return;
}


