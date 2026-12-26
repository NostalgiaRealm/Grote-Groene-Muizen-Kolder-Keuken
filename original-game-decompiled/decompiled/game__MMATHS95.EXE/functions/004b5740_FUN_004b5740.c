
/* ==== FUN_004b5740 @ 004b5740 ==== 
 * signature: undefined4 __stdcall FUN_004b5740(int param_1, int param_2, byte param_3)
 * body: 004b5740-004b57a2
 */

undefined4 FUN_004b5740(int param_1,int param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  iVar1 = FUN_004b53f0(param_2,&local_4);
  if (iVar1 != 0) {
    iVar1 = param_1 + param_2 * 0x18;
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar2 = iVar1 + 0x30;
    }
    else {
      iVar2 = iVar1 + 0x660;
    }
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) & 0xf0;
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar1 = iVar1 + 0x30;
    }
    else {
      iVar1 = iVar1 + 0x660;
    }
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | param_3 & 0xf;
  }
  return local_4;
}


