
/* ==== FUN_004a1e90 @ 004a1e90 ==== 
 * signature: undefined __stdcall FUN_004a1e90(int * param_1, char param_2)
 * body: 004a1e90-004a1eb6
 */

void FUN_004a1e90(int *param_1,char param_2)

{
  int iVar1;
  
  if ((*param_1 == 0) && (param_2 != '\0')) {
    iVar1 = FUN_004f3ef0(0x14,0,0);
    if (iVar1 != 0) {
      *param_1 = iVar1;
    }
  }
  return;
}


