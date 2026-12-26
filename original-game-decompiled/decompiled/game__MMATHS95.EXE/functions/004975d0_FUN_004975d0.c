
/* ==== FUN_004975d0 @ 004975d0 ==== 
 * signature: uint __stdcall FUN_004975d0(short * param_1, char * param_2, size_t param_3)
 * body: 004975d0-0049769c
 */

uint FUN_004975d0(short *param_1,char *param_2,size_t param_3)

{
  void *pvVar1;
  uint uVar2;
  char *pcVar3;
  size_t _Size;
  
  if ((*(byte *)(param_1 + 0x96) & 4) != 0) {
    FUN_00497980((int)param_1);
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (0 < *(int *)(param_1 + 0xb)) {
    pcVar3 = param_2;
    if (*(int *)(param_1 + 0x11) == 0) {
      *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_1 + 1);
    }
    else if ((*(int *)(param_1 + 0xd) + *(int *)(param_1 + 0x11) != *(int *)(param_1 + 1)) &&
            (uVar2 = FUN_00434520(param_1), (short)uVar2 != 0)) {
      return uVar2;
    }
    do {
      _Size = *(int *)(param_1 + 0xb) - *(int *)(param_1 + 0x11);
      if ((int)param_3 < (int)_Size) {
        _Size = param_3;
      }
      param_3 = param_3 - _Size;
      param_2 = pcVar3 + _Size;
      pvVar1 = FID_conflict__memcpy
                         ((void *)(**(int **)(param_1 + 7) + *(int *)(param_1 + 0x11)),pcVar3,_Size)
      ;
      *(size_t *)(param_1 + 0x11) = *(int *)(param_1 + 0x11) + _Size;
      *(size_t *)(param_1 + 1) = *(int *)(param_1 + 1) + _Size;
      if ((int)param_3 < 1) {
        return (uint)pvVar1 & 0xffff0000;
      }
      uVar2 = FUN_00434520(param_1);
      if ((short)uVar2 != 0) {
        return uVar2;
      }
      pcVar3 = param_2;
    } while ((int)param_3 <= *(int *)(param_1 + 0xb));
  }
  uVar2 = FUN_00497ba0(param_1 + 0x97,*param_1,*(LONG *)(param_1 + 1),param_2,param_3);
  *(size_t *)(param_1 + 1) = *(int *)(param_1 + 1) + param_3;
  return uVar2;
}


