
/* ==== FUN_00427cc0 @ 00427cc0 ==== 
 * signature: undefined __stdcall FUN_00427cc0(int * param_1, byte * param_2, short param_3)
 * body: 00427cc0-00427cf3
 */

void FUN_00427cc0(int *param_1,byte *param_2,short param_3)

{
  undefined4 uVar1;
  
  FUN_00427760(param_1,param_2,param_3);
  uVar1 = FUN_00427b50(param_1,(byte *)(param_1 + 4));
  if ((char)uVar1 != '\0') {
    FUN_00427760(param_1,(byte *)(param_1 + 4),param_3);
  }
  return;
}


