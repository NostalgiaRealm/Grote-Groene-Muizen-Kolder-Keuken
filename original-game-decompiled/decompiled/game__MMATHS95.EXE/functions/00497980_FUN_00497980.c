
/* ==== FUN_00497980 @ 00497980 ==== 
 * signature: uint __stdcall FUN_00497980(int param_1)
 * body: 00497980-00497a25
 */

uint FUN_00497980(int param_1)

{
  uint in_EAX;
  uint uVar1;
  DWORD DVar2;
  undefined2 extraout_var;
  undefined2 uVar3;
  size_t _Size;
  
  uVar1 = in_EAX & 0xffff0000;
  if ((*(byte *)(param_1 + 300) & 4) != 0) {
    DVar2 = WaitForSingleObject(*(HANDLE *)(param_1 + 0x144),0xffffffff);
    uVar3 = (short)(DVar2 >> 0x10);
    if (*(int *)(param_1 + 0x148) != 0) {
      _Size = *(int *)(param_1 + 0x136) - (int)*(short *)(param_1 + 0x150);
      if ((int)*(size_t *)(param_1 + 0x14c) <= (int)_Size) {
        _Size = *(size_t *)(param_1 + 0x14c);
      }
      *(int *)(param_1 + 0x1e) = *(int *)(param_1 + 0x136);
      FID_conflict__memcpy
                (*(void **)(param_1 + 0x148),
                 (void *)((int)*(short *)(param_1 + 0x150) + **(int **)(param_1 + 0xe)),_Size);
      *(undefined4 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x14c) = 0;
      *(undefined2 *)(param_1 + 0x150) = 0;
      FUN_00401390(*(uint **)(param_1 + 0xe));
      uVar3 = extraout_var;
    }
    uVar1 = CONCAT22(uVar3,*(undefined2 *)(param_1 + 0x13c));
    *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) & 0xfb;
  }
  return uVar1;
}


