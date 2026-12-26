
/* ==== FUN_004b5940 @ 004b5940 ==== 
 * signature: undefined4 __stdcall FUN_004b5940(int param_1, int param_2, byte param_3)
 * body: 004b5940-004b59a2
 */

undefined4 FUN_004b5940(int param_1,int param_2,byte param_3)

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
    *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) & 0xc0;
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar1 = iVar1 + 0x30;
    }
    else {
      iVar1 = iVar1 + 0x660;
    }
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) | param_3 & 0x3f;
  }
  return local_4;
}


