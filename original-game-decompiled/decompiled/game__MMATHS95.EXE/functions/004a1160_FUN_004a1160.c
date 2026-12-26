
/* ==== FUN_004a1160 @ 004a1160 ==== 
 * signature: undefined __stdcall FUN_004a1160(int * param_1)
 * body: 004a1160-004a117b
 */

void FUN_004a1160(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  
  FUN_004a3610(param_1);
  iVar2 = *param_1;
  *(undefined4 *)(iVar2 + 0x2a) = 0;
  pbVar1 = (byte *)(iVar2 + 0xd);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}


