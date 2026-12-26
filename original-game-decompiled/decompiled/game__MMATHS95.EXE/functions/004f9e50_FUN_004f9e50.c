
/* ==== FUN_004f9e50 @ 004f9e50 ==== 
 * signature: int __cdecl FUN_004f9e50(undefined4 * param_1, byte * param_2, short param_3, undefined4 * param_4)
 * body: 004f9e50-004f9e7e
 */

int __cdecl FUN_004f9e50(undefined4 *param_1,byte *param_2,short param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_004f9c10(param_1,param_2,param_3);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = puVar1[1];
    }
    return (int)puVar1 + 10;
  }
  return 0;
}


