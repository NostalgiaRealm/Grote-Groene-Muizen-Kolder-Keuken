
/* ==== FUN_00426fc0 @ 00426fc0 ==== 
 * signature: int __stdcall FUN_00426fc0(uint * param_1, undefined4 * param_2)
 * body: 00426fc0-0042704c
 */

int FUN_00426fc0(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *_Dst;
  size_t _Size;
  
  _Size = (size_t)*(short *)(*param_1 + 0x12);
  iVar1 = *(int *)(*param_1 + 8);
  uVar2 = FUN_004232b0(param_1,iVar1);
  if ((char)uVar2 == '\0') {
    return -1;
  }
  _Dst = (undefined4 *)((int)*(short *)(*param_1 + 0x10) + _Size * iVar1 + *param_1);
  if (_Size == 1) {
    *(undefined1 *)_Dst = *(undefined1 *)param_2;
    return iVar1;
  }
  if (_Size == 2) {
    *(undefined2 *)_Dst = *(undefined2 *)param_2;
    return iVar1;
  }
  if (_Size != 4) {
    FID_conflict__memcpy(_Dst,param_2,_Size);
    return iVar1;
  }
  *_Dst = *param_2;
  return iVar1;
}


