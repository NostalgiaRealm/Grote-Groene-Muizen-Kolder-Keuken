
/* ==== FUN_004f26e0 @ 004f26e0 ==== 
 * signature: undefined __stdcall FUN_004f26e0(undefined2 * param_1, int param_2)
 * body: 004f26e0-004f270e
 */

void FUN_004f26e0(undefined2 *param_1,int param_2)

{
  undefined2 uVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar1 = *param_1;
    *param_1 = CONCAT11((char)param_1[1],(char)((ushort)param_1[1] >> 8));
    param_1[1] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
    param_1 = param_1 + 2;
  }
  return;
}


