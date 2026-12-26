
/* ==== FUN_00446fb0 @ 00446fb0 ==== 
 * signature: undefined2 __stdcall FUN_00446fb0(undefined4 param_1, undefined4 param_2, ushort param_3)
 * body: 00446fb0-00446fc3
 */

undefined2 FUN_00446fb0(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  return CONCAT11((char)((param_3 & 0x8000) >> 8),'\x01' - ((param_3 & 0x8000) == 0));
}


