
/* ==== FUN_004a1180 @ 004a1180 ==== 
 * signature: undefined __stdcall FUN_004a1180(int * param_1)
 * body: 004a1180-004a11a8
 */

void FUN_004a1180(int *param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_1;
  cVar2 = FUN_004a07e0(iVar1);
  if (cVar2 != '\0') {
    *(undefined4 *)((int)param_1 + 0x1a) = *(undefined4 *)(iVar1 + 0x26);
    return;
  }
  *(undefined4 *)((int)param_1 + 0x1a) = 130000;
  return;
}


