
/* ==== FUN_004ac2d0 @ 004ac2d0 ==== 
 * signature: short __stdcall FUN_004ac2d0(undefined4 * param_1, int * param_2)
 * body: 004ac2d0-004ac381
 */

short FUN_004ac2d0(undefined4 *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  
  cVar1 = FUN_004c9420();
  if ((cVar1 == '\0') && (DAT_0051258a == '\0')) {
    return -1;
  }
  sVar6 = 0;
  bVar2 = FUN_0042af50(param_2);
  if (!bVar2) {
    return -0x2b;
  }
  FUN_004a30e0(10,*param_1,0xe,0,(uint *)0x0,0);
  iVar3 = FUN_004010c0(*param_1);
  if (iVar3 != 0) {
    iVar4 = FUN_004c7fe0(param_2);
    FUN_0049f410((uint *)(iVar3 + 0x20),'\x0f',2,(uint)(iVar4 == 0x2e415649));
    uVar5 = FUN_004ac540(*param_1,param_2,'\x01');
    sVar6 = (short)uVar5;
    if (sVar6 == 0) {
      FUN_00426ad0(*param_1,5);
      return 0;
    }
  }
  return sVar6;
}


