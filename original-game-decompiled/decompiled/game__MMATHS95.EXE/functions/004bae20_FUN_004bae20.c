
/* ==== FUN_004bae20 @ 004bae20 ==== 
 * signature: undefined __stdcall FUN_004bae20(undefined4 param_1, undefined4 param_2, byte * param_3, int param_4)
 * body: 004bae20-004bae85
 */

void FUN_004bae20(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = 0;
  switch(param_2) {
  case 0:
    local_4 = 0;
    break;
  case 1:
    local_4 = 1;
    break;
  case 2:
    local_4 = 2;
    break;
  case 3:
    local_4 = 3;
    break;
  case 4:
    local_4 = 4;
    break;
  case 5:
    local_4 = 5;
    break;
  case 6:
    local_4 = 6;
    break;
  default:
    iVar1 = -0x7ffbffed;
  }
  if (iVar1 == 0) {
    FUN_004b27c0(local_4,param_3,param_4);
  }
  return;
}


