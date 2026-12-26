
/* ==== FUN_00441610 @ 00441610 ==== 
 * signature: undefined __stdcall FUN_00441610(int * param_1)
 * body: 00441610-00441654
 */

void FUN_00441610(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 local_24 [36];
  
  iVar1 = param_1[3];
  cVar2 = FUN_004414b0((int)local_24,iVar1,param_1);
  if (cVar2 != '\0') {
    DAT_00519890 = 0;
    FUN_0041c2b0(DAT_005125d4,iVar1,param_1);
    FUN_00426170((int)local_24);
  }
  return;
}


