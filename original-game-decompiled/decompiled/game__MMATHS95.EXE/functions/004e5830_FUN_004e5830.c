
/* ==== FUN_004e5830 @ 004e5830 ==== 
 * signature: undefined __stdcall FUN_004e5830(char param_1)
 * body: 004e5830-004e5884
 */

void FUN_004e5830(char param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  FUN_004e8ee0(param_1);
  iVar2 = *DAT_005108a8;
  uVar1 = *(ushort *)(iVar2 + 0x26);
  *(ushort *)(iVar2 + 0x26) = uVar1 | 1;
  if (param_1 == '\0') {
    *(ushort *)(iVar2 + 0x26) = uVar1 & 0xffbf | 1;
    iVar3 = *(int *)(iVar2 + 0x1c);
    if ((iVar3 != -1) && (*(int *)(iVar2 + 0x18) != 0)) {
      *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
      FUN_00496060(*(int *)(iVar2 + 0x18),iVar3);
      return;
    }
  }
  else {
    *(ushort *)(iVar2 + 0x26) = CONCAT11((char)(uVar1 >> 8),(char)(uVar1 | 1)) | 0x40;
  }
  return;
}


