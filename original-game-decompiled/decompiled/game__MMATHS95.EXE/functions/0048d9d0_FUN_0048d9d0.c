
/* ==== FUN_0048d9d0 @ 0048d9d0 ==== 
 * signature: undefined __stdcall FUN_0048d9d0(undefined2 param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0048d9d0-0048da1d
 */

void FUN_0048d9d0(undefined2 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)(DAT_00512fec + 0x68);
  if (puVar1 != (undefined4 *)0x0) {
    local_4 = *puVar1;
    *puVar1 = 0;
  }
  FUN_004184c0(CONCAT22((short)((uint)param_4 >> 0x10),param_1),param_2,param_3,param_4);
  if (*(undefined4 **)(DAT_00512fec + 0x68) != (undefined4 *)0x0) {
    **(undefined4 **)(DAT_00512fec + 0x68) = local_4;
  }
  return;
}


