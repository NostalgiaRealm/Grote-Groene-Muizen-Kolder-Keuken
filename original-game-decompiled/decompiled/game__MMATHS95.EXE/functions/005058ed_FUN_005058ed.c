
/* ==== FUN_005058ed @ 005058ed ==== 
 * signature: undefined __cdecl FUN_005058ed(uint * param_1, uint * param_2)
 * body: 005058ed-0050594a
 */

void __cdecl FUN_005058ed(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_005058ca(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_005058ca(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_005058ca(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_005058ca(param_1[2],param_2[2],param_1 + 2);
  return;
}


