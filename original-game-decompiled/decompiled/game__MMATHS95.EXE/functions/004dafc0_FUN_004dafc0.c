
/* ==== FUN_004dafc0 @ 004dafc0 ==== 
 * signature: int __stdcall FUN_004dafc0(int * param_1, undefined4 * param_2)
 * body: 004dafc0-004db03e
 */

int FUN_004dafc0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c != 2) {
    iVar2 = FUN_004ddfe0(0x16);
    return iVar2;
  }
  iVar2 = *DAT_0051086c + -0x10 + DAT_00510874;
  local_8 = *(int *)(iVar2 + 8);
  local_4 = *(undefined4 *)(iVar2 + 0xc);
  iVar2 = FUN_004da930(param_1,&local_8,&local_c);
  if ((char)iVar2 != '\0') {
    iVar3 = local_c * 0x10 + *param_1;
    uVar1 = *(undefined4 *)(iVar3 + 0x18);
    iVar2 = iVar3 + 0x14;
    *param_2 = *(undefined4 *)(iVar3 + 0x14);
    param_2[1] = uVar1;
  }
  return iVar2;
}


