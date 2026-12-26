
/* ==== FUN_004d8080 @ 004d8080 ==== 
 * signature: undefined __stdcall FUN_004d8080(int * param_1, undefined4 * param_2)
 * body: 004d8080-004d80cc
 */

void FUN_004d8080(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 8) + -1;
  if (iVar2 < 0) {
    local_8 = 2;
    local_4 = 0;
  }
  else {
    local_4 = *(undefined4 *)(iVar1 + 0x18 + iVar2 * 8);
    local_8 = *(undefined4 *)(iVar1 + iVar2 * 8 + 0x14);
  }
  *param_2 = local_8;
  param_2[1] = local_4;
  return;
}


