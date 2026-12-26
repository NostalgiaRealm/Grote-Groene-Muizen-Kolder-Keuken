
/* ==== FUN_0049b610 @ 0049b610 ==== 
 * signature: undefined __stdcall FUN_0049b610(int param_1)
 * body: 0049b610-0049b673
 */

void FUN_0049b610(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  
  FUN_0049b810(param_1);
  iVar3 = *(short *)(param_1 + 0x1a) * 0xc + *(int *)(param_1 + 0x10);
  uVar2 = *(ushort *)(iVar3 + 0x1454);
  if ((uVar2 & 4) == 0) {
    FUN_0049bd50(param_1);
  }
  else if (((*(byte *)(iVar3 + 0x1456) & 0x48) != 0) && ((uVar2 & 0x4000) != 0)) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_0049b540(param_1,0xf,'\0');
    puVar1 = (ushort *)(*(int *)(param_1 + 0x10) + 0x1454 + *(short *)(param_1 + 0x1a) * 0xc);
    *puVar1 = *puVar1 & 0xbfff;
    return;
  }
  return;
}


