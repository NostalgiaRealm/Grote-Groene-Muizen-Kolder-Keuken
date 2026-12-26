
/* ==== FUN_00433570 @ 00433570 ==== 
 * signature: char __stdcall FUN_00433570(undefined4 param_1, int param_2, short param_3)
 * body: 00433570-00433593
 */

char FUN_00433570(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    return '\0';
  }
  iVar1 = FUN_004269a0(param_2,param_3);
  return '\x01' - (iVar1 == 0);
}


