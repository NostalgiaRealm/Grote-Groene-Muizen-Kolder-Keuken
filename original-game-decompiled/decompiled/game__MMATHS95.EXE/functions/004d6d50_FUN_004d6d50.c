
/* ==== FUN_004d6d50 @ 004d6d50 ==== 
 * signature: undefined __stdcall FUN_004d6d50(short param_1, undefined4 param_2, int param_3, short param_4)
 * body: 004d6d50-004d6da1
 */

void FUN_004d6d50(short param_1,undefined4 param_2,int param_3,short param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(*DAT_0051089c + 0x1e + param_1 * 0x16);
  if (param_4 == 0) {
    *(byte *)(*piVar1 + 0x26) = *(byte *)(*piVar1 + 0x26) & 0xfe;
    *(undefined4 *)(*piVar1 + 0x18) = param_2;
  }
  FUN_004d6b30(piVar1,'\x01' - (param_3 == 1),'\x01' - (param_4 == 0));
  return;
}


