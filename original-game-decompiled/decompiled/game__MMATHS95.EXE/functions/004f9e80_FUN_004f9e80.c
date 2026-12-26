
/* ==== FUN_004f9e80 @ 004f9e80 ==== 
 * signature: int __cdecl FUN_004f9e80(undefined4 * param_1, byte * param_2, short param_3, undefined4 param_4)
 * body: 004f9e80-004f9ea8
 */

int __cdecl FUN_004f9e80(undefined4 *param_1,byte *param_2,short param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_004f9c10(param_1,param_2,param_3);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_4;
    return (int)puVar1 + 10;
  }
  return 0;
}


