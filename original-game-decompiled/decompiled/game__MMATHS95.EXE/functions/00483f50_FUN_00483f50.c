
/* ==== FUN_00483f50 @ 00483f50 ==== 
 * signature: undefined __stdcall FUN_00483f50(short * param_1, undefined2 param_2, undefined2 param_3, byte * param_4)
 * body: 00483f50-00483f76
 */

void FUN_00483f50(short *param_1,undefined2 param_2,undefined2 param_3,byte *param_4)

{
  int iVar1;
  undefined2 extraout_var;
  
  iVar1 = FUN_0040e210(2,param_4);
  FUN_00483c60(4,param_1,CONCAT22(extraout_var,param_2),
               CONCAT22((short)((uint)iVar1 >> 0x10),param_3));
  return;
}


