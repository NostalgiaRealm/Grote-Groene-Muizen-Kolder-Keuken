
/* ==== FUN_004399d0 @ 004399d0 ==== 
 * signature: undefined4 __stdcall FUN_004399d0(uint * param_1, int param_2, void * param_3)
 * body: 004399d0-00439a39
 */

uint FUN_004399d0(uint *param_1,int param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  size_t _Size;
  size_t _Size_00;
  
  _Size_00 = (size_t)*(short *)(*param_1 + 0x12);
  iVar1 = *(int *)(*param_1 + 8);
  _Size = (iVar1 - param_2) * _Size_00;
  uVar2 = FUN_004232b0(param_1,iVar1);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  pvVar3 = (void *)((int)*(short *)(*param_1 + 0x10) + _Size_00 * param_2 + *param_1);
  if (0 < (int)_Size) {
    FID_conflict__memcpy((void *)((int)pvVar3 + _Size_00),pvVar3,_Size);
  }
  pvVar3 = FID_conflict__memcpy(pvVar3,param_3,_Size_00);
  return CONCAT31((int3)((uint)pvVar3 >> 8),1);
}


