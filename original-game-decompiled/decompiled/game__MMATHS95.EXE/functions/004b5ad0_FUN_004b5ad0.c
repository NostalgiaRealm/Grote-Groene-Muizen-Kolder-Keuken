
/* ==== FUN_004b5ad0 @ 004b5ad0 ==== 
 * signature: undefined4 __stdcall FUN_004b5ad0(int param_1, int param_2, int param_3)
 * body: 004b5ad0-004b5b4e
 */

undefined4 FUN_004b5ad0(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 local_4;
  
  iVar2 = FUN_004b53f0(param_2,&local_4);
  if (iVar2 != 0) {
    if (param_3 != 0) {
      if (*(char *)(param_1 + 0x16fb) != '\0') {
        pbVar1 = (byte *)(param_1 + param_2 * 0x18 + 0x674);
        *pbVar1 = *pbVar1 | 0x80;
        return local_4;
      }
      pbVar1 = (byte *)(param_1 + param_2 * 0x18 + 0x44);
      *pbVar1 = *pbVar1 | 0x80;
      return local_4;
    }
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar2 = param_1 + 0x30 + param_2 * 0x18;
    }
    else {
      iVar2 = param_1 + 0x660 + param_2 * 0x18;
    }
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) & 0x7f;
  }
  return local_4;
}


