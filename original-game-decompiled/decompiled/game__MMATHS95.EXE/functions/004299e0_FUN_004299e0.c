
/* ==== FUN_004299e0 @ 004299e0 ==== 
 * signature: undefined __stdcall FUN_004299e0(int * param_1, int param_2, undefined1 * param_3)
 * body: 004299e0-00429a31
 */

void FUN_004299e0(int *param_1,int param_2,undefined1 *param_3)

{
  size_t *psVar1;
  size_t _Size;
  
  psVar1 = (size_t *)(*(int *)(*param_1 + 0x1c + param_2 * 8) + **(int **)(*param_1 + 0x14));
  _Size = *psVar1;
  if (0x104 < (int)_Size) {
    _Size = 0x104;
  }
  FID_conflict__memcpy(param_3 + 1,psVar1 + 1,_Size);
  param_3[_Size + 1] = 0;
  if (0xfe < (int)_Size) {
    _Size = 0xff;
  }
  *param_3 = (char)_Size;
  return;
}


