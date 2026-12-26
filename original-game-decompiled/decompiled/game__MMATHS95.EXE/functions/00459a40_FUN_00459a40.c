
/* ==== FUN_00459a40 @ 00459a40 ==== 
 * signature: undefined __stdcall FUN_00459a40(int * param_1, byte * param_2, short param_3, short param_4)
 * body: 00459a40-00459a89
 */

void FUN_00459a40(int *param_1,byte *param_2,short param_3,short param_4)

{
  bool bVar1;
  
  if (param_2 != (byte *)0x0) {
    bVar1 = FUN_004298f0(param_2,param_3);
    if (bVar1) {
      FUN_00427cc0(param_1,param_2,param_3);
      return;
    }
  }
  FUN_0042ae70(param_1,param_4);
  if (param_2 != (byte *)0x0) {
    FUN_00429780(param_1,param_2);
  }
  return;
}


