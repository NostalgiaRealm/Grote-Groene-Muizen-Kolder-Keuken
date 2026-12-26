
/* ==== FUN_004b8500 @ 004b8500 ==== 
 * signature: undefined4 __stdcall FUN_004b8500(byte * param_1, undefined4 * param_2)
 * body: 004b8500-004b8589
 */

undefined4 FUN_004b8500(byte *param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint uVar2;
  size_t _Size;
  byte *pbVar3;
  
  if (*param_1 == 0xff) {
    uVar2 = 0xffffffff;
    pbVar3 = param_1;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    _Size = ~uVar2 - 1;
  }
  else {
    _Size = (size_t)*param_1;
  }
  puVar1 = (uint *)FUN_00410fa0(_Size + 1,1);
  *param_2 = puVar1;
  if (DAT_0051bc2c == 0) {
    FUN_00401360(puVar1);
    FID_conflict__memcpy(*(void **)*param_2,param_1 + 1,_Size);
    *(undefined1 *)(*(int *)*param_2 + _Size) = 0;
    FUN_00401390((uint *)*param_2);
    return 0;
  }
  *param_2 = 0;
  return 0x80040002;
}


