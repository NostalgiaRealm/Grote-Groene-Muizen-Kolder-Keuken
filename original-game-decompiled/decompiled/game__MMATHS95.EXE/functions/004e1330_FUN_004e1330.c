
/* ==== FUN_004e1330 @ 004e1330 ==== 
 * signature: undefined4 __stdcall FUN_004e1330(int * param_1, char param_2, short param_3, undefined4 * param_4)
 * body: 004e1330-004e1371
 */

undefined4 FUN_004e1330(int *param_1,char param_2,short param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  if ((param_3 == 0xa5) && (param_2 == '\0')) {
    puVar1 = FUN_004161d0(*(uint **)(*param_1 + 0x10),1);
    param_4[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *param_4 = 1;
    }
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  return (uint)(uint3)(int3)(char)((ushort)param_3 >> 8) << 8;
}


