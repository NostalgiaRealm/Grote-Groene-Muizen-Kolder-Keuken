
/* ==== FUN_004500e0 @ 004500e0 ==== 
 * signature: undefined __stdcall FUN_004500e0(int param_1)
 * body: 004500e0-00450140
 */

void FUN_004500e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == DAT_0050f474) {
    DAT_0050f474 = 0;
  }
  if (*(char *)(param_1 + 0x6e) != '\0') {
    iVar1 = FUN_00404b50();
    FUN_0044a950(param_1,0,0,0);
    if (param_1 == iVar1) {
      do {
        param_1 = *(int *)(param_1 + 0x90);
        if (param_1 == 0) goto LAB_0045012e;
      } while (*(char *)(param_1 + 0x6e) == '\0');
      FUN_004479a0(param_1);
LAB_0045012e:
      iVar3 = 1;
      iVar2 = FUN_00404b50();
      FUN_0044aac0(iVar1,iVar2,iVar3);
    }
  }
  return;
}


