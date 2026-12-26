
/* ==== FUN_0049b810 @ 0049b810 ==== 
 * signature: undefined __stdcall FUN_0049b810(int param_1)
 * body: 0049b810-0049b855
 */

void FUN_0049b810(int param_1)

{
  ushort *puVar1;
  int iVar2;
  
  iVar2 = *(short *)(param_1 + 0x1a) * 0xc + *(int *)(param_1 + 0x10);
  if (((*(byte *)(iVar2 + 0x1456) & 4) != 0) && ((*(byte *)(iVar2 + 0x1455) & 8) != 0)) {
    FUN_0049b540(param_1,0xc,'\0');
    puVar1 = (ushort *)(*(int *)(param_1 + 0x10) + 0x1454 + *(short *)(param_1 + 0x1a) * 0xc);
    *puVar1 = *puVar1 & 0xf7ff;
  }
  return;
}


