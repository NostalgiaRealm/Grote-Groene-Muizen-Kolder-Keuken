
/* ==== FUN_00437190 @ 00437190 ==== 
 * signature: undefined __stdcall FUN_00437190(uint * param_1, undefined4 * param_2, undefined4 * param_3, short * param_4)
 * body: 00437190-00437210
 */

void FUN_00437190(uint *param_1,undefined4 *param_2,undefined4 *param_3,short *param_4)

{
  size_t _Size;
  short sVar1;
  int iVar2;
  size_t _Size_00;
  
  iVar2 = FUN_00410d10(param_1);
  sVar1 = *(short *)*param_1;
  *param_4 = sVar1;
  _Size = sVar1 * 4 + 4;
  FUN_00412590((uint *)*param_2,_Size);
  _Size_00 = (iVar2 - _Size) - 2;
  FID_conflict__memcpy(*(void **)*param_2,(void *)(*param_1 + 2),_Size);
  FUN_00412590((uint *)*param_3,_Size_00);
  FID_conflict__memcpy(*(void **)*param_3,(void *)(*param_1 + _Size + 2),_Size_00);
  FUN_00437180();
  return;
}


