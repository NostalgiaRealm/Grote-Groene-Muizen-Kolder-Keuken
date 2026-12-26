
/* ==== FUN_004989a0 @ 004989a0 ==== 
 * signature: undefined __stdcall FUN_004989a0(int * param_1)
 * body: 004989a0-00498a39
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004989a0(int *param_1)

{
  ushort uVar1;
  
  *(short *)(*param_1 + 0x12) = DAT_00512686 - _DAT_00512682;
  *(short *)(*param_1 + 0x10) = DAT_00512684 - DAT_00512680;
  uVar1 = FUN_004016d0((ushort *)&DAT_00512680);
  if ((char)uVar1 != '\0') {
    *(undefined2 *)(*param_1 + 0x12) = 0xa0;
    *(undefined2 *)(*param_1 + 0x10) = 1;
  }
  *(short *)(*param_1 + 0xe) = _DAT_00512682 + *(short *)(*param_1 + 0x12) / 2;
  *(short *)(*param_1 + 0xc) = DAT_00512680 + *(short *)(*param_1 + 0x10) / 2;
  *(undefined1 *)(*param_1 + 1) = DAT_00511582;
  *(undefined1 *)(*param_1 + 10) = 0xff;
  *(undefined1 *)(*param_1 + 0xb) = 0;
  return;
}


