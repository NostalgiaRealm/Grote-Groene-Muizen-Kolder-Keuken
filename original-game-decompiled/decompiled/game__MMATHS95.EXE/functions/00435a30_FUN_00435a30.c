
/* ==== FUN_00435a30 @ 00435a30 ==== 
 * signature: undefined __stdcall FUN_00435a30(byte * param_1, byte * param_2)
 * body: 00435a30-00435a50
 */

void FUN_00435a30(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 8;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_2 = ~bVar1;
    param_2[1] = 0;
    param_2 = param_2 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


