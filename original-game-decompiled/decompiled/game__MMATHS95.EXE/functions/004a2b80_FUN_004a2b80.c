
/* ==== FUN_004a2b80 @ 004a2b80 ==== 
 * signature: undefined __stdcall FUN_004a2b80(short param_1, undefined1 * param_2)
 * body: 004a2b80-004a2be2
 */

void FUN_004a2b80(short param_1,undefined1 *param_2)

{
  uint *puVar1;
  size_t _Size;
  
  puVar1 = *(uint **)(*(int *)*DAT_005125f0 + -4 + param_1 * 0x18);
  if (puVar1 != (uint *)0x0) {
    FUN_00401360(puVar1);
    _Size = FUN_00410d10(puVar1);
    FID_conflict__memcpy(param_2,(void *)*puVar1,_Size);
    FUN_00401390(puVar1);
    return;
  }
  param_2[1] = 0;
  *param_2 = 0;
  return;
}


