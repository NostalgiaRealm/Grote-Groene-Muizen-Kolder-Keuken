
/* ==== FUN_00436e10 @ 00436e10 ==== 
 * signature: undefined4 __stdcall FUN_00436e10(uint * param_1, undefined1 * param_2, size_t param_3)
 * body: 00436e10-00436ec8
 */

uint FUN_00436e10(uint *param_1,undefined1 *param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  undefined3 uVar4;
  void *pvVar3;
  undefined1 *_Dst;
  
  iVar1 = *(int *)(*param_1 + 8);
  uVar2 = FUN_0042a160(param_1,param_3 + iVar1);
  if ((char)uVar2 != '\0') {
    _Dst = (undefined1 *)(*param_1 + iVar1);
    uVar4 = (undefined3)(param_3 - 1 >> 8);
    switch(param_3 - 1) {
    case 0:
      *_Dst = *param_2;
      return CONCAT31(uVar4,1);
    case 1:
      *_Dst = *param_2;
      _Dst[1] = param_2[1];
      return CONCAT31(uVar4,1);
    case 2:
      *_Dst = *param_2;
      _Dst[1] = param_2[1];
      _Dst[2] = param_2[2];
      return CONCAT31(uVar4,1);
    case 3:
      *_Dst = *param_2;
      _Dst[1] = param_2[1];
      _Dst[2] = param_2[2];
      _Dst[3] = param_2[3];
      return CONCAT31(uVar4,1);
    default:
      pvVar3 = FID_conflict__memcpy(_Dst,param_2,param_3);
      return CONCAT31((int3)((uint)pvVar3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


