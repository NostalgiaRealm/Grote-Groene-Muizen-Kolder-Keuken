
/* ==== FUN_00457d60 @ 00457d60 ==== 
 * signature: uint __stdcall FUN_00457d60(int * param_1, char param_2)
 * body: 00457d60-00457d9b
 */

uint FUN_00457d60(int *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x47) == '\0') {
    if (*(char *)(iVar2 + 0x48) == '\0') {
      uVar1 = FUN_004578e0(param_1);
      if ((char)uVar1 == '\0') {
        return uVar1 & 0xffffff00;
      }
    }
    FUN_00457b50(param_1,param_2,'\0');
    iVar2 = *param_1;
    *(undefined1 *)(iVar2 + 0x47) = 1;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


