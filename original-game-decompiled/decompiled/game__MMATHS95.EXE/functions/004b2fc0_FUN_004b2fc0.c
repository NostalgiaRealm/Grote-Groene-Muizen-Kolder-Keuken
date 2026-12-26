
/* ==== FUN_004b2fc0 @ 004b2fc0 ==== 
 * signature: int __stdcall FUN_004b2fc0(undefined4 * param_1, int * param_2, undefined4 * param_3)
 * body: 004b2fc0-004b301c
 */

int FUN_004b2fc0(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_40 [2];
  undefined1 local_38 [56];
  
  iVar2 = FUN_004b82d0((short *)param_1,(int)local_38);
  if (iVar2 == 0) {
    iVar1 = param_2[1];
    iVar2 = FUN_004b2e00(param_1,*param_2,local_40);
    if (iVar2 == 0) {
      iVar2 = FUN_004b6bf0(local_40,iVar1,param_3);
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar2;
}


