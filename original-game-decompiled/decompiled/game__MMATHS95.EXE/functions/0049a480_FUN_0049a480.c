
/* ==== FUN_0049a480 @ 0049a480 ==== 
 * signature: undefined __stdcall FUN_0049a480(int * param_1)
 * body: 0049a480-0049a4eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049a480(int *param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  *puVar1 = 0x10;
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(*param_1 + 2);
  puVar1[1] = 0;
  puVar1[10] = 0xff;
  puVar1[0xb] = 0;
  *(short *)(puVar1 + 0xe) = _DAT_00512682;
  *(short *)(puVar1 + 0xc) = DAT_00512680;
  if (param_1[1] == 0) {
    *(short *)(puVar1 + 0x12) = DAT_00512686 - _DAT_00512682;
    *(short *)(puVar1 + 0x10) = DAT_00512684 - DAT_00512680;
  }
  param_1[2] = (int)&DAT_00512680;
  FUN_0049a3a0(param_1);
  return;
}


