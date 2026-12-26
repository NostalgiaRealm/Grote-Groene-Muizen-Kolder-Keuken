
/* ==== FUN_004f0f30 @ 004f0f30 ==== 
 * signature: int __stdcall FUN_004f0f30(int * param_1, undefined2 param_2, uint param_3)
 * body: 004f0f30-004f0f86
 */

int FUN_004f0f30(int *param_1,undefined2 param_2,uint param_3)

{
  FUN_004f0e30();
  if ((param_3 & 0x8000) == 0) {
    param_3 = param_3 | 2;
  }
  DAT_005125e4 = '\x01' - ((param_3 & 0x10000) == 0);
  DAT_005125bb = '\x01' - ((param_3 & 0x4000) == 0);
  FUN_0046f280(param_1,CONCAT22((short)(param_3 >> 0x10),param_2),0,param_3);
  return -(uint)(DAT_005125be == 0);
}


