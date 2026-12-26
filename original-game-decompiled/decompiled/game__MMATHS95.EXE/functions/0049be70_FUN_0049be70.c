
/* ==== FUN_0049be70 @ 0049be70 ==== 
 * signature: undefined __stdcall FUN_0049be70(int * param_1)
 * body: 0049be70-0049bf19
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049be70(int *param_1)

{
  undefined1 *puVar1;
  ushort uVar2;
  ushort local_8;
  short local_6;
  
  puVar1 = (undefined1 *)*param_1;
  FUN_004a1c40(*(undefined4 *)(puVar1 + 2),&local_8);
  *puVar1 = (char)param_1[5];
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(*param_1 + 2);
  puVar1[1] = DAT_00511582;
  puVar1[10] = 0xff;
  puVar1[0xb] = 0;
  *(short *)(puVar1 + 0xe) = _DAT_00512682 - local_6;
  *(ushort *)(puVar1 + 0xc) = DAT_00512680 - local_8;
  uVar2 = FUN_004016d0((ushort *)&DAT_00512680);
  if ((char)uVar2 == '\0') {
    *(short *)(puVar1 + 0x12) = DAT_00512686 - _DAT_00512682;
    *(short *)(puVar1 + 0x10) = DAT_00512684 - DAT_00512680;
  }
  else {
    *(undefined2 *)(*param_1 + 0x12) = 0x20;
    *(undefined2 *)(*param_1 + 0x10) = 0x20;
  }
  param_1[2] = (int)&DAT_00512680;
  return;
}


