
/* ==== FUN_004be140 @ 004be140 ==== 
 * signature: int __stdcall FUN_004be140(int * param_1, undefined4 param_2)
 * body: 004be140-004be183
 */

int FUN_004be140(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_retaddr;
  int *piVar2;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,local_4);
  if (iVar1 == 0) {
    piVar2 = param_1;
    iVar1 = (**(code **)(*param_1 + 0x14))(param_1,unaff_retaddr,param_1,param_2);
    (**(code **)(*param_1 + 0x24))(param_1,piVar2);
  }
  return iVar1;
}


