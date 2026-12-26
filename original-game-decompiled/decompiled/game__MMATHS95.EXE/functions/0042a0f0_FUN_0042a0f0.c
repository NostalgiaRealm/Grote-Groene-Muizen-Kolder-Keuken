
/* ==== FUN_0042a0f0 @ 0042a0f0 ==== 
 * signature: void * __stdcall FUN_0042a0f0(byte * param_1, void * param_2)
 * body: 0042a0f0-0042a12f
 */

void * FUN_0042a0f0(byte *param_1,void *param_2)

{
  uint uVar1;
  size_t _Size;
  byte *pbVar2;
  
  if (*param_1 == 0xff) {
    uVar1 = 0xffffffff;
    pbVar2 = param_1;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    _Size = ~uVar1 - 1;
  }
  else {
    _Size = (size_t)*param_1;
  }
  FID_conflict__memcpy(param_2,param_1 + 1,_Size);
  *(undefined1 *)((int)param_2 + _Size) = 0;
  return param_2;
}


