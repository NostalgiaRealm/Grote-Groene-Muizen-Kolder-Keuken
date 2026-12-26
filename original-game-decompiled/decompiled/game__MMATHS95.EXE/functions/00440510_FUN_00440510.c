
/* ==== FUN_00440510 @ 00440510 ==== 
 * signature: undefined4 * __stdcall FUN_00440510(undefined4 param_1, int param_2, short param_3)
 * body: 00440510-00440551
 */

undefined4 * FUN_00440510(undefined4 param_1,int param_2,short param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    return (undefined4 *)0x0;
  }
  piVar1 = *(int **)(**(int **)(*DAT_0051089c + 0x10 + param_2 * 0x16) + -4 + param_3 * 4);
  if (piVar1 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2 = FUN_004161d0(*(uint **)(*piVar1 + 0x1a),1);
  return puVar2;
}


