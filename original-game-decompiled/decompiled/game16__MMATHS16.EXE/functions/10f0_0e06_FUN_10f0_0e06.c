
/* ==== FUN_10f0_0e06 @ 10f0:0e06 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0e06(void)
 * body: 10f0:0e06-10f0:0e78
 */

ulong __stdcall16far FUN_10f0_0e06(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  cVar1 = *(char *)(iVar4 + 1);
  cVar2 = *(char *)(iVar4 + 3);
  cVar3 = *(char *)(iVar4 + 5);
  if (((DAT_1610_07fe < 9) && (((cVar1 != '\0' || (cVar2 != '\0')) || (cVar3 != '\0')))) &&
     (((cVar1 != -1 || (cVar2 != -1)) || (cVar3 != -1)))) {
    return CONCAT22(CONCAT11(2,cVar3),CONCAT11(cVar2,cVar1));
  }
  return (ulong)CONCAT12(cVar3,CONCAT11(cVar2,cVar1));
}


