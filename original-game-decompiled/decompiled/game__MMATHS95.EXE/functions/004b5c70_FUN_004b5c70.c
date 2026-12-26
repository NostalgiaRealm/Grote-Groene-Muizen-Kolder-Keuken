
/* ==== FUN_004b5c70 @ 004b5c70 ==== 
 * signature: undefined4 __stdcall FUN_004b5c70(int param_1, int param_2, int param_3)
 * body: 004b5c70-004b5d04
 */

undefined4 FUN_004b5c70(int param_1,int param_2,int param_3)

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
    *(char *)(iVar2 + 0x15) = (char)(((100 - param_3) * 0xff) / 100);
    iVar2 = iVar1 + 0x660;
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar2 = iVar1 + 0x30;
      iVar1 = iVar1 + 0x30;
    }
    else {
      iVar1 = iVar1 + 0x660;
    }
    FUN_0043ec20((byte *)(iVar1 + 0x16),4,'\x01' - (*(char *)(iVar2 + 0x15) == '\0'));
  }
  return local_4;
}


