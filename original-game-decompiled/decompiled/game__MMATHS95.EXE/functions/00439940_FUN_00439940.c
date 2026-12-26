
/* ==== FUN_00439940 @ 00439940 ==== 
 * signature: short __stdcall FUN_00439940(uint * param_1, int param_2, void * param_3, size_t param_4, undefined4 param_5)
 * body: 00439940-004399c6
 */

short FUN_00439940(uint *param_1,int param_2,void *param_3,size_t param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  undefined4 local_4;
  
  puVar1 = *(uint **)(*param_1 + 0x14);
  iVar2 = *(int *)(*puVar1 + 8);
  FUN_0042a160(puVar1,(param_4 + 7 & 0xfffffffc) + iVar2);
  if (DAT_0051bc2c != 0) {
    return DAT_0051bc2c;
  }
  uVar3 = *puVar1;
  *(size_t *)(uVar3 + iVar2) = param_4;
  FID_conflict__memcpy((size_t *)(uVar3 + iVar2) + 1,param_3,param_4);
  local_4 = param_5;
  local_8 = iVar2;
  FUN_004399d0(param_1,param_2,&local_8);
  return DAT_0051bc2c;
}


