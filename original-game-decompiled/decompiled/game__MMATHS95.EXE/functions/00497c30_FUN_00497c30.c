
/* ==== FUN_00497c30 @ 00497c30 ==== 
 * signature: undefined __stdcall FUN_00497c30(int * param_1)
 * body: 00497c30-00497c8a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00497c30(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  *(undefined1 *)(iVar1 + 1) = 0;
  iVar2 = param_1[3];
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x2e);
  FUN_00415490((short *)(iVar1 + 0xc),(short *)(iVar2 + 0x1e),&DAT_00512680);
  *(short *)(iVar1 + 0x12) = DAT_00512686 - _DAT_00512682;
  *(short *)(iVar1 + 0x10) = DAT_00512684 - DAT_00512680;
  *(undefined1 *)(iVar1 + 10) = 0xff;
  *(undefined1 *)(iVar1 + 0xb) = 0;
  FUN_00407480(param_1);
  return;
}


