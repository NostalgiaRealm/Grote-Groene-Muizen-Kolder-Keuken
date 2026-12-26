
/* ==== FUN_004d8100 @ 004d8100 ==== 
 * signature: undefined4 __stdcall FUN_004d8100(int * param_1, char param_2, int * param_3)
 * body: 004d8100-004d81b9
 */

uint FUN_004d8100(int *param_1,char param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  uint3 extraout_var;
  int *piVar3;
  int iVar4;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c != 2) {
    uVar2 = FUN_004ddfe0(0x16);
    return uVar2 & 0xffffff00;
  }
  if (param_2 != '\0') {
    iVar4 = *DAT_0051086c + -0x10 + DAT_00510874;
    local_8 = *(int *)(iVar4 + 8);
    local_4 = *(undefined4 *)(iVar4 + 0xc);
    cVar1 = FUN_004d7a50(param_1,&local_8,param_3);
    if (cVar1 != '\0') {
      *param_3 = *param_3 + 1;
      return CONCAT31(extraout_var,1);
    }
    *param_3 = *param_3 + 1;
    return (uint)extraout_var << 8;
  }
  piVar3 = (int *)FUN_00435150(2,4,param_3);
  if ((char)piVar3 == '\0') {
    return (uint)piVar3 & 0xffffff00;
  }
  if ((0 < *param_3) && (piVar3 = param_1, *param_3 <= *(int *)(*param_1 + 8))) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return (uint)piVar3 & 0xffffff00;
}


